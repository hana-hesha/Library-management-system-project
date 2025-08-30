#pragma once
#include"Inventory.h"
#include<iostream>

using namespace std;

enum SalesStatus {
	buy,
	borrow,
};

struct Customer
{
	string name;
	string nationalId;
	string phoneNumber;

};

// Function to collect customer information from user input
void getCustomerData(string& name, string& nationalId, string& phoneNumber);

// Function to initialize two sample Book data
void dummyBookData(Book* Book1, Book* Book2);

// Function to process the sales (buy or borrow)
void proccessSales(
	int salesStatus,
	Inventory* myInventory,
	string id,
	int borrowPeriod,
	string& name, string& nationalId, string& phoneNumber
);
