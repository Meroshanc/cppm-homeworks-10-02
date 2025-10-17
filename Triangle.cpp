#include "Triangle.h"

Triangle::Triangle(const int& sa, const int& sb, const int& sc,
		const int& sA, const int& sB, const int& sC)
		: a{ sa }, b{ sb }, c{ sc }, A{ sA }, B{ sB }, C{ sC }
		{ shapeName = "Треугольник:"; }

string Triangle::getInfo() const 
{
	return shapeName + '\n'
		+ "Стороны: a=" + to_string(a) + " b=" + to_string(b) + " c=" + to_string(c) + '\n'
		+ "Углы: A=" + to_string(A) + " B=" + to_string(B) + " C=" + to_string(C) + '\n' + '\n';
}