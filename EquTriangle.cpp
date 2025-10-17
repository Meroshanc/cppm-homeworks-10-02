#include "EquTriangle.h"

EquTriangle::EquTriangle(const int& sa)
	: Triangle(sa, sa, sa, 60, 60, 60) {
	shapeName = "Равносторонний треугольник:";
}