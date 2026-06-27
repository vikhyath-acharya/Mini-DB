#include "Database.h"
#include <iostream>
#include <fstream>

using namespace std;

void Database::insertRecord(int id, string name)
{
    records[id] = name;

    cout<<"Record inserted successfully"<<endl;
}

void Database::updateRecord(int id, string name)
{
    if(records.find(id) != records.end())
    {
        records[id] = name;

        cout<<"Record updated"<<endl;
    }
    else
    {
        cout<<"Record not found"<<endl;
    }
}

void Database::deleteRecord(int id)
{
    if(records.erase(id))
    {
        cout<<"Record deleted"<<endl;
    }
    else
    {
        cout<<"Record not found"<<endl;
    }
}

void Database::searchRecord(int id)
{
    auto it = records.find(id);

    if(it != records.end())
    {
        cout<<"ID : "<<it->first<<endl;
        cout<<"Name : "<<it->second<<endl;
    }
    else
    {
        cout<<"Record not found"<<endl;
    }
}

void Database::displayAll()
{
    if(records.empty())
    {
        cout<<"Database Empty"<<endl;
        return;
    }

    cout<<"\nRecords\n";

    for(auto &x : records)
    {
        cout<<x.first<<" -> "<<x.second<<endl;
    }
}

void Database::saveToFile()
{
    ofstream file("database.txt");

    for(auto &x : records)
    {
        file<<x.first<<","<<x.second<<endl;
    }

    file.close();

    cout<<"Data Saved"<<endl;
}

void Database::loadFromFile()
{
    ifstream file("database.txt");

    if(!file)
        return;

    string line;

    while(getline(file,line))
    {
        int pos = line.find(',');

        int id = stoi(line.substr(0,pos));

        string name = line.substr(pos+1);

        records[id] = name;
    }

    file.close();
}