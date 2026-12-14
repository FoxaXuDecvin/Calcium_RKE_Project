#include "include.h"

//脚本程序发起与处理线程
//RKE设计
//     RKE_MAIN  -> 拉起  RKE_SCRIPT_THREAD_WORK 
//                                     此线程控制脚本的加载和权限配置，
//        RKE_SCRIPT_THREAD_WORK 有四层权限设计
//         0 ACCESS FULL                -完整的权限设计，具有完整的权限和控制力，默认发起时的权限等级
//         1  PROTECT ACCESS        -受保护的线程，此线程是受保护的线程，由 0 级权限发起，权限和 0 级相等，但是受保护的进程处于被 0 级控制，可被0级杀死和发起
//         2  FILE IO ACCESS            -文件访问处理，此线程为可访问目录的文件权限，缺少系统指令执行和相关系统API的获取权限 
//         3  EXECUTE ONLY            -作为外壳设计，不具备任何文件系统资源，指令执行，api的访问权限，

void RKE_SCRIPT_THREAD_WORK(std::string script_file,std::string argument, int si_authority,int si_workaddress) {
	
	//待设计

}