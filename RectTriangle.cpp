#include "RectTriangle.h"

RectTriangle::RectTriangle(const int& sa, const int& sb, const int& sc,
	const int& sA, const int& sB) : Triangle(sa, sb, sc, sA, sB, 90) {
	shapeName = "Прямоугольный треугольник:";
}