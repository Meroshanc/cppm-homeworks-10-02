#pragma once
#include "Shape.h"

class Quadrilateral : public Shape
{
private:
	int a, b, c, d, A, B, C, D;
protected:
	string shapeName;
public:
	Quadrilateral(const int& sa, const int& sb, const int& sc, const int& sd,
		const int& sA, const int& sB, const int& sC, const int& sD);
	string getInfo() const override;
};

