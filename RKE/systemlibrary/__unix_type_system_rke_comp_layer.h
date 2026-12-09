#include"__scl_unix_linux.h"
#include"__public_use_libr_rke.h"

//unix / linux Compatible Layer

bool __rkeapi_file_accessable(const std::string& filename) {
    std::ifstream file(filename); 
    return file.is_open();
}

void __rkeapi_set_force_utf_8() {
    //Linux Console Default is UTF 8
    return;
}