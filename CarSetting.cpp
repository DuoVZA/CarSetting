#include <iostream>
using namespace std;

class Car
{
	char* model;
	char* country;
	char* color;
	int year;
	double price;
public:
	Car() // конструктор по умолчанию.
	{
		model = nullptr;
		country = nullptr;
		color = nullptr;
		year = 0;
		price = 0.0;
	}
	Car(const char* mdl, const char* cntr, const char* clr, int yr, double prc) // конструктор с параметрами
	{
		model = new char[strlen(mdl) + 1];
		strcpy_s(model, strlen(mdl) + 1, mdl);

		country = new char[strlen(cntr) + 1];
		strcpy_s(country, strlen(cntr) + 1, cntr);

		color = new char[strlen(clr) + 1];
		strcpy_s(color, strlen(clr) + 1, clr);

		year = yr;

		price = prc;
	}

	Car(const Car& car) // constructor of copy
	{
		model = new char[strlen(car.model) + 1];
		strcpy_s(model, strlen(car.model) + 1, car.model);

		country = new char[strlen(car.country) + 1];
		strcpy_s(country, strlen(car.country) + 1, car.country);

		color = new char[strlen(car.color) + 1];
		strcpy_s(color, strlen(car.color) + 1, car.color);

		year = car.year;

		price = car.price;
	}

	~Car() // destructor
	{
		delete[] model;
		delete[] country;
		delete[] color;
	}

	void SetYear(int yr)
	{
		year = yr;
	}
	int GetYear()
	{
		return year;
	}

	void SetPrice(double prc)
	{
		price = prc;
	}
	double GetPrice()
	{
		return price;
	}
	void Init(const char* mdl, const char* cntr, const char* clr, int yr, double prc)
	{
		if (model != nullptr) // если в name адрес участка в куче 
		{
			delete[]model; // удаляем
		}
		model = new char[strlen(mdl) + 1];
		strcpy_s(model, strlen(mdl) + 1, mdl);

		if (country != nullptr) // если в name адрес участка в куче 
		{
			delete[]country; // удаляем
		}
		country = new char[strlen(cntr) + 1];
		strcpy_s(country, strlen(cntr) + 1, cntr);

		if (color != nullptr) // если в name адрес участка в куче 
		{
			delete[]color; // удаляем
		}
		color = new char[strlen(clr) + 1];
		strcpy_s(color, strlen(clr) + 1, clr);

		year = yr;

		price = prc;
	}
	void Print()
	{
		cout << "___________________________"
			<< "\nModel: " << model
			<< "\nCountry: " << country
			<< "\nColor: " << color
			<< "\nYear: " << year
			<< "\nPrice: " << price
			<< "\n___________________________"
			<< endl;
	}
};

int main() // клент
{
	Car car1; // виклик конструктора без параметрів
	car1.Init("Tesla", "USA", "Black", 2023, 55000);
	car1.Print();

	Car car2("BMW", "Germany", "White", 2020, 42000); // виклик конструктора з параметрами
	car2.Print();

	Car car3 = car1;
	car3.Print();
}