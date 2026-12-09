//CALCIUM REBUILD KERNEL EDITION
//Calcium RKE@  FoxaXu 

//Calcium RKE是基于Calcium重构的一个项目，作用是重构整个Calcium的内核与执行解释器
//由于已有版本的Calcium有太多的问题导致部分模块无法推进，RKE项目的作用在于重构和替代已有的Calcium项目
//由于Calcium自从2024年起有太多的复杂结构需要重新拆分和设计，此项目不会基于OCLT而是使用RKE自己的结构

#include "__cheader.h"

int main(int __CRT_Argument_Size, char* __CRT_Argument_Vector[]) {
	//RKE CPP

	//传参，将CRT参数继承到RKE内核全局变量中
	__rke_argument_size = __CRT_Argument_Size;
	__rke_argument_vector = __CRT_Argument_Vector;

	//PRINTER
	
	//调用模块处理默认参数
	__$rke_argument_proc();

	//进入主模块 

	if(__RKE_STATUS == __RKE_STATUS_BASIC_TYPE)if(__s_type_start_message != false)__$ci_type_start_message();

	if (__RKE_STATUS == __RKE_STATUS_HELP_TYPE)__$ci_type_help_info();
	
	if(__RKE_STATUS == __RKE_STATUS_PRE_HANDLE_FAILED)__$ci_type_prehandle_fail_msg();

	if (__RKE_STATUS == __RKE_STATUS_DIRECT_EXECUTE)_$ci_start_execute();

	return AppFramework_ret_int;
}