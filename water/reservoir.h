#pragma once
#include <iostream>;
using namespace std;

class reservoir {
	char* name;
	double width;
	double length;
	double depth;
	double result;
public:
	reservoir(const char* n, double w, double l, double d);
	reservoir(int size);
	~reservoir();
	void Init();
	void print();

	double Capasity() const;
	double Square() const;
	bool check(const char* type, const char* type2);
	bool TestSquare() const;
	void copy(const reservoir& b);

	int getName();
	int getWidth();
	int getLength();
	int getDepth();
	void setName(int n);
	void setWidth(int w);
	void setLength(int l);
	void setDepth(int d);
	

};
