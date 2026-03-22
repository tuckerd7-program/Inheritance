#include<iostream>
#include<string>
#include<vector>

#include "Pet.h"
#include "Cat.h"

using namespace std;

int main() {
	Pet mypet;
	Cat mycat;

	mypet.SetName("Spot");
	mypet.SetAge(16);
	mypet.PrintInfo();

	mycat.SetName("Greta");
	mycat.SetAge(2);
	mycat.SetBreed("Calico");
	mycat.PrintInfo();

	return 0;
}