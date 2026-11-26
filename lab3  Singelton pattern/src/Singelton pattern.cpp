
#include <iostream>
using namespace std;

class Database
{
private:
    // 1. Static instance pointer
    static Database* instance;

    // 2. Private constructor
    Database()
    {
        cout << "Database Connection Created!\n";
    }

public:
    // 3. Public method to access the instance
    static Database* getInstance()
    {
        if (instance == nullptr)
        {
            instance = new Database();
        }

        return instance;
    }

    void connect()
    {
        cout << "Connected to Database\n";
    }
};

// 4. Initialize the static pointer
Database* Database::instance = nullptr;


int main()
{
    Database* db1 = Database::getInstance();
    Database* db2 = Database::getInstance();

    db1->connect();

    cout << (db1 == db2) << endl;

    return 0;
}
