#define _CRT_SECURE_NO_WARNINGS

#include "Shape.h"
#include "Square.h"
#include "Rectangle.h"
#include "Circle.h"
#include "Ellipse.h"

int main()
{
	const size_t SIZE = 4;

	Shape* shapes[SIZE]
	{
		new Square(1, 1, 5),
		new Rectangle(2, 2, 10, 4),
		new Circle(5, 5, 7),
		new Ellipse(3, 3, 8, 6)
	};

	// SAVE
	FILE* file = fopen("shapes.txt", "w");

	if (!file)
	{
		std::cout << "File open error!\n";
		return 1;
	}

	for (size_t i = 0; i < SIZE; i++)
		shapes[i]->save(file);

	fclose(file);

	// DELETE OLD OBJECTS
	for (size_t i = 0; i < SIZE; i++)
		delete shapes[i];

	// LOAD
	Shape* loaded[SIZE]{};

	file = fopen("shapes.txt", "r");

	if (!file)
	{
		std::cout << "File open error!\n";
		return 1;
	}

	char type[50];

	size_t index = 0;

	while (fscanf(file, "%s", type) == 1)
	{
		Shape* shape = nullptr;

		if (strcmp(type, "SQUARE") == 0)
			shape = new Square;

		else if (strcmp(type, "RECTANGLE") == 0)
			shape = new Rectangle;

		else if (strcmp(type, "CIRCLE") == 0)
			shape = new Circle;

		else if (strcmp(type, "ELLIPSE") == 0)
			shape = new Ellipse;

		if (shape)
		{
			shape->load(file);
			loaded[index++] = shape;
		}
	}

	fclose(file);

	// SHOW
	for (size_t i = 0; i < index; i++)
	{
		loaded[i]->show();
		delete loaded[i];
	}

	return 0;
}