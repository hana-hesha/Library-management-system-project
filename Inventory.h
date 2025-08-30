#pragma once
#include<string>
#include <vector>
#include<iostream>

using namespace std;

enum BookStatus {
	Exist,
	NotExist,
	Borrowed,
};

enum SearchFactor {
	name,
	writer,
	category,
	sellprice,
	quantity,
	returnDate,
	borrowPriceByDay,
};

struct Book {
	string id;
	string name;
	string writer;
	string category;
	string status;
	int quantity;
	int returnDate;
	double sellPrice;
	double borrowPriceByDay;
};

struct Inventory {
	string title;
	vector<Book> myBooks;
	vector<Book> borrowedBooks;
	int totalQuantity;
	double totalPrice;
};


vector<Book> getListOfInventory(Inventory* myInventory);

void inventoryTotalQuantity(Inventory* myInventory);

Book searchById(string id, Inventory* myInventory);

vector<Book>  searchBook(Inventory* myInventory);

vector<Book> getListOfBorrowedItems(Inventory* myInventory);

void addItem(Inventory* myInventory);