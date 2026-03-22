#ifndef PET_H_
#define PET_H_

#include<iostream>
#include<string>

using namespace std;

class Pet {
public:
  Pet();

  string GetName() const;
  void SetName(string inName);

  int GetAge() const;
  void SetAge(int inAge);

  void PrintInfo() const;

private:
  string name_;
  int age_;
};

#endif