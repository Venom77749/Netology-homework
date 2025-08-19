#include <iostream>
#include <string>

class Figure
{
protected:
	std::string name{ "Фигура" };
	int sides_count = 0;
public:
	virtual void print_info() const
	{
		std::cout << name << ": " << std::endl;
		std::cout << "Количество сторон: " << sides_count << std::endl;
		std::cout << (check() ? "Правильная" : "Неправильная") << std::endl;
	}

	virtual bool check() const
	{
		return sides_count == 0;
	}

	virtual std::string get_name() const
	{
		return name;
	}
};

class Triangle : public Figure
{
protected:
	int a{}, b{}, c{}; // стороны
	int A{}, B{}, C{}; // углы
public:
	Triangle(int a, int b, int c, int A, int B, int C)
	{
		this->a = a; this->b = b; this->c = c;
		this->A = A; this->B = B; this->C = C;
		name = "Треугольник";
		sides_count = 3;
	}

	void print_info() const override
	{
		Figure::print_info();
		std::cout << "Стороны: a = " << a << " b = " << b << " c = " << c << std::endl;
		std::cout << "Углы: A = " << A << " B = " << B << " C = " << C << std::endl;
	}

	bool check() const override
	{
		bool base_check = (sides_count == 3);
		bool angles_sum = (A + B + C == 180);
		return base_check && angles_sum;
	}

};

class Quadrangle : public Figure
{
protected:
	int a{}, b{}, c{}, d{}; // стороны
	int A{}, B{}, C{}, D{}; // углы
public:
	Quadrangle(int a, int b, int c, int d, int A, int B, int C, int D)
	{
		this->a = a; this->b = b; this->c = c; this->d = d;
		this->A = A; this->B = B; this->C = C;  this->D = D;
		name = "Четырёхугольник";
		sides_count = 4;
	}

	void print_info() const override
	{
		Figure::print_info();
		std::cout << "Стороны: a = " << a << " b = " << b << " c = " << c << " d = " << d << std::endl;
		std::cout << "Углы: A = " << A << " B = " << B << " C = " << C << " D = " << D << std::endl;
	}

	bool check() const override
	{
		bool base_check = (sides_count == 4);
		bool angles_sum = (A + B + C + D == 360);
		return base_check && angles_sum;
	}
};

class RectanTriangle : public Triangle
{
public:
	RectanTriangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90)
	{
		name = "Прямоугольный треугольник";
	}

	bool check() const override
	{
		bool base_check = Triangle::check();
		bool c_angle = (C == 90);
		return base_check && c_angle;
	}
};

class IsosTriangle : public Triangle
{
public:
	IsosTriangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A)
	{
		name = "Равнобедренный треугольник";
	}

	bool check() const override {
		bool base_check = Triangle::check();
		bool sides_equal = (a == c);
		bool angles_equal = (A == C);
		return base_check && sides_equal && angles_equal;
	}
};

class EquilTriangle : public Triangle
{
public:
	EquilTriangle(int a) : Triangle(a, a, a, 60, 60, 60)
	{
		name = "Равносторонний треугольник";
	}

	bool check() const override
	{
		bool base_check = Triangle::check();
		bool sides_equal = (a == b && b == c);
		bool angles_equal = (A == 60 && B == 60 && C == 60);
		return base_check && sides_equal && angles_equal;
	}
};

class Parallelogram : public Quadrangle
{
public:
	Parallelogram(int a, int b, int A, int B) : Quadrangle(a, b, a, b, A, B, A, B)
	{
		name = "Параллелограмм";
	}

	bool check() const override
	{
		bool base_check = Quadrangle::check();
		bool sides_pair_equal = (a == c && b == d);
		bool angles_pair_equal = (A == C && B == D);
		return base_check && sides_pair_equal && angles_pair_equal;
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

	bool check() const override {
		bool base_check = Quadrangle::check();
		bool all_sides_equal = (a == b && b == c && c == d);
		bool angles_pair_equal = (A == C && B == D);
		return base_check && all_sides_equal && angles_pair_equal;
	}

};

class Square : public Rhombus
{
public:
	Square(int a) : Rhombus(a, 90, 90)
	{
		name = "Квадрат";
	}

	bool check() const override {
		bool base_check = Quadrangle::check();
		bool all_sides_equal = (a == b && b == c && c == d);
		bool all_angles_90 = (A == 90 && B == 90 && C == 90 && D == 90);
		return base_check && all_sides_equal && all_angles_90;
	}
};

void print(Figure* figure)
{
	if (figure)
	{
		figure->print_info();
		std::cout << std::endl;
	}
}

int main()
{
	setlocale(LC_ALL, "rus");

	Figure* figures[] = {
		new Figure(),
		new Triangle(10, 20, 30, 50, 60, 70),
		new RectanTriangle(10, 20, 30, 50, 40),
		new RectanTriangle(10, 20, 30, 50, 60),
		new IsosTriangle(10, 20, 50, 60),
		new EquilTriangle(30),
		new Quadrangle(10, 20, 30, 40, 50, 60, 70, 80),
		new Rectangle(10, 20),
		new Square(20),
		new Parallelogram(20, 30, 30, 40),
		new Rhombus(30, 30, 40)
	};

	int n = sizeof(figures) / sizeof(figures[0]);

	for (int i = 0; i < n; ++i)
	{
		print(figures[i]);
	}

	for (int i = 0; i < n; ++i)
	{
		delete figures[i];
	}

	return EXIT_SUCCESS;
}