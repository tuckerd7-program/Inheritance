#include "Cat.h"

// TO-DO: Implement the constructor, accessor, and mutator methods
Cat::Cat() : Pet() {
  breed_ = "";
}

std::string Cat::GetBreed() const {
  return breed_;
}

void Cat::SetBreed(string inbreed) {
  breed_ = inbreed;
}
void Cat::PrintInfo() const {
	Pet::PrintInfo();
	// TO-DO:  Finish this print method so that the breed is also printed
       cout << endl;
       cout << "Breed: " << GetBreed() << endl;	
}
