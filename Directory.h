//
// Created by Milena on 12.03.2026.
//

#ifndef STREAM_SPRAVOCHNIK_11_03_DIRECTORY_H
#define STREAM_SPRAVOCHNIK_11_03_DIRECTORY_H
#include "MyString.h"
#include <fstream>
#include <iostream>
using namespace std;

class Directory {
private:
    MyString name;
    MyString owner;
    MyString phone;
    MyString address;
    MyString activity;
public:
    Directory();
    Directory(const MyString& nm, const MyString& ow, const MyString& ph, const MyString& adr, const MyString& act);

    void Input();
    void Print() const;
    const MyString& GetName() const;
    const MyString& GetOwner() const;
    const MyString& GetPhone() const;
    const MyString& GetAddress() const;
    const MyString& GetActivity() const;

    void SaveToFile(ofstream& out) const;
    void LoadFromFile(ifstream& in);
};

void SearchByName(Directory arr[], int size);
void SearchByOwner(Directory arr[], int size);
void SearchByPhone(Directory arr[], int size);
void SearchByActivity(Directory arr[], int size);
void AddRecord(Directory arr[], int& size);
void ShowAll(Directory arr[], int size);

void LoadFromFile(Directory arr[], int& size);
void SaveToFile(Directory arr[], int size);



#endif //STREAM_SPRAVOCHNIK_11_03_DIRECTORY_H