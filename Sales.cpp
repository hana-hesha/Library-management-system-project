#include "Sales.h"
#include"Inventory.h"
#include"Users.h"
#include <iostream>
#include<vector>
#include <string>

void dummyBookData(Book* Book1,Book* Book2) {

	// First dummy book details
	Book1->name = "CS Fundementals";
	Book1->id = "1234567";
	Book1->category = "Programming";
	Book1->writer = "Someone";
	Book1->quantity = 20;
	Book1->sellPrice = 100;
	Book1->status = "Exist";
	Book1->borrowPriceByDay = 7;

	// Second dummy book details
	Book2->name = "C++";
	Book2->id = "203040";
	Book2->category = "trash";
	Book2->writer = "No one cares";
	Book2->quantity = 77;
	Book2->sellPrice = 200;
	Book2->status = "Exist";
	Book2->borrowPriceByDay = 10;
}

//Ask for customer data
void getCustomerData(string &name, string &nationalId, string &phoneNumber) {
	cout << "Enter customer name: "<<endl;
	getline(cin >> ws, name);
	cout << "Enter customer national ID: "<<endl;
	getline(cin >> ws, nationalId);
	cout << "Enter customer phone number: "<<endl;
	getline(cin >> ws, phoneNumber);
}

void proccessSales(
	int salesStatus,
	Inventory* myInventory,
	string id,
	int borrowPeriod,
	string& name, string& nationalId, string& phoneNumber)

{ // Find the book in inventory
	Book foundBook = searchById(id, myInventory);

	// If not found, no sales today
	if (foundBook.id == "") {
		cout << "Book not found" << endl;
		return;
	}

	// Ask user how many copies they want
	int quantity;
	cout << "Enter quantity: "<<endl;
	cin >> quantity;

	// If status = 0 -> SELL mode
	if (salesStatus == 0) {
		// Calculate price
		double price = quantity * foundBook.sellPrice;
		cout << "Price is: " << price << endl;
		string name, nationalId, phoneNumber;
		getCustomerData(name, nationalId, phoneNumber);

		// Decrease available quantity
		foundBook.quantity -= quantity;
		cout << "Book bought!" << endl;
	}
	// If status = 1 → BORROW mode
	else if (salesStatus == 1) {

		double price = quantity * borrowPeriod * foundBook.borrowPriceByDay;
		cout << "Price is: " << price << endl;
		string name, nationalId, phoneNumber;
		getCustomerData(name, nationalId, phoneNumber);

		// Decrease available quantity
		foundBook.quantity -= quantity;

		cout << "Book borrowed successfully" << endl;
	}
	else {
		cout << "Invalid sales status!" << endl;
	}
}


