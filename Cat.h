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
  string GetBreed() const;
  void SetBreed(string inbreed);

  void PrintInfo() const;

private:
  string breed_;  
// TO-DO: define a new string field for the cat's breed
};

#endif
