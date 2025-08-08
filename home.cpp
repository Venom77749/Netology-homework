#include <iostream>
#include <fstream>
#include <string>

class address
{
private:
	std::string city{};
	std::string street{};
	int home{};
	int apartment{};
public:
	address(std::string _city, std::string _street, int _home, int _apartment)
	{
		city = _city;
		street = _street;
		home = _home;
		apartment = _apartment;
	}

	std::string get_output_address()
	{
		return city + ", " + street + ", " + std::to_string(home) + ", " + std::to_string(apartment);
	}
};

int main()
{
	std::ifstream infile("in.txt");
	if (!infile.is_open())
	{
		std::cout << "Failed to open an in.TXT file for reading";
		return 1;
	}
		int num{};
		infile >> num;
		address** addresses{ new address * [num] {} };

		for (int i{}; i < num; ++i)
		{
			std::string city{}, street{};
			int home{}, apartment{};
			infile >> city >> street >> home >> apartment;
			addresses[i] = new address(city, street, home, apartment);
		}

	infile.close();

	std::ofstream outfile("out.txt");
	if (!outfile.is_open())
	{
		std::cout << "Failed to open the Out.txt file for recording";
		return 1;
	}
		outfile << num << std::endl;
		for (int i{num - 1}; i >= 0 ; --i)
		{
			outfile << addresses[i]->get_output_address() << std::endl;
		}

	outfile.close();

	for (int i{}; i < num; ++i)
	{
		delete addresses[i];
	}
	delete[] addresses;

	return EXIT_SUCCESS;
}