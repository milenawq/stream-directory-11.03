//
// Created by Milena on 13.03.2026.
//
#include <iostream>
#include "Directory.h"
using namespace std;


Directory::Directory() : name(), owner(), phone(), address(), activity() {}

Directory::Directory(const MyString &nm, const MyString &ow, const MyString& ph, const MyString &adr, const MyString &act)
    : name(nm), owner(ow), phone(ph), address(adr), activity(act) {}

void Directory::Input() {
    cout << "Назва фірми: ";
    cin >> name;

    cout << "Власник: ";
    cin >> owner;

    cout << "Телефон: ";
    cin >> phone;

    cout << "Адреса: ";
    cin >> address;

    cout << "Рід діяльності: ";
    cin >> activity;
}

void Directory::Print() const
{
    cout << "Назва фірми: " << name << endl;
    cout << "Власник: " << owner << endl;
    cout << "Телефон: " << phone << endl;
    cout << "Адреса: " << address << endl;
    cout << "Рід діяльності: " << activity << endl;
    cout << endl;
}

const MyString& Directory::GetName() const
{
    return name;
}

const MyString& Directory::GetOwner() const
{
    return owner;
}

const MyString& Directory::GetPhone() const
{
    return phone;
}

const MyString& Directory::GetAddress() const
{
    return address;
}

const MyString& Directory::GetActivity() const
{
    return activity;
}

void Directory::SaveToFile(ofstream &out) const {
    out << name << endl;
    out << owner << endl;
    out << phone << endl;
    out << address << endl;
    out << activity << endl;
}

void Directory::LoadFromFile(ifstream &in) {
    in >> name;
    in >> owner;
    in >> phone;
    in >> address;
    in >> activity;
}

void SearchByName(Directory arr[], int size) {
    MyString find;
    cout << "Введіть назву фірми: ";
    cin >> find;
    for (int i = 0; i < size; i++) {
        if (arr[i].GetName() == find) {
            arr[i].Print();
        }
    }
}

void SearchByOwner(Directory arr[], int size) {
    MyString find;
    cout << "Введіть власника: ";
    cin >> find;
    for (int i = 0; i < size; i++) {
        if (arr[i].GetOwner() == find) {
            arr[i].Print();
        }
    }
}

void SearchByPhone(Directory arr[], int size) {
    MyString find;
    cout << "Введіть телефон: ";
    cin >> find;
    for (int i = 0; i < size; i++) {
        if (arr[i].GetPhone() == find) {
            arr[i].Print();
        }
    }
}
void SearchByAddress(Directory arr[], int size) {
    MyString find;
    cout << "Введіть адресу: ";
    cin >> find;
    for (int i = 0; i < size; i++) {
        if (arr[i].GetAddress() == find) {
            arr[i].Print();
        }
    }
}
void SearchByActivity(Directory arr[], int size) {
    MyString find;
    cout << "Введіть рід діяльності: ";
    cin >> find;
    for (int i = 0; i < size; i++) {
        if (arr[i].GetActivity() == find) {
            arr[i].Print();
        }
    }
}

void AddRecord(Directory arr[], int &size) {
    arr[size].Input();
    size++;
}

void ShowAll(Directory arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i].Print();
    }
}

void LoadFromFile(Directory arr[], int &size) {
    ifstream in("directory.txt");
    while(!in.eof())
    {
        arr[size].LoadFromFile(in);

        if(in.eof())
            break;

        size++;
    }

    in.close();
}

void SaveToFile(Directory arr[], int size) {
    ofstream out("directory.txt", ios::trunc);
    for (int i = 0; i < size; i++) {
        arr[i].SaveToFile(out);
    }
    out.close();
}



