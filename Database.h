#ifndef DATABASE_H
#define DATABASE_H

#include <unordered_map>
#include <string>

using namespace std;

class Database
{
private:
    unordered_map<int, string> records;

public:
    void insertRecord(int id, string name);

    void updateRecord(int id, string name);

    void deleteRecord(int id);

    void searchRecord(int id);

    void displayAll();

    void saveToFile();

    void loadFromFile();
};

#endif