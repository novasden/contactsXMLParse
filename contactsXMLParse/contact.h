#pragma once

#include <string>
class contact
{
private:
	int ID;
	std::string firstName;
	std::string lastName;
	std::string email;
	std::string country;

public:
	contact(int IdNum, std::string fName, std::string lName, std::string emailAddress, std::string countryName)
		:ID(IdNum), firstName(fName), lastName(lName), email(emailAddress), country(countryName) {}
};

