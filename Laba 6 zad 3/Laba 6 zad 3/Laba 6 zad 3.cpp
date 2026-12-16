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

    void print() const
    {
        std::cout << title << " | " << author << " | " << price << " руб." << std::endl;
    }

    double getPrice() const
    {
        return price;
    }
};

int main()
{
    Book b1("Война и мир", "Л.Н. Толстой", 1200.0);
    Book b2("Преступление и наказание", "Ф.М. Достоевский", 890.0);
    Book b3("Некорректная книга", "Автор", -50.0);

    b1.print();
    b2.print();
    b3.print();   // цена станет 0

    return 0;
}