#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<cstring>
using namespace std;
class Actiune
{
private:
	static int numarActiuni;
	const int idActiune;
	char* simbolBursier;
	double pretCurent;


public:
	Actiune() :idActiune(idActiune)
	{

		this->simbolBursier = new char[strlen(simbolBursier)];
		strcpy(simbolBursier, simbolBursier + 1);
		this->pretCurent = 0;
	}


	Actiune(char* simbolBursier, double pretCurent) :idActiune(idActiune)
	{

		this->simbolBursier = new char[strlen(simbolBursier)];
		strcpy(simbolBursier, simbolBursier + 1);
		this->pretCurent = 0;
	}

	~Actiune()
	{
		delete[] simbolBursier;
	}


	Actiune(Actiune const& copie) :idActiune(copie.idActiune)
	{

		this->simbolBursier = new char[strlen(simbolBursier)];
		strcpy(simbolBursier, copie.simbolBursier + 1);
		this->pretCurent = copie.pretCurent;
	}

	void operator=(Actiune const& op)
	{

		this->simbolBursier = new char[strlen(simbolBursier)];
		strcpy(simbolBursier, op.simbolBursier + 1);
		this->pretCurent = op.pretCurent;
	}

};
int main()
{
	Actiune actiuneGenerala;
	char* simbolBursier = {};
	Actiune A1(simbolBursier, 254548989);
	Actiune A2(simbolBursier, 4444444444);
	Actiune A3(simbolBursier, 5555555555);

	A3 = A2;


}