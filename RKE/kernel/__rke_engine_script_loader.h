#include "include.h"

//RKE 脚本解释器和执行引擎



//API
std::string __rkeapi_script_execute(std::string Select_Script_Loader) {
	//脚本引擎
	std::cout << "SCRIPT ENGINE LOADED!  脚本引擎已加载，选取目标  " << Select_Script_Loader << std::endl;

	return "STATUS_OK";
}