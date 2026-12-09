//默认配置与定义
#include "include.h"

//DEFINE组

//00 RKE
// 启动后的状态组
#define __RKE_STATUS_PRE_HANDLE_FAILED "RKE_PH_FAIL"
#define __RKE_STATUS_DIRECT_EXECUTE "RKE_DIRECT_EXEC"
#define __RKE_STATUS_BASIC_TYPE "RKE_BASIC_TYPE"
#define __RKE_STATUS_HELP_TYPE "RKE_HELP_TYPE"

//变量组
int __rke_argument_size;
char** __rke_argument_vector = nullptr; 
std::string __RKE_STATUS = __RKE_STATUS_BASIC_TYPE;

//参数总
int ct_size = 0;