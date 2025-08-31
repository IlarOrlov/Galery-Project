#pragma once
#include <string>
#include <sstream>
#include "sqlite3.h"
#include <windows.h>

namespace gallery_lib
{
	void getCurrentTime(std::string& container);
	BOOL WINAPI ConsoleHandler(DWORD CEvent);
};