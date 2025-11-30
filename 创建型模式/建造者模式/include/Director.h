#pragma once

class Builder;
class Product;

class Director
{

public:
	Director();
	virtual ~Director();
	Builder *m_Builder;

	Product *constuct();
	void setBuilder(Builder *buider);

private:
	Builder *m_pbuilder;
};
