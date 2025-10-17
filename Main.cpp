#include "Headers.h"

void print_info(Shape* shape)
{
	std::cout << shape->getInfo();
}

int main()
{
	Triangle Triangle1(5, 10, 20, 30, 30, 120);
	RectTriangle RectTriangle1(5, 10, 20, 30, 60);
	IsoTriangle IsoTriangle1(5, 10, 50, 80);
	EquTriangle EquTriangle1(15);
	Quadrilateral Quadrilateral1(5, 10, 15, 20, 110, 70, 110, 70);
	Parallelogram Parallelogram1(5, 10, 45, 135);
	Rectangle Rectangle1(5, 10);
	Square Square1(5);
	Rhombus Rhombus1(5, 60, 120);
	print_info(&Triangle1);
	print_info(&RectTriangle1);
	print_info(&IsoTriangle1);
	print_info(&EquTriangle1);
	print_info(&Quadrilateral1);
	print_info(&Rectangle1);
	print_info(&Square1);
	print_info(&Parallelogram1);
	print_info(&Rhombus1);
	return EXIT_SUCCESS;
}