#include <iostream>
#include <cstring>
#include <Windows.h>
using namespace std;

class Book {
private:
    char* Author;
    char* Title;
    char* Publisher;
    int Year;
    int Pages;

public:

    explicit Book(const char* author, const char* title, const char* publisher, int year, int pages)
        : Year(year), Pages(pages)
    {
        Author = new char[strlen(author) + 1];
        strcpy_s(Author, strlen(author) + 1, author);

        Title = new char[strlen(title) + 1];
        strcpy_s(Title, strlen(title) + 1, title);

        Publisher = new char[strlen(publisher) + 1];
        strcpy_s(Publisher, strlen(publisher) + 1, publisher);
    }


    Book() : Book("Unknown", "Unknown", "Unknown", 0, 0) {}


    Book(const Book& other) : Year(other.Year), Pages(other.Pages)
    {
        Author = new char[strlen(Author) + 1];
        strcpy_s(Author, strlen(Author) + 1, Author);

        Title = new char[strlen(Title) + 1];
        strcpy_s(Title, strlen(Title) + 1, Title);

        Publisher = new char[strlen(Publisher) + 1];
        strcpy_s(Publisher, strlen(Publisher) + 1, Publisher);
    }


    ~Book() {
        delete[] Author;
        delete[] Title;
        delete[] Publisher;
    }


    const char* GetAuthor() const { return Author; }

    const char* GetTitle() const { return Title; }

    const char* GetPublisher() const { return Publisher; }

    int GetYear() const { return Year; }

    int GetPages() const { return Pages; }



    void Print() const
    {
        cout << "Автор: " << Author
            << ", Назва: " << Title
            << ", Видавництво: " << Publisher
            << ", Рік: " << Year
            << ", Сторінок: " << Pages << endl;
    }
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int size = 5;
    Book library[size] = {
        Book("Тарас Шевченко", "Кобзар", "Веселка", 1991, 450),
        Book("Ліна Костенко", "Маруся Чурай", "A", 2010, 320),
        Book("Іван Франко", "Захар Беркут", "Освіта", 2005, 250),
        Book("Тарас Шевченко", "Гайдамаки", "Веселка", 1985, 200),
        Book("Леся Українка", "Лісова пісня", "Ранок", 2015, 180)
    };

    cout << " Книги автора 'Тарас Шевченко' \n";
    for (int i = 0; i < size; i++)
    {
        if (strcmp(library[i].GetAuthor(), "Тарас Шевченко") == 0)
        {
            library[i].Print();
        }
    }

    cout << "\nКниги видавництва 'Веселка'\n";
    for (int i = 0; i < size; i++)
    {
        if (strcmp(library[i].GetPublisher(), "Веселка") == 0)
        {
            library[i].Print();
        }
    }

    cout << "\nКниги після 2000 року\n";
    for (int i = 0; i < size; i++)
    {
        if (library[i].GetYear() > 2000)
        {
            library[i].Print();
        }
    }

}
