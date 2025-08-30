#include "Inventory.h"
#include"Users.h"
#include <string>
#include <iostream>

using namespace std;

// Search a book by its ID in the inventory
Book searchById(string id, Inventory* myInventory) {
	Book searchBook;
	for (auto& element : myInventory->myBooks) {
		if (id == element.id) {
			searchBook = element;
			cout << "The Book with id: " << element.id << endl;
			cout << "The Book Name: " << element.name << endl;
			cout << "The Book Writer: " << element.writer << endl;
			cout << "The Book Category: " << element.category << endl;
			break;
		}
	}
	return searchBook;
}

// Search books in the inventory based on a chosen factor
vector <Book> searchBook(Inventory* myInventory) {
	int search;
	string searchString;
	double searchDouble;
	int searchInt;


	vector<Book> searchBooks;
	cout << "Enter the number of the factor to search: " << endl;
	cout << "1.Name\n2.Writer\n3.Category\n4.Sell Price\n5.Quantity\n6.Return Date\n7.Borrow Price By Day";
	cin >> search;

	cout << "Enter the search number:";

	switch (search) {
	case SearchFactor::name:
		getline(cin >> ws, searchString);
		for (auto& element : myInventory->myBooks) {
			if (searchString == element.name) {
				searchBooks.push_back(element);
				cout << "The Book with id: " << element.id << endl;
				cout << "The Book Writer: " << element.writer << endl;
				cout << "The Book Category: " << element.category << endl;
				cout << "The Book ReturnDate: " << element.returnDate << endl;
				cout << "The Book Status: " << element.status << endl;
				cout << "The Book Sell Price: " << element.sellPrice << endl;
				cout << "The Book Quantity: " << element.quantity << endl;
				cout << "The Price By Day: " << element.borrowPriceByDay << endl;
				break;
			}
		}
		break;

	case SearchFactor::writer:
		getline(cin >> ws, searchString);
		for (auto& element : myInventory->myBooks) {
			if (searchString == element.writer) {
				searchBooks.push_back(element);
				cout << "The Book with id: " << element.id << endl;
				cout << "The Book Name: " << element.name << endl;
				cout << "The Book Category: " << element.category << endl;
				cout << "The Book ReturnDate: " << element.returnDate << endl;
				cout << "The Book Writer: " << element.writer << endl;
				cout << "The Book Status: " << element.status << endl;
				cout << "The Book Sell Price: " << element.sellPrice << endl;
				cout << "The Book Quantity: " << element.quantity << endl;
				cout << "The Price By Day: " << element.borrowPriceByDay << endl;
				break;
			}
		}
		break;

	case SearchFactor::category:
		getline(cin >> ws, searchString);
		for (auto& element : myInventory->myBooks) {
			if (searchString == element.category) {
				searchBooks.push_back(element);
				cout << "The Book with id: " << element.id << endl;
				cout << "The Book Name: " << element.name << endl;
				cout << "The Book ReturnDate: " << element.returnDate << endl;
				cout << "The Book Writer: " << element.writer << endl;
				cout << "The Book Status: " << element.status << endl;
				cout << "The Book Sell Price: " << element.sellPrice << endl;
				cout << "The Book Quantity: " << element.quantity << endl;
				cout << "The Price By Day: " << element.borrowPriceByDay << endl;
				break;
			}
		}
		break;

	case SearchFactor::returnDate:
		cin >> searchInt;
		for (auto& element : myInventory->myBooks) {
			if (searchInt == element.returnDate) {
				searchBooks.push_back(element);
				cout << "The Book with id: " << element.id << endl;
				cout << "The Book Name: " << element.name << endl;
				cout << "The Book Category: " << element.category << endl;
				cout << "The Book Writer: " << element.writer << endl;
				cout << "The Book Status: " << element.status << endl;
				cout << "The Book Sell Price: " << element.sellPrice << endl;
				cout << "The Book Quantity: " << element.quantity << endl;
				cout << "The Price By Day: " << element.borrowPriceByDay << endl;
				break;
			}
		}
		break;

	case SearchFactor::sellprice:
		cin >> searchDouble;
		for (auto& element : myInventory->myBooks) {
			if (searchDouble == element.sellPrice) {
				searchBooks.push_back(element);
				cout << "The Book with id: " << element.id << endl;
				cout << "The Book Name: " << element.name << endl;
				cout << "The Book Category: " << element.category << endl;
				cout << "The Book Writer: " << element.writer << endl;
				cout << "The Book ReturnDate: " << element.returnDate << endl;
				cout << "The Book Status: " << element.status << endl;
				cout << "The Book Quantity: " << element.quantity << endl;
				cout << "The Price By Day: " << element.borrowPriceByDay << endl;
				break;
			}
		}
		break;

	case SearchFactor::quantity:
		cin >> searchInt;
		for (auto& element : myInventory->myBooks) {
			if (searchInt == element.quantity) {
				searchBooks.push_back(element);
				cout << "The Book with id: " << element.id << endl;
				cout << "The Book Name: " << element.name << endl;
				cout << "The Book Category: " << element.category << endl;
				cout << "The Book ReturnDate: " << element.returnDate << endl;
				cout << "The Book Writer: " << element.writer << endl;
				cout << "The Book Status: " << element.status << endl;
				cout << "The Book Sell Price: " << element.sellPrice << endl;
				cout << "The Price By Day: " << element.borrowPriceByDay << endl;
				break;
			}
		}
		break;

	default:
		cout << "wrong input";

	}
	return searchBooks;
}

// Return a list of all books in the inventory
vector<Book> getListOfInventory(Inventory* myInventory) {
	vector<Book> searchBooks = myInventory->myBooks;
	return searchBooks;
}

// Calculate and display the total quantity of books in the inventory
void inventoryTotalQuantity(Inventory* myInventory) {
	int totalQuantity = 0;
	for (auto& book : myInventory->myBooks) {
		totalQuantity += book.quantity;
	}
	myInventory->totalQuantity = totalQuantity;

	cout << "The Inventory Total Quantity Now is: " << totalQuantity << endl;
}

// Return a list of all borrowed books from the inventory
vector<Book> getListOfBorrowedItems(Inventory* myInventory) {
	vector<Book> borrowedBooks;
	for (auto& element : myInventory->myBooks) {
		if (element.status == "Borrowed") {
			borrowedBooks.push_back(element);
		}
	}
	return borrowedBooks;
}



// Add a new book to the inventory
void addItem(Inventory* myInventory) {
	Book newBook;
	cout << "Enter book id:";
	getline(cin >> ws, newBook.id);
	cout << "Enter book name:";
	getline(cin >> ws, newBook.name);
	cout << "Enter Writer:";
	getline(cin >> ws, newBook.writer);
	cout << "Enter book category:";
	getline(cin >> ws, newBook.category);
	cout << "Enter quantity:";
	cin >> newBook.quantity;
	cout << "Enter sellprice:";
	cin >> newBook.sellPrice;
	cout << "Enter borrow price per day:";
	cin >> newBook.borrowPriceByDay;
	myInventory->myBooks.push_back(newBook);
	cout << "Book is added"<<endl;
}