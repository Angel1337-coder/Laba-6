#include <iostream>
#include <string>
#include <vector>

class Book
{
private:
    std::string title;
    std::string author;
    double price;

public:
    Book(std::string t, std::string a, double p)
    {
        title = t;
        author = a;
        price = (p >= 0) ? p : 0;
    }

    void setPrice(double p)
    {
        if (p >= 0)
            price = p;
        else
            std::cout << "Некорректная цена" << std::endl;
    }

    std::string getTitle() const { return title; }
    std::string getAuthor() const { return author; }
    double getPrice() const { return price; }

    void print() const
    {
        std::cout << title << " | " << author << " | " << price << " руб." << std::endl;
    }
};

class Library
{
private:
    std::vector<Book> books;

public:
    void addBook(const Book& b)
    {
        books.push_back(b);
    }

    void printAll() const
    {
        if (books.empty())
        {
            std::cout << "Библиотека пуста" << std::endl;
            return;
        }
        for (const Book& b : books)
            b.print();
    }

    void findByAuthor(std::string author) const
    {
        bool found = false;
        for (const Book& b : books)
        {
            if (b.getAuthor() == author)
            {
                b.print();
                found = true;
            }
        }
        if (!found)
            std::cout << "Книги автора \"" << author << "\" не найдены" << std::endl;
    }

    double totalPrice() const
    {
        double sum = 0;
        for (const Book& b : books)
            sum += b.getPrice();
        return sum;
    }
};

int main()
{
    Library lib;
    lib.addBook(Book("Война и мир", "Л.Н. Толстой", 1200.0));
    lib.addBook(Book("Преступление и наказание", "Ф.М. Достоевский", 890.0));
    lib.addBook(Book("Мастер и Маргарита", "М.А. Булгаков", 750.0));

    int choice;
    do
    {
        std::cout << "\n1 - показать все книги\n"
            << "2 - найти по автору\n"
            << "3 - посчитать общую стоимость\n"
            << "4 - добавить книгу\n"
            << "0 - выход\n"
            << "Выбор: ";
        std::cin >> choice;

        if (choice == 1)
        {
            lib.printAll();
        }
        else if (choice == 2)
        {
            std::string author;
            std::cout << "Автор: ";
            std::cin.ignore();
            std::getline(std::cin, author);
            lib.findByAuthor(author);
        }
        else if (choice == 3)
        {
            std::cout << "Общая стоимость: " << lib.totalPrice() << " руб." << std::endl;
        }
        else if (choice == 4)
        {
            std::string t, a;
            double p;
            std::cout << "Название: ";
            std::cin.ignore();
            std::getline(std::cin, t);
            std::cout << "Автор: ";
            std::getline(std::cin, a);
            std::cout << "Цена: ";
            std::cin >> p;
            lib.addBook(Book(t, a, p));
            std::cout << "Книга добавлена." << std::endl;
        }
    } while (choice != 0);

    return 0;
}