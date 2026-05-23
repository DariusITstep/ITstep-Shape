#pragma once

#include "Shape.h"

class Rectangle : public Shape
{
private:

	size_t width;
	size_t height;

public:

	Rectangle(size_t x = 0,	size_t y = 0, size_t width = 0,	size_t height = 0) : 
		
		Shape(x, y),
		width(width),
		height(height) {}

	void show() const override
	{
		std::cout << "Rectangle\n";
		std::cout << "X: " << x << "\n";
		std::cout << "Y: " << y << "\n";
		std::cout << "Width: " << width << "\n";
		std::cout << "Height: " << height << "\n\n";
	}

	void save(FILE* file) const override
	{
		fprintf(file, "RECTANGLE %zu %zu %zu %zu\n", x, y, width, height);
	}

	void load(FILE* file) override
	{
		fscanf(file, "%zu %zu %zu %zu",	&x, &y, &width, &height);
	}
};