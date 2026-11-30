#pragma once
#include <string>
namespace Input
{
	int GetNumber(const std::string& prompt, int min, int mad);
	std::string GetString(const std::string& prompt);
};

