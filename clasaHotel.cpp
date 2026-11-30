

/*

#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string.h>
using namespace std;

class Hotel
{
private:
	char* denumire;
	int nrCamere;
	double* preturiCamere;
	bool esteOpen;
	static int contorHoteluri;
	const int idHotel;

public:
	//constr cu parametrii

	Hotel(char* denumire, int nrCamere, double* preturiCamere, bool esteOpen) :idHotel(contorHoteluri)
	{
		contorHoteluri++;

		this->denumire = new char[strlen(denumire) + 1];
		strcpy(denumire, denumire);

		this->nrCamere = nrCamere;
		this->preturiCamere = new double[nrCamere];
		for (int i = 0; i < nrCamere; i++)
		{
			this->preturiCamere[i] = preturiCamere[i];
		}
		this->esteOpen = esteOpen;
	}

	//constr de copiere

	Hotel(const Hotel& copie) :idHotel(contorHoteluri)
	{
		contorHoteluri++;

		this->denumire = new char[strlen(denumire) + 1];
		strcpy(copie.denumire, denumire);

		this->nrCamere = copie.nrCamere;
		this->preturiCamere = new double[nrCamere];
		for (int i = 0; i < nrCamere; i++)
		{
			this->preturiCamere[i] = copie.preturiCamere[i];
		}
		this->esteOpen = copie.esteOpen;
	}

	//op=

	//void 
	Hotel operator=(const Hotel& copie)
	{
		if (this->denumire != nullptr)
		{
			delete[] denumire;
		}

		if (this->preturiCamere != nullptr)
		{
			delete[] preturiCamere;
		}


		this->denumire = new char[strlen(denumire) + 1];
		strcpy(copie.denumire, denumire);

		this->nrCamere = copie.nrCamere;
		this->preturiCamere = new double[nrCamere];
		for (int i = 0; i < nrCamere; i++)
		{
			this->preturiCamere[i] = copie.preturiCamere[i];
		}
		this->esteOpen = copie.esteOpen;


		return *this;
	}

	//get

	int getNrCamere()
	{
		return this->nrCamere;
	}

	//set 
	void setNrCamere(int nrCamereNou)
	{
		nrCamere = nrCamereNou;
	}


	//destructor
	~Hotel()
	{
		delete[] this->denumire;
		delete[] this->preturiCamere;

	}

	//op==
	bool operator==(const Hotel& ceva)
	{
		double suma = 0;
		double sumaCeva = 0;
		for (int i = 0; i < this->nrCamere; i++)
		{
			suma = suma + this->preturiCamere[i];
		}

		for (int i = 0; i < ceva.nrCamere; i++)
		{
			sumaCeva = sumaCeva + ceva.preturiCamere[i];
		}

		return (this->nrCamere == ceva.nrCamere) && (suma == sumaCeva);
	}

	//op < 

	bool operator<(int ceva)
	{
		if (this->nrCamere < ceva)
		{
			return true;
		}
		else {
			return false;
		}
	}

	//op+=

	void operator+=(float sumaDeReturnat)
	{
		this->nrCamere += sumaDeReturnat;
	}


	//op index
	//index scoate pretul camerei de pe o anumita pozitie,
	// are nevoie de verificare pt a fi in parametrii 
	float operator[](int index)
	{
		if (index >= 0 && this->nrCamere < index)
		{
			return this->preturiCamere[index];
		}
		else
			throw exception();
	}

	//op cast explicit
	explicit operator int()
	{
		return this->nrCamere;
	}

	//preincrementare++
	Hotel operator++()
	{
		this->nrCamere++;
		return *this;
	}
};


//static se initializeaza in afara clasei
int Hotel::contorHoteluri = 0;


int main()
{
	char nume[] = "Atena";
	double preturi[] = { 120, 400, 500 };
	char nume1[] = "La vie est belle";
	double preturi1[] = { 1000, 350, 750 };

	Hotel h3(nume1, 3, preturi1, true);

	//apel constr cu parametrii
	Hotel h1(nume, 3, preturi, true);

	//apel constructor de copiere
	Hotel h2 = h1;


	//apel op=
	h1 = h3;

	//apel get
	cout << "nr de camere" << h1.getNrCamere() << endl;


	//apel set
	h1.setNrCamere(4);

	//op==
	if (h1 == h2)
	{
		//
	}

	//op < > tot cu if


	//op+=

	h1 += 4;

	///op index

	try {
		//cout h1[5] <<endl;  //index in afara limitelor, de ex eu am doar 3 camere
	}
	catch (...) {
		//cout " index invalid!"
	}


	//cast explicit
	//cout << ( tipul returnat pe care l am schimbat)h1;
												//numele obiectului




	return 0;
	//la operatorii ==, << si >> dezaloc memoria pentru a nu avea memory leaks
}

*/