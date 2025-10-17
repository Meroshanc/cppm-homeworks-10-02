#include "Quadrilateral.h"

Quadrilateral::Quadrilateral(const int& sa, const int& sb, const int& sc, const int& sd,
	const int& sA, const int& sB, const int& sC, const int& sD)
	: a{ sa }, b{ sb }, c{ sc }, d{ sd },
	A{ sA }, B{ sB }, C{ sC }, D{ sD } {
	shapeName = "Четырёхугольник:";
}
string Quadrilateral::getInfo() const
{
	return shapeName + '\n'
		+ "Стороны: a=" + to_string(a) + " b=" + to_string(b) + " c=" + to_string(c) + " d=" + to_string(d) + '\n'
		+ "Углы: A=" + to_string(A) + " B=" + to_string(B) + " C=" + to_string(C) + " D=" + to_string(D) + '\n' + '\n';
}