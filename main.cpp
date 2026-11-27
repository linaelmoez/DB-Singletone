#include <iostream>
using namespace std;

class Database {

private:

    static Database* instance;

    Database() {
        cout << "Database connection created" << endl;
    }

public:

    static Database* getInstance() {

        if (instance == nullptr) {
            instance = new Database();
        }

        return instance;
    }

    void connect() {
        cout << "Connected to database" << endl;
    }
};

// Initialize static member
Database* Database::instance = nullptr;


int main() {

    Database* db1 = Database::getInstance();
    Database* db2 = Database::getInstance();

    db1->connect();

    if (db1 == db2) {
        cout << "Both pointers refer to the same object" << endl;
    }

    return 0;
}