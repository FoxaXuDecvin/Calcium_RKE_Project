//执行程序模块

#include "include.h"

int AppFramework_ret_int = 0;

//默认执行模块，自动引入
int _$ci_start_execute() {
	//AppFramework Entry
	// 默认预选脚本 __source_script_select (string)

	//std::cout << "EXECUTE MODE.   DEFAULT EXECUTE 执行模式  :  " << __source_select_script << std::endl;

	if (__source_select_script == __script_mismatch) {
		//No Script Selected!
		std::cout << "Script file is mismatch!" << std::endl;
		return 0;
	}

	__rkeapi_script_execute(__source_select_script);

	

	AppFramework_ret_int = 1234;

	return 0;
}