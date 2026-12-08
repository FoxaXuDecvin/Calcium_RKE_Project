#include"__scl_unix_linux.h"

//unix / linux Compatible Layer

bool __rkeapi_file_accessable(const std::string& filename) {
    std::ifstream file(filename); 
    return file.is_open();
}