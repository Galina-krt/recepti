#include<sqlite3.h>
#include<iostream>
#include<string>
#include<cstdio>


using namespace std;

void add_user(sqlite3* db, string name, int age) {
    //string zapros = "INSERT INTO users (name,age) VALUES (" + name + ',' + to_string(age) + ");";
    char sql[300];
    sprintf_s(sql, "INSERT INTO user(name, age) VALUES('%s',%d);", name, age);

    sqlite3_exec(db, sql, NULL, NULL, NULL);

}


static int callback(void* data, int argc, char** argv, char** colName) {
    for (int i = 0; i < argc; i++) {
        cout << colName[i] << ": " << (argv[i] ? argv[i] : "NULL") << " |";
    }
    cout << endl;
    return 0;
}

void show_users(sqlite3* db) {
    const char* sql = "SELECT * FROM user;";
    sqlite3_exec(db, sql, callback, NULL, NULL);
}

int main() {

    sqlite3* db;

    sqlite3_open("my_database.db", &db);

    const char* create = "CREATE TABLE IF NOT EXISTS user ("
        "id INTEGER PRIMARY KEY,"
        "name TEXT NOT NULL,"
        "age INTEGER NOT NULL);";

    sqlite3_exec(db, create, NULL, NULL, NULL);

    add_user(db, "Галина", 24);

    show_users(db);

    sqlite3_close(db);


}