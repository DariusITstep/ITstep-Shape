#pragma once

#include <iostream>
#include <cstdio>
#include <cstring>

class Shape
{
protected:

	size_t x;
	size_t y;

public:

	Shape(size_t x = 0, size_t y = 0) : x(x), y(y) {}

	virtual void show() const = 0;

	virtual void save(FILE* file) const = 0;
	virtual void load(FILE* file) = 0;

	virtual ~Shape() = default;
};