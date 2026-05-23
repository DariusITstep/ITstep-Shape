#pragma once

#include "Shape.h"

class Square : public Shape
{
private:

	size_t side;

public:

	Square(size_t x = 0, size_t y = 0, size_t side = 0)	: Shape(x, y), side(side) {}

	void show() const override
	{
		std::cout << "Square\n";
		std::cout << "X: " << x << "\n";
		std::cout << "Y: " << y << "\n";
		std::cout << "Side: " << side << "\n\n";
	}

	void save(FILE* file) const override
	{
		fprintf(file, "SQUARE %zu %zu %zu\n", x, y, side);
	}

	void load(FILE* file) override
	{
		fscanf(file, "%zu %zu %zu",	&x, &y, &side);
	}
};