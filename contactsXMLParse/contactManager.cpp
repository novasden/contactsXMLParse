#include "contactManager.h"

std::vector<contact> contacts;

int getData(std::fstream csvFile) {
	std::string line;
	int i = 0;

	while (std::getline(csvFile, line)) {
		std::istringstream iss(line);
		std::string stringID;
		int ID;
		std::string fName;
		std::string lName;
		std::string email;
		std::string country;
		std::string ignore;

		std::getline(iss, ignore, ',');
		std::getline(iss, stringID, ',');
		ID = std::stoi(stringID);

		std::getline(iss, ignore, ',');
		std::getline(iss, fName, ',');

		std::getline(iss, ignore, ',');
		std::getline(iss, lName, ',');

		std::getline(iss, ignore, ',');
		std::getline(iss, email, ',');

		std::getline(iss, ignore, ',');
		std::getline(iss, country, ',');

		contacts.push_back(contact(ID, fName, lName, email, country));
	}
}


