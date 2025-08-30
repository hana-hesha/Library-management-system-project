#pragma once
#include <string>
using namespace std;

enum UserAccess
{
	customer,
	owner,
	operation
};

struct User
{
	string email;
	string userName;
	string password;
	int access = 0;
};

void dummyUserData(User* owner, User* operation);

int login(User* owner, User* operation);

void resetPassword(User* owner, User* operation, int userStatus);