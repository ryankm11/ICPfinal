#pragma once
using namespace System;

public ref class User {
public:
    String^ UserID;      // Maps to DB: userID (we will convert int to string)
    String^ FirstName;   // Maps to DB: firstName
    String^ LastName;    // Maps to DB: lastName
    String^ Email;       // Maps to DB: email
    String^ Password;    // Maps to DB: password
    String^ UserType;    // Maps to DB: userType ('Student', 'Faculty', 'Admin')
    DateTime DateCreated;

    // 1. DEFAULT CONSTRUCTOR (Required for Visual Studio)
    User() {
        UserID = "";
        UserType = "Guest";
    }

    // 2. YOUR CUSTOM CONSTRUCTOR
    User(String^ id, String^ first, String^ last, String^ pass, String^ type) {
        UserID = id;
        FirstName = first;
        LastName = last;
        Password = pass;
        UserType = type;
        DateCreated = DateTime::Now;
    }

    virtual bool Login(String^ inputID, String^ inputPass) {
        if (this->UserID == inputID && this->Password == inputPass) {
            return true;
        }
        return false;
    }

    virtual void Logout() {
        // Logic to clear session
    }
};