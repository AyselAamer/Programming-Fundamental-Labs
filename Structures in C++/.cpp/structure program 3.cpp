#include <iostream>
using namespace std;

struct Book
{
    string title;
    string author;
    float price;
};

int main()
{
	cout << "Aysel Aamer" << "       " << "067";
    cout << "\n";
	
    Book b[5];

    for(int i = 0; i < 5; i++)
    {
        cout << "Enter Title: ";
        cin >> b[i].title;
        cout << "Enter Author: ";
        cin >> b[i].author;
        cout << "Enter Price: ";
        cin >> b[i].price;
        cout << "\n";
    }

    cout << "\nBooks with price greater than 500:\n";

    for(int i = 0; i < 5; i++)
    {
        if(b[i].price > 500)
        {
            cout << "Title: " << b[i].title << endl;
            cout << "Author: " << b[i].author << endl;
            cout << "Price: " << b[i].price << endl;
            cout << endl;
        }
    }

    return 0;
}

