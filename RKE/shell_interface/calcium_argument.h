//Calcium RKE内核处理参数的扩展模块

#include "include.h"

bool __$rke_api_resolve_args(std::string argument_str);

bool __$rke_argument_proc() {
	//RKE Argument Process

	//避免编译器警告使用未初始化的函数
	bool resolve_status,is_resolve_valid;
	resolve_status = true;

	is_resolve_valid = true;
	for (ct_size = 0; ct_size < __rke_argument_size; ct_size++) {
		if(ct_size!=0)resolve_status = __$rke_api_resolve_args(__rke_argument_vector[ct_size]);

		if (resolve_status == false) {
			std::cout << "Invalid argument or value.  \"" << __rke_argument_vector[ct_size] << "\" .  RKE can not resolve this argument ! " << std::endl;
			is_resolve_valid = false;
			__RKE_STATUS = __RKE_STATUS_PRE_HANDLE_FAILED;
		}

		if (ct_size > __rke_argument_size) break;

	}


	if (is_resolve_valid == true) {
		return true;
	}
	else {
		return false;
	}

	return false;
}

//防止参数溢出
std::string __$rke_api_get_ct_next() {
	if (ct_size >= __rke_argument_size) {
		return "Argument_MaxSize";
	}

	ct_size++;

	if (ct_size >= __rke_argument_size) {
		ct_size--;
		return "Argument_Out_of_Size";
	}

	return __rke_argument_vector[ct_size];
}

bool __$rke_api_resolve_args(std::string argument_str) {
	if (argument_str == "--no-start-msg") {
		//Disabled Start Message
		__s_type_start_message = false;
		return true;
	}
	if (argument_str == "--force-use-utf8") {
		__rkeapi_set_force_utf_8();
		return true;
	}

	if (argument_str == "--help") {
		__RKE_STATUS = __RKE_STATUS_HELP_TYPE;
		return true;
	}

	if (argument_str == "--script") {
		//select script file
		//自动获取ct_size + 1
		///获取后存 select script 变量内
		std::string TempEnvs;
		
		TempEnvs = __$rke_api_get_ct_next();

		if (__rkeapi_file_accessable(TempEnvs) == false) {
			std::cout << "File is inaccessable! RKE cannot open this file :   " << TempEnvs << std::endl;
			return false;
		}

		//File exist and can be accessable
		__source_select_script = TempEnvs;
		__RKE_STATUS = __RKE_STATUS_DIRECT_EXECUTE;

		return true;
	}


	return false;
}