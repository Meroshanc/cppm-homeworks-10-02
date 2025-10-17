#include "IsoTriangle.h"

IsoTriangle::IsoTriangle(const int& sa, const int& sb, const int& sA, const int& sB)
	: Triangle(sa, sb, sa, sA, sB, sA) {
	shapeName = "Равнобедренный треугольник:";
}