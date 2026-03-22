#include "Pet.h"

Pet::Pet() {
	name_ = "";
	age_ = 0;
}

string Pet::GetName() const {
  return name_;
}

void Pet::SetName(string inName) {
	name_ = inName;
}

int Pet::GetAge() const {
	return age_;
}

void Pet::SetAge(int inAge) {
	age_ = inAge;
}

void Pet::PrintInfo() const {
	cout << endl;
	cout << "Name: " << GetName() << endl;
	cout << "age:  " << GetAge() << endl;
}
