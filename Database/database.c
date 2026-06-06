#include <stdio.h>
#include <stdlib.h>
#include "Backend/user_value.h"
#include "Backend/final_string.h"
#include "Temporary_Files/temp_user_input.h"
#include "Backend/user_value.h"
#include <sqlite3.h>

//----------------------This section is for the database. Wont be used during execution (unless i get an idea for something). just for calculating thresholds----------------------

int fill_database(){
    sqlite3 *database_pointer;
    sqlite3_stmt *stmt;
    int run_n_times = 0; //change to fit training database size
    int banana_value;

    sqlite3_open("/workspaces/Banaoracle/Database/banana_values.db", &database_pointer);

    const char *insertSQL =
        "INSERT INTO banana_values (banana_value)"
        "VALUES (?)";

    
    sqlite3_prepare_v2(database_pointer, insertSQL, -1, &stmt, NULL);

    for (int i = 0; i < run_n_times; i++){


        sqlite3_bind_int(stmt, 1, banana_value);

        sqlite3_step(stmt);
        sqlite3_reset(stmt);
        sqlite3_clear_bindings(stmt);
    }

    sqlite3_finalize(stmt);
    sqlite3_close(database_pointer);


    return 0;
}