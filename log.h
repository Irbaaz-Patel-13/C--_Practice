#pragma once

void Log(const char* message);

#define LOG_INFO(msg)    Log("[INFO]    " msg)
#define LOG_WARNING(msg) Log("[WARNING] " msg)
#define LOG_ERROR(msg)   Log("[ERROR]   " msg)
