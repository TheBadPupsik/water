#include "reservoir.h"
#include <iostream>
using namespace std;

reservoir::reservoir(const char* n, double w, double l, double d) {
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
	width = w;
	length = l;
	depth = d;
}

reservoir::reservoir(int size) {

}

double reservoir::Capasity() const {
	return width * length * depth;
}

double reservoir::Square() const {
	return width * length;
}

bool reservoir::check(const char* type, const char* type2)
{
	if (strcmp(type, type2) == 0)
	{
		return true;
	}

	else
	{
		cout << "no" << endl;
		return false;
	}
}



void reservoir::print() {
	cout << "Name: " << name;
	cout << "Width: " << width;
	cout << "Length: " << length;
	cout << "Depth: " << depth;
	cout << "Capasity: " << Capasity();
	cout << "Square: " << Square();
	cout << "Is: " << name << " is ok? " << TestSquare();
	cout << endl;
}

bool reservoir::TestSquare() const{
	if (strcmp(name, "Sea") == 0 && Square() >= 400)
	{
		return true;
	}
	if (strcmp(name, "Pool") == 0 && Square() <= 399 && Square() >= 250)
	{
		return true;
	}
	if (strcmp(name, "Swamp") == 0 && Square() <= 245 && Square() >= 130)
	{
		return true;
	}
	else
	{
		return false;
	}
}

void reservoir::copy(const reservoir& b)
{
	name = new char[strlen(b.name) + 1];
	strcpy_s(name, strlen(b.name) + 1, b.name);
	width = b.width;
	length = b.length;
	depth = b.depth;
}

reservoir::~reservoir() {
	delete[] name;
}


int reservoir::getName()
{
	return *name;
}

int reservoir::getWidth()
{
	return width;
}

int reservoir::getLength()
{
	return length;
}

int reservoir::getDepth()
{
	return depth;
}

void reservoir::setName(int n)
{
	*name = n;
}

void reservoir::setWidth(int w)
{
	width = w;
}

void reservoir::setLength(int l)
{
	length = l;
}

void reservoir::setDepth(int d)
{
	depth = d;
}