#include <iostream>
#include <string>
#include <vector>

struct Book
{
    std::string title;
    std::string author;
    double price;

    void print()
    {
        std::cout << title << " | " << author << " | " << price << " руб." << std::endl;
    }
};

int main()
{
    Book b1 = { "Война и мир", "Л.Н. Толстой", 1200.0 };
    Book b2 = { "Преступление и наказание", "Ф.М. Достоевский", 890.0 };

    b1.print();
    b2.print();

    return 0;
}