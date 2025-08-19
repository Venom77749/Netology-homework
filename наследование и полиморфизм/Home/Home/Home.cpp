#include <iostream>


class Calculator
{
public:
	double num1{}, num2{};
	
	double add(double num1, double num2)
	{
		return num1 + num2;
	}

	double multiply(double num1, double num2)
	{
		return num1 * num2;
	}

	double subtract_1_2(double num1, double num2)
	{
		return num2 - num1;
	}

	double subtract_2_1(double num1, double num2)
	{
		return num1 - num2;
	}

	double divide_1_2(double num1, double num2)
	{
		return num1 / num2;
	}

	double divide_2_1(double num1, double num2)
	{
		return num2 / num1;
	}

	bool set_num1(double num1)
	{
		if (num1 != 0)
		{
			this->num1 = num1;
			return true;
		}
		else
		{
			return false;
		}
	}

	bool set_num2(double num2)
	{
		if (num2 != 0)
		{
			this->num2 = num2;
			return true;
		}
		else
		{
			return false;
		}
	}
};


int main()
{
	Calculator calculator;
	while (true)
	{
		do
		{
			std::cout << "Enter num1: ";
			std::cin >> calculator.num1;
			if (!calculator.set_num1(calculator.num1))
				std::cout << "Incorrect input!" << std::endl;
		} while (!calculator.set_num1(calculator.num1));

		do
		{
			std::cout << "Enter num2: ";
			std::cin >> calculator.num2;
			if (!calculator.set_num2(calculator.num2))
				std::cout << "Incorrect input!" << std::endl;
		} while (!calculator.set_num2(calculator.num2));

		std::cout << "\nnum1 + num2 = " << calculator.add(calculator.num1, calculator.num2) << std::endl;
		std::cout << "num1 * num2 = " << calculator.multiply(calculator.num1, calculator.num2) << std::endl;
		std::cout << "num2 - num1 = " << calculator.subtract_1_2(calculator.num1, calculator.num2) << std::endl;
		std::cout << "num1 - num2 = " << calculator.subtract_2_1(calculator.num1, calculator.num2) << std::endl;
		std::cout << "num1 / num2 = " << calculator.divide_1_2(calculator.num1, calculator.num2) << std::endl;
		std::cout << "num2 / num1 = " << calculator.divide_2_1(calculator.num1, calculator.num2) << std::endl << std::endl;
	}


	return EXIT_SUCCESS;
}