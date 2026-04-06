#include <iostream>
#include <string>
using namespace std;

class LibraryBook{
    private:
        string title;
        bool avail;
    public:
        LibraryBook(string t , bool a){
            title = t;
            avail = a;
        }
        void display(){
        	cout << endl << "Book: " << title << endl;
        	cout << "Availability: " << avail << endl << endl;
		}
        friend class Librarian;
};

class Librarian{
	private:
		string title;
    public:
    	Librarian(string n){
    		title = n;
		}
    	friend class LibraryBook;
        void issueBook(LibraryBook b){
            b.avail = 0;
            cout << b.title << "Book Issued, Availablity = 0, Now" << endl;
        }
        void returnBook(LibraryBook b){
            b.avail = 1;
            cout << b.title << " Returned, Availablity = 1, Now" << endl;
        }
};

int main(){
    LibraryBook b1("HARRY POTTER P1" , 1);
    LibraryBook b2("HARRY POTTER P2" , 1);

    Librarian lib("Agha");
    lib.issueBook(b1);
    b1.display();
    lib.returnBook(b1);
	b1.display();
	lib.issueBook(b2);
	b2.display();
	lib.returnBook(b2);
	b2.display();
}
