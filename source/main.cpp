#include <iostream>
#include <sqlite3.h>
#include <filesystem>

char const * const HWDB_PATH = "hw.db";

int hwdb_callback(void * NotUsed, int argc, char ** argv, char ** azColName) {
    
    for(int i = 0; i < argc; i++) {

        std::cout << azColName[i] << ' ' << argv[i] ? argv[i] : "NULL";
    }

    std::cout << std::endl;
    return 0;
}

int main(int argc, char ** argv) {

    sqlite3 * database = nullptr;

    int const open_error = sqlite3_open(HWDB_PATH,&database);

    if(open_error) {
    
        std::cout << "Failed to open database, error: " << sqlite3_errmsg(database) << std::endl;
        return 1;
    }

    sqlite3_close(database);
    return 0;
}
