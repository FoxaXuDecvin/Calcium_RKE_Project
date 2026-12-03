//Calcium RKE内核处理参数的扩展模块

#include "include.h"

void __$rke_argument_proc() {
	//RKE Argument Process

	for (int ct_size = 0; ct_size < __rke_argument_size; ct_size++) {
		__RKEAP_FullArgument += __rke_argument_vector[ct_size];
		__RKEAP_FullArgument += " ";
	}


	return;
}