#include "Users.h"
#include <iostream>
#include <string>
using namespace std;

// Initializes dummy user data for Owner and Operation accounts
void dummyUserData(User* owner, User* operation)
{
    owner->access = UserAccess::owner;
    owner->email = "hana@library.com";
    owner->password = "101010";
    owner->userName = "Hana";

    operation->access = UserAccess::operation;
    operation->email = "operation@library.com";
    operation->password = "000000";
    operation->userName = "Operation";
}

// Resets the password for Owner or Operation based on user status
void resetPassword(User* owner, User* operation, int userStatus)
{
    string newPassword;

    if (userStatus == UserAccess::owner)
    {
        cout << "Enter new password: ";
        getline(cin >> ws, newPassword);
        owner->password = newPassword;
        cout << "Owner password updated!" << endl;
    }

    else if (userStatus == UserAccess::operation)
    {
        cout << "Enter new password: ";
        getline(cin >> ws, newPassword);
        operation->password = newPassword;
        cout << "Operation password updated!" << endl;
    }

    else
    {
        cout << "No access to reset password!" << endl;
    }
}

// Handles user login process 
int login(User* owner, User* operation)
{
    string email, password;
    int access;
    cout << "Who is loging in?" << endl;
    cout << "1.Customer" << endl;
    cout << "2.Owner" << endl;
    cout << "3.Operation" << endl;
    cin >> access;

    int userStatus;
    switch (access)
    {
    case 1:
        userStatus = UserAccess::customer;
        break;
    case 2:
        userStatus = UserAccess::owner;
        break;
    case 3:
        userStatus = UserAccess::operation;
        break;
    default:
        userStatus = UserAccess::customer;
        break;
    }

    cout << "Please Enter your email: " << endl;
    getline(cin >> ws, email);
    cout << "Please Enter your password: " << endl;
    getline(cin >> ws, password);

    switch (userStatus)
    {
    case UserAccess::customer:
        cout << "No Access!" << endl;
        break;

    case UserAccess::owner:
        if (email == "hana@library.com" && password == "101010")
        {
            cout << "Welcome, Owner!" << endl;
        }
        else
        {
            cout << "Incorrect email or password!" << endl;
            cout << "Reset Password: " << endl;
            resetPassword(owner, operation, UserAccess::owner);
        }
        break;

    case UserAccess::operation:
        if (email == "operation@library.com" && password == "000000")
        {
            cout << "Welcome, Operation!" << endl;
        }
        else
        {
            cout << "Incorrect email or password!" << endl;
            cout << "Reset Password: " << endl;
            resetPassword(owner, operation, UserAccess::operation);
        }
        break;
    }

    return userStatus;
}
