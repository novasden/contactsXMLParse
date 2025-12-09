#pragma once

#include <fstream>
#include <vector>
#include <format>
#include <sstream>
#include <string>
#include <regex>

#include "contact.h"

class contactManager
{
private:
	std::vector<contact> contacts;

public:
	int getData(std::ofstream csvFile);

};

