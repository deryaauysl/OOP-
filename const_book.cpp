#include <iostream>
using namespace std;

class Book
{
public:
    Book(string name, int page);
    string getTitle() const;
    int getPageCount() const;
    void setTitle(string name);
    void setPageCount(int page);
    void printInfo() const;

private:
    string title;
    int pageCount;
};

Book::Book(string name, int page)
{
    title = name;
    pageCount = page;
}

string Book::getTitle() const
{
    return title;
}

int Book::getPageCount() const
{
    return pageCount;
}

void Book::setTitle(string name)
{
    title = name;
}

void Book::setPageCount(int page)
{
    pageCount = page;
}
void Book::printInfo() const
{
    cout << "Title: " << title << "Page: " << pageCount << endl;
}

int main()
{

    Book b1("Birinci book", 200);

    b1.printInfo();
    cout << "Title from getter: " << b1.getTitle() << endl;
    cout << "Page count from getter: " << b1.getPageCount() << endl;
    b1.setTitle("Ikinci book");
    b1.setPageCount(400);
    b1.printInfo();

    return 0;
}