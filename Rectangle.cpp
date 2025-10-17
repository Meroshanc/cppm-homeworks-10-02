#include "Rectangle.h"

Rectangle::Rectangle(const int& sa, const int& sb)
	: Parallelogram(sa, sb, 90, 90) {
	shapeName = "Прямоугольник:";
}