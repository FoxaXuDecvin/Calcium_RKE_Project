#include"__scl_ms_windows.h"

//ms win Compatible Layer
bool __rkeapi_file_accessable(const std::string& filename) {
    std::ifstream file(filename);
    return file.is_open();
}