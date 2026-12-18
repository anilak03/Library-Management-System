#include <iostream>
#include <vector>
#include <string>

using namespace std;

class bookList {
public:
    string book;
    string shelf;
    string status;

    bookList(const string& book, const string& shelf, const string& status) {
        this->book = book;
        this->shelf = shelf;
        this->status = status;
    }
};

class ManagingToDo {
private:
    vector<bookList> books;

public:
    void addingbook() {
        cout << "adding a new book" << endl;
        string book, shelf, status;
        cout << "Enter the books name: ";
        getline(cin, book);
        cout << "Enter the books shelfe number: ";
        getline(cin, shelf);
        cout << "Enter the status(borowed/in librery): ";
        getline(cin, status);
        bookList newbook(book, shelf, status);
        books.push_back(newbook);
        cout << "========================================" << endl;
    }

    void displaybooks() {
        cout << "Displaying all books" << endl;
        for (const bookList& item : books) {
            cout << "book: " << item.book << "     shelf: " << item.shelf << "     Status: " << item.status << endl;
        }
        cout << "========================================" << endl;
    }

    bookList* searchingbooks() {
        cout << "Enter books name to search: ";
        string searchTask;
        getline(cin, searchTask);
        for (bookList& item : books) {
            if (item.book == searchTask) {
                cout << "Found" << endl;
                cout << "book: " << item.book << "     shelf: " << item.shelf << "     Status: " << item.status << endl;
                cout << "========================================" << endl;
                return &item;
            }
        }
        cout << "Not found" << endl;
        cout << "========================================" << endl;
        return nullptr;
    }

    void editshelf() {
        cout << "Editing shelf" << endl;
        bookList* editItem = searchingbooks();
        if (editItem == nullptr) {
            return;
        }
        string newbook, newshelf, newStatus;
        cout << "Enter the changed shelf: ";
        getline(cin, newshelf);
        editItem->shelf = newshelf;
        cout << "========================================" << endl;
    }


    void deletebook() {
        cout << "Deleting a book" << endl;
        bookList* deleteItem = searchingbooks();
        if (deleteItem == nullptr) {
            return;
        }
        for (auto it = books.begin(); it != books.end(); ++it) {
            if (&(*it) == deleteItem) {
                books.erase(it);
                break;
            }
        }
        cout << "Task has been deleted" << endl;
        cout << "========================================" << endl;
    }

    void editStatus() {
        cout << "Editing the status" << endl;
        bookList* editItem = searchingbooks();
        if (editItem == nullptr) {
            return;
        }
        string newStatus;
        cout << "Enter the changed status: ";
        getline(cin, newStatus);
        editItem->status = newStatus;
        cout << "========================================" << endl;
    }
};

int main() {
    ManagingToDo managingToDo;
    cout << "========================================" << endl;
    cout << "Librery Managment" << endl;

    while (true) {
        cout << "========================================" << endl;
        cout << "1 to add a book" << endl;
        cout << "2 to display all books" << endl;
        cout << "3 to search a book" << endl;
        cout << "4 to edit a books shelf" << endl;
        cout << "5 to delete a book" << endl;
        cout << "6 to edit the status of a book" << endl;
        cout << "0 to exit" << endl;
        cout << "Enter your choice: ";

        string choice;
        getline(cin, choice);

        if (choice == "1") {
            managingToDo.addingbook();
        }
        else if (choice == "2") {
            managingToDo.displaybooks();
        }
        else if (choice == "3") {
            managingToDo.searchingbooks();
        }
        else if (choice == "4") {
            managingToDo.editshelf();
        }
        else if (choice == "5") {
            managingToDo.deletebook();
        }
        else if (choice == "6") {
            managingToDo.editStatus();
        }
        else if (choice == "0"){
            break;
        }
        else {
            cout << "wrong input. Please try again." << endl;
        }
    }

    return 0;
}