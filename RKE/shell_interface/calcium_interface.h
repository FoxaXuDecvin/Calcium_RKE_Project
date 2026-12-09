//RKE 启动页面信息配置
//主页面，Shell，等

#include "include.h"

void __$ci_type_start_message() {
	using namespace std;

	cout << "Welcome to Calcium RKE!.  \n RKE is a newest version of Calcium. Better Performance. Security. and Friendly \n This project is testing. Do not use it on your works!  \n Thank you~ \n\n";

	cout << "No operation selected! RKE closed! Use --help to get more info !";

	return;

	//RKE Message
}

void __$ci_type_prehandle_fail_msg() {
	using namespace std;

	cout << "RKE Pre-Handle Process failed! RKE cannot start your program. Stopped!";

	return;
}


void __$ci_type_help_info() {
	using namespace std;
	cout << "Calcium RKE.  Version " << __$RKE_VERSION << "   SVersion " << __$RKE_VERSION_BINNUM << endl;
	cout << "Command Help " << endl;
	cout << "                         --help        get help info" << endl;
	cout << "                         --no-start-msg   skip type start message   " << endl;
	cout << "                         --force-use-utf8     to resolve some windows console compatible" << endl;
	cout << "                         --script <script file>     start rke and execute script" << endl;
	cout << endl;
	cout << " These info may can help you! " << endl;
	cout << " Calcium RKE" << endl;

}