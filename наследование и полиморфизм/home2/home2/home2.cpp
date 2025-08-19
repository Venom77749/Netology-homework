#include <iostream>
#include <string>

class Figure {
public:
	virtual void print_sides() const = 0;
	virtual void print_angles() const = 0;
	virtual std::string get_name() const = 0;
};

class Triangle : public Figure
{
protected:
	int a{}, b{}, c{}; // стороны
	int A{}, B{}, C{}; // углы
	std::string name{ "Треугольник" };
public:
	Triangle(int a, int b, int c, int A, int B, int C)
	{
		this->a = a; this->b = b; this->c = c;
		this->A = A; this->B = B; this->C = C;
	}

	int get_a() const { return a; }
	int get_b() const { return b; }
	int get_c() const { return c; }
	int get_A() const { return A; }
	int get_B() const { return B; }
	int get_C() const { return C; }
	std::string get_name() const override { return name; }

	void print_sides() const override 
	{
		std::cout << "Стороны: a = " << a << ", b = " << b << ", c = " << c << std::endl;
	}

	void print_angles() const override 
	{
		std::cout << "Углы: A = " << A << ", B = " << B << ", C = " << C << std::endl;
	}
};

class Quadrangle : public Figure
{
protected:
	int a{}, b{}, c{}, d{}; // стороны
	int A{}, B{}, C{}, D{}; // углы
	std::string name{ "Четырехугольник" };
public:
	Quadrangle(int a, int b, int c, int d, int A, int B, int C, int D)
	{
		this->a = a; this->b = b; this->c = c; this->d = d;
		this->A = A; this->B = B; this->C = C;  this->D = D;
	}

	int get_a() const { return a; }
	int get_b() const { return b; }
	int get_c() const { return c; }
	int get_d() const { return d; }
	int get_A() const { return A; }
	int get_B() const { return B; }
	int get_C() const { return C; }
	int get_D() const { return D; }
	std::string get_name() const override { return name; }

	void print_sides() const override 
	{
		std::cout << "Стороны: a = " << a << ", b = " << b << ", c = " << c << ", d = " << d << std::endl;
	}

	void print_angles() const override
	{
		std::cout << "Углы: A = " << A << ", B = " << B << ", C = " << C << ", D = " << D << std::endl;
	}
};

class RectanTriangle : public Triangle
{
public:
	RectanTriangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90)
	{
		name = "Прямоугольный треугольник";
	}
};

class IsosTriangle : public Triangle
{
public:
	IsosTriangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A)
	{
		name = "Равнобедренный треугольник";
	}
};

class EquilTriangle : public Triangle
{
public:
	EquilTriangle(int a) : Triangle(a, a, a, 60, 60, 60)
	{
		name = "Равносторонний треугольник";
	}
};

class Parallelogram : public Quadrangle
{
public:
	Parallelogram(int a, int b, int A, int B) : Quadrangle(a, b, a, b, A, B, A, B)
	{
		name = "Параллелограмм";
	}
};

class Rectangle : public Parallelogram
{
public:
	Rectangle(int a, int b) : Parallelogram(a, b, 90, 90)
	{
		name = "Прямоугольник";
	}
};

class Rhombus : public Parallelogram
{
public:
	Rhombus(int a, int A, int B) : Parallelogram(a, a, A, B)
	{
		name = "Ромб";
	}

};

class Square : public Rhombus
{
public:
	Square(int a) : Rhombus(a, 90, 90)
	{
		name = "Квадрат";
	}
};

void print(Figure* figure)
{
	std::cout << figure->get_name() << ": " << std::endl;
	figure->print_sides();
	figure->print_angles();
	std::cout << std::endl;
}

int main()
{
	setlocale(LC_ALL, "rus");

	Triangle t(10, 20, 30, 50, 60, 70);
	RectanTriangle rt(10, 20, 30, 50, 60);
	IsosTriangle it(10, 20, 50, 60);
	EquilTriangle et(30);

	Quadrangle q(10, 20, 30, 40, 50, 60, 70, 80);
	Rectangle r(10, 20);
	Square s(20);
	Parallelogram p(20, 30, 30, 40);
	Rhombus rh(30, 30, 40);

	Figure* figures[] = { &t, &rt, &it, &et, &q, &r, &s, &p, &rh };
	for (int i{}; i < 9; ++i)
	{
		print(figures[i]);
	}

	return EXIT_SUCCESS;
}