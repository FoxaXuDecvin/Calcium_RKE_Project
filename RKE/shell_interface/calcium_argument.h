//Calcium RKE内核处理参数的扩展模块

#include "include.h"

bool __$rke_api_resolve_args(std::string argument_str);

bool __$rke_argument_proc() {
	//RKE Argument Process

	bool resolve_status,is_resolve_valid;
	is_resolve_valid = true;
	for (int ct_size = 0; ct_size < __rke_argument_size; ct_size++) {
		__RKEAP_FullArgument += __rke_argument_vector[ct_size];

		if(ct_size!=0)resolve_status = __$rke_api_resolve_args(__rke_argument_vector[ct_size]);

		if (resolve_status == false) {
			std::cout << "Invalid argument.  \"" << __rke_argument_vector[ct_size] << "\" .  RKE can not resolve this argument ! " << std::endl;
			is_resolve_valid = false;
		}

		__RKEAP_FullArgument += " ";
	}


	if (is_resolve_valid == true) {
		return true;
	}
	else {
		return false;
	}

	return false;
}


bool __$rke_api_resolve_args(std::string argument_str) {
	if (argument_str == "--no-start-msg") {
		//Disabled Start Message
		__s_type_start_message = false;
		return true;
	}


	return false;
}