#include <iostream>
#include "SystemProcess.h"
#include <string>
using namespace std;

void systemProcess() {
	User owner, operation;
	Book Book1, Book2;
	Inventory myInventory;
	int accessOptions; 
	int salesStatus = 0; 
	string id;
	int borrowPeriod = 0;
	string name, nationalId, phoneNumber;

	// Default: we assume customer, until login proves otherwise
	int activeUser = UserAccess::customer;

	// Load some fake users into the system 
	dummyUserData(&owner, &operation);

	// Load some fake books 
	dummyBookData(&Book1, &Book2);

	// Add the books into the inventory list
	myInventory.myBooks.push_back(Book1);
	myInventory.myBooks.push_back(Book2);

	// see who logged in (owner or operation)
	activeUser = login(&owner, &operation);

	//OWNER MODE
	while (activeUser == UserAccess::owner) {
		cout << "What do you want to do today?" << endl;
		cout << "1. Search" << endl;
		cout << "2. Add Book" << endl;
		cout << "3. Show List of All items" << endl;
		cout << "4. Show List of Borrowed Items" << endl;
		cout << "5. Process Sales" << endl;
		cout << "6. Exit" << endl;
		cin >> accessOptions;

		if (accessOptions == 1) {

			// Owner wants to find a book
			cout << "You've chosen to search!" << endl;
			cout << "Enter book ID to search: ";
			getline(cin >> ws, id);
			Book foundBook = searchById(id, &myInventory);
			if (foundBook.id == "") {
				cout << "Book not found! (It probably ran away...)" << endl;
			}
		}
		else if (accessOptions == 2) {
			// Add a new book
			cout << "You've chosen to add book" << endl;
			addItem(&myInventory);
		}
		else if (accessOptions == 3) {

			// Show all books in the store
			cout << "You've chosen to show list of all items" << endl;
			vector<Book> inventoryList = getListOfInventory(&myInventory);
			if (inventoryList.empty()) {
				cout << "No books in inventory! (Book apocalypse confirmed)" << endl;
			}
			else {
				for (const auto& book : inventoryList) {
					cout << "ID: " << book.id << ", Name: " << book.name
						<< ", Writer: " << book.writer << ", Quantity: " << book.quantity
						<< ", Price: " << book.sellPrice << endl;
				}
			}
		}
		else if (accessOptions == 4) {

			// Show borrowed books only
			cout << "You've chosen to show list of borrowed items" << endl;
			vector<Book> borrowed = getListOfBorrowedItems(&myInventory);
			if (borrowed.empty()) {
				cout << "No borrowed books! (People are being nice today)" << endl;
			}
			else {
				for (const auto& book : borrowed) {
					cout << "ID: " << book.id << ", Name: " << book.name
						<< ", Writer: " << book.writer << ", Status: " << book.status << endl;
				}
			}
		}
		else if (accessOptions == 5) {

			// Process a sale (or a borrowing)
			cout << "You've chosen to Process Sales" << endl;
			cout << "Enter book ID: ";
			getline(cin >> ws, id);
			cout << "Enter sale type (0=Sell, 1=Borrow): ";
			cin >> salesStatus;
			if (salesStatus == 1) {
				cout << "Enter borrow period (days): ";
				cin >> borrowPeriod;
			}
			proccessSales(salesStatus, &myInventory, id, borrowPeriod, name, nationalId, phoneNumber);
			cout << "Here is the updates of your work: " << endl;
			cout << "Total Inventory after the sale process: ";
			inventoryTotalQuantity(&myInventory);
		}
		else if (accessOptions == 6) {

			// Time to leave
			cout << "Goodbye!" << endl;
			break;
		}
		else {
			// Invalid input
			cout << "Unknown Option!" << endl;
		}
	}

	// OPERATION MODE
	while (activeUser == UserAccess::operation) {
		cout << "What do you want to do today?" << endl;
		cout << "1. Search" << endl;
		cout << "2. Show List of Borrowed Items" << endl;
		cout << "3. Process Sales" << endl;
		cout << "4. Exit" << endl;
		cin >> accessOptions;

		if (accessOptions == 1) {

			// Same as owner: search for a book
			cout << "You've chosen to search!" << endl;
			cout << "Enter book ID to search: ";
			getline(cin >> ws, id);
			Book foundBook = searchById(id, &myInventory);
			if (foundBook.id == "") {
				cout << "Book not found! (Check under the couch?)" << endl;
			}
		}
		else if (accessOptions == 2) {

			// Show borrowed books
			cout << "You've chosen to show list of borrowed items" << endl;
			vector<Book> borrowed = getListOfBorrowedItems(&myInventory);
			if (borrowed.empty()) {
				cout << "No borrowed books! (Miracle!)" << endl;
			}
			else {
				for (const auto& book : borrowed) {
					cout << "ID: " << book.id << ", Name: " << book.name
						<< ", Writer: " << book.writer << ", Status: " << book.status << endl;
				}
			}
		}
		else if (accessOptions == 3) {

			// Process sales, same as owner
			cout << "You've chosen to Process Sales" << endl;
			cout << "Enter book ID: ";
			getline(cin >> ws, id);
			cout << "Enter sale type (0=Sell, 1=Borrow): ";
			cin >> salesStatus;
			if (salesStatus == 1) {
				cout << "Enter borrow period (days): ";
				cin >> borrowPeriod;
			}
			proccessSales(salesStatus, &myInventory, id, borrowPeriod, name, nationalId, phoneNumber);
			cout << "Here is the updates of your work: " << endl;
			cout << "Total Inventory after the sale process: ";
			inventoryTotalQuantity(&myInventory);
		}
		else if (accessOptions == 4) {
			// Exit
			cout << "Goodbye!" << endl;
			break;
		}
		else {
			cout << "Unknown Option!" << endl;
		}
	}

}
