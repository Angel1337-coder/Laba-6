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

void showBook(const Book& b)
{
    b.print();
}