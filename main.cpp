#include <iostream>
#include "Database.h"

using namespace std;

int main()
{
    Database db;

    db.loadFromFile();

    int choice;

    while(true)
    {
        cout<<"\n===== MINI DB =====\n";

        cout<<"1. Insert\n";
        cout<<"2. Update\n";
        cout<<"3. Delete\n";
        cout<<"4. Search\n";
        cout<<"5. Display All\n";
        cout<<"6. Save\n";
        cout<<"7. Exit\n";

        cout<<"Enter Choice : ";

        cin>>choice;

        switch(choice)
        {
            case 1:
            {
                int id;
                string name;

                cout<<"Enter ID : ";
                cin>>id;

                cout<<"Enter Name : ";
                cin>>name;

                db.insertRecord(id,name);

                break;
            }

            case 2:
            {
                int id;
                string name;

                cout<<"Enter ID : ";
                cin>>id;

                cout<<"Enter New Name : ";
                cin>>name;

                db.updateRecord(id,name);

                break;
            }

            case 3:
            {
                int id;

                cout<<"Enter ID : ";
                cin>>id;

                db.deleteRecord(id);

                break;
            }

            case 4:
            {
                int id;

                cout<<"Enter ID : ";
                cin>>id;

                db.searchRecord(id);

                break;
            }

            case 5:
            {
                db.displayAll();

                break;
            }

            case 6:
            {
                db.saveToFile();

                break;
            }

            case 7:
            {
                db.saveToFile();

                cout<<"Exiting..."<<endl;

                return 0;
            }

            default:
            {
                cout<<"Invalid Choice"<<endl;
            }
        }
    }

    return 0;
}