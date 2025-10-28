#pragma once
#include <iostream>
#include "Client.h"
#include "DataEntry.h"
#include "FileManager.h"
class ClientManager
{
public:
    static void Print_Client_Menu() {
        system("cls");
        cout << "1:deposit\n"
            << "2:withdraw\n"
            << "3:Display my info\n"
            << "4:Check balance\n"
            << "5:Update password\n"
            << "6:transfer amount\n"
            << "7:logout\n";
    }
    static void again(Client* client) {
        cout << endl;
        system("pause");
        client_options(client);
    }

    static void Update_password(Person* person) {
        person->set_password(DataEntry::enterPassword());
        cout << "password updated.\n";
    }

    static Client* login(int id, string password) {

       /* cin >> id;
        DataEntry::enterPassword();*/

        for (Client::itr = Client::getAllClients().begin(); Client::itr != Client::getAllClients().end(); Client::itr++) {
            if (Client::itr->getId() == id && Client::itr->getPassword() == password)
                return &(*Client::itr);

        }
        return nullptr;

    }

    static bool client_options(Client* client) {

        Print_Client_Menu();
        int choice, id;
        double amount;
        cout << "Enter your choice :";
        cin >> choice;

        Employee c;

        switch (choice)
        {
        case 1:system("cls");
            cout << "Enter amount to deposit:";
            cin >> amount;
            client->deposit(amount);
            FileManager::updateClient();
            break;
        case 2: 
            system("cls");
            cout << "Enter amount to withdraw :";
            cin >> amount;
            client->withdraw(amount);
            FileManager::updateClient();
            break;
        case 3:
            system("cls");
            client->display();
            break;

        case 4:
            system("cls");
            client->checkBalance();
            break;

        case 5:system("cls");
            Update_password(client);
            FileManager::updateClient();
            break;
        case 6:
            system("cls");
            cout << "Enter id of the recipient";
            cin >> id;
            while (c.searchClient(id) == nullptr) {
                system("cls");
                cout << "Invalid id";
                cin >> id;
            }
            cout << "Enter amount to transfer\n";
            cin >> amount;

            client->transferTo(amount, *c.searchClient(id));
            FileManager::updateClient();
            break;
        case 7:
            return false;
            break;

        default:
            system("cls");
            client_options(client);
            return true;
        }
        again(client);
        return true;

    }

};