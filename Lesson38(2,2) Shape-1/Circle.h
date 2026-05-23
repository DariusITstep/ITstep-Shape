#pragma once

#include "Shape.h"

class Circle : public Shape
{
private:

	size_t radius;

public:

	Circle(size_t x = 0, size_t y = 0, size_t radius = 0) : Shape(x, y), radius(radius) {}

	void show() const override
	{
		std::cout << "Circle\n";
		std::cout << "Center X: " << x << "\n";
		std::cout << "Center Y: " << y << "\n";
		std::cout << "Radius: " << radius << "\n\n";
	}

	void save(FILE* file) const override
	{
		fprintf(file, "CIRCLE %zu %zu %zu\n", x, y, radius);
	}

	void load(FILE* file) override
	{
		fscanf(file, "%zu %zu %zu",	&x, &y, &radius);
	}
};