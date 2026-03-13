#include <iostream>
#include "Directory.h"
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    Directory arr[100];
    int size = 0;
    int choice;

    LoadFromFile(arr, size);

    do
    {
        cout << "1 - Додати запис\n";
        cout << "2 - Показати всі записи\n";
        cout << "3 - Пошук за назвою\n";
        cout << "4 - Пошук за власником\n";
        cout << "5 - Пошук за телефоном\n";
        cout << "6 - Пошук за видом діяльності\n";
        cout << "0 - Вихід\n";

        cout << "Ваш вибір: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                AddRecord(arr, size);
                break;

            case 2:
                ShowAll(arr, size);
                break;

            case 3:
                SearchByName(arr, size);
                break;

            case 4:
                SearchByOwner(arr, size);
                break;

            case 5:
                SearchByPhone(arr, size);
                break;

            case 6:
                SearchByActivity(arr, size);
                break;

            case 0:
                break;

            default:
                cout << "Невірний вибір\n";
        }

    } while(choice != 0);

    SaveToFile(arr, size);


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}