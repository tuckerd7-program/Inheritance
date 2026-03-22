#ifndef CAT_H_
#define CAT_H_

#include<iostream>
#include<string>
#include "Pet.h"

using namespace std;

class Cat : public Pet {
public:
  Cat();

  // TO-DO:  Prototype accessor and mutator methods for the new "breed" field

  void PrintInfo() const;

private:
  // TO-DO: define a new string field for the cat's breed
};

#endif