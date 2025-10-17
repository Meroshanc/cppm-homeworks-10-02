#pragma once
#include "Shape.h"

class Triangle : public Shape
{
private:
	int a, b, c, A, B, C;
protected:
	string shapeName;
public:
	Triangle(const int& sa, const int& sb, const int& sc,
		const int& sA, const int& sB, const int& sC);
	string getInfo() const override;
};
