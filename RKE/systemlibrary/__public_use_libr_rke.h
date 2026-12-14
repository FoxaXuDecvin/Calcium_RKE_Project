//公用代码库
#include"include.h"

//预定义
bool __rkeapi_file_accessable(const std::string& filename);


//CRLF和LF处理头
static inline void rkeapi_trim_crlf(std::string& s)
{
	if (!s.empty() && s.back() == '\r')
		s.pop_back();
}

//文件大小api
int __rkeapi_fileapi_text_linesize(std::string filename)
{
	using namespace std;
	ifstream ReadFile;
	int n = 0;
	std::string tmp;
	ReadFile.open(filename.c_str());
	if (ReadFile.fail())
	{
		return 0;
	}
	else
	{
		while (getline(ReadFile, tmp, '\n'))
		{
			n++;
		}
		ReadFile.close();
		return n;
	}
}

#define RKE_FILEAPI_FILENOTFOUND "filenotfound_notification"
#define RKE_FILEAPI_ARGS_LINE_ERROR "lineerror_notification"
#define RKE_FILEAPI_ACCESS_FILE_FAILED "accessfilefailed_notification"
#define RKE_FILEAPI_READ_OUTOFSIZE "outofsize_notification"

std::string __rkeapi_fileapi_text_read(std::string File, int line_number) {
	using namespace std;
	int LRBuffer_Count = 0;

	LRBuffer_Count++;
	if (__rkeapi_file_accessable(File)) {}
	else {
		return RKE_FILEAPI_FILENOTFOUND;
	}
	int lines, i = 0;
	std::string temp;
	fstream file;
	file.open(File.c_str());
	lines = __rkeapi_fileapi_text_linesize(File);

	if (line_number <= 0)
	{
		return RKE_FILEAPI_ARGS_LINE_ERROR;
	}
	if (file.fail())
	{
		return RKE_FILEAPI_ACCESS_FILE_FAILED;
	}
	if (line_number > lines)
	{
		return RKE_FILEAPI_READ_OUTOFSIZE;
	}
	while (getline(file, temp) && i < line_number - 1)
	{
		i++;
	}
	file.close();
	rkeapi_trim_crlf(temp);
	return temp;
}