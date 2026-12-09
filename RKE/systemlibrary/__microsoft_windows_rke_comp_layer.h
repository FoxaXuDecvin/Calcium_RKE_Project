#include"__scl_ms_windows.h"
#include"__public_use_libr_rke.h"

//ms win Compatible Layer
bool __rkeapi_file_accessable(const std::string& filename) {
    std::ifstream file(filename);
    return file.is_open();
}

void __rkeapi_set_force_utf_8() {
    system("chcp 65001 >>nul");
    return;
}