#include "Parallelogram.h"

Parallelogram::Parallelogram(const int& sa, const int& sb, const int& sA, const int& sB)
	: Quadrilateral(sa, sb, sa, sb, sA, sB, sA, sB) {
	shapeName = "Параллелограм:";
}