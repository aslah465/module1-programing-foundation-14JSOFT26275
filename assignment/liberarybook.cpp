#include <iostream>
#include <string>
using namespace std;

class LibraryBook
{
private:
    int bookId;
    string bookTitle;
    string authorName;
    int numberOfCopies;
    float price;

    static int totalRecords;

public:

    // Default Constructor
    LibraryBook()
    {
        bookId = 0;
        bookTitle = "";
        authorName = "";
        numberOfCopies = 0;
        price = 0;
        totalRecords++;
    }

    // Parameterized Constructor
    LibraryBook(int id, string title, string author,
                int copies, float p)
    {
        bookId = id;
        bookTitle = title;
        authorName = author;
        numberOfCopies = copies;
        price = p;
        totalRecords++;
    }

    // Copy Constructor
    LibraryBook(const LibraryBook &b)
    {
        bookId = b.bookId;
        bookTitle = b.bookTitle;
        authorName = b.authorName;
        numberOfCopies = b.numberOfCopies;
        price = b.price;
        totalRecords++;
    }

    // Destructor
    ~LibraryBook()
    {
        totalRecords--;
    }

    // Input Function
    void inputDetails()
    {
        cout << "\nEnter Book ID: ";
        cin >> bookId;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, bookTitle);

        cout << "Enter Author Name: ";
        getline(cin, authorName);

        cout << "Enter Number of Copies: ";
        cin >> numberOfCopies;

        cout << "Enter Price: ";
        cin >> price;
    }

    // Display Function
    void displayDetails();

    int getCopies()
    {
        return numberOfCopies;
    }

    void setCopies(int &copies)
    {
        numberOfCopies = copies;
    }

    float* getPricePointer()
    {
        return &price;
    }

    float getValue()
    {
        return numberOfCopies * price;
    }

    static int getTotalRecords()
    {
        return totalRecords;
    }

    void displayTitleLength()
    {
        cout << "Title Length: "
             << bookTitle.length() << endl;
    }
};

// Static Data Member
int LibraryBook::totalRecords = 0;

// Member Function Outside Class
void LibraryBook::displayDetails()
{
    cout << "\nBook ID: " << bookId;
    cout << "\nBook Title: " << bookTitle;
    cout << "\nAuthor Name: " << authorName;
    cout << "\nNumber of Copies: " << numberOfCopies;
    cout << "\nPrice: " << price << endl;
}

// Function to calculate total value
void calculateTotalValue(LibraryBook books[])
{
    float total = 0;

    for (int i = 0; i < 3; i++)
    {
        total += books[i].getValue();
    }

    cout << "\nTotal Value of All Books: "
         << total << endl;
}

// Reference Parameter Function
void updateCopies(int &copies)
{
    cout << "\nEnter Updated Number of Copies: ";
    cin >> copies;
}

int main()
{
    // Array of Objects (3 Books)
    LibraryBook books[3];

    // Input book details
    for (int i = 0; i < 3; i++)
    {
        cout << "\nEnter Details of Book " << i + 1;
        books[i].inputDetails();
    }

    // Display all books
    cout << "\n===== BOOK DETAILS =====\n";

    for (int i = 0; i < 3; i++)
    {
        books[i].displayDetails();
    }

    // Calculate total value
    calculateTotalValue(books);

    // Pointer to access price
    float *ptr = books[0].getPricePointer();

    cout << "\nPrice of Selected Book using Pointer: "
         << *ptr << endl;

    // Update copies using reference
    int copies = books[0].getCopies();

    updateCopies(copies);

    books[0].setCopies(copies);

    cout << "\nUpdated Copies: "
         << books[0].getCopies() << endl;

    // Display title length
    cout << "\nBook Title Length:\n";
    books[0].displayTitleLength();

    // Parameterized Constructor
    LibraryBook demo(999, "Demo Book", "Demo Author", 1, 100);

    cout << "\nParameterized Constructor Object:";
    demo.displayDetails();

    // Copy Constructor
    LibraryBook copiedBook(books[0]);

    cout << "\nCopied Book Details:";
    copiedBook.displayDetails();

    // Total Records
    cout << "\nTotal Book Records: "
         << LibraryBook::getTotalRecords() << endl;

    return 0;
}