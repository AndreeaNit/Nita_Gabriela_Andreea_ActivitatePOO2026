//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<string.h>
//using namespace std;
//
//class Magazin
//{
//private:
//	char* denumireMagazin;
//	int nrAngajati;
//	double* salariiAngajati;
//	bool esteNonStop;
//	static int contorMagazine;
//	const int idMagazin;
//
//public:
//	Magazin(const char* denumireMagazin, int nrAngajati, double* salariiAngajati, bool esteNonStop) :idMagazin(contorMagazine)
//	{
//		contorMagazine++;
//
//		this->denumireMagazin = new char[strlen(denumireMagazin) + 1];
//		strcpy(this->denumireMagazin, denumireMagazin);
//
//		this->nrAngajati = nrAngajati;
//		this->salariiAngajati = new double[nrAngajati];
//		for (int i = 0; i < nrAngajati; i++)
//		{
//			this->salariiAngajati[i] = salariiAngajati[i];
//		}
//		this->esteNonStop = esteNonStop;
//	}
//
//	Magazin(const Magazin& copie) :idMagazin(contorMagazine)
//	{
//		contorMagazine++;
//
//		this->denumireMagazin = new char[strlen(copie.denumireMagazin) + 1];
//		strcpy(this->denumireMagazin, copie.denumireMagazin);
//
//		this->nrAngajati = copie.nrAngajati;
//		this->salariiAngajati = new double[nrAngajati];
//		for (int i = 0; i < nrAngajati; i++)
//		{
//			this->salariiAngajati[i] = copie.salariiAngajati[i];
//		}
//		this->esteNonStop = copie.esteNonStop;
//	}
//
//	Magazin operator=(const Magazin& copie)
//	{
//		if (this != &copie)
//		{
//			if (this->denumireMagazin != nullptr)
//			{
//				delete[] denumireMagazin;
//			}
//
//			if (this->salariiAngajati != nullptr)
//			{
//				delete[] salariiAngajati;
//			}
//
//			this->denumireMagazin = new char[strlen(copie.denumireMagazin) + 1];
//			strcpy(this->denumireMagazin, copie.denumireMagazin);
//
//			this->nrAngajati = copie.nrAngajati;
//			this->salariiAngajati = new double[nrAngajati];
//			for (int i = 0; i < nrAngajati; i++)
//			{
//				this->salariiAngajati[i] = copie.salariiAngajati[i];
//			}
//			this->esteNonStop = copie.esteNonStop;
//		}
//		return *this;
//	}
//
//	int getNrAngajati()
//	{
//		return this->nrAngajati;
//	}
//
//	void setNrAngajati(int nrAngajatiNou)
//	{
//		nrAngajati = nrAngajatiNou;
//	}
//
//	~Magazin()
//	{
//		delete[] this->denumireMagazin;
//		delete[] this->salariiAngajati;
//	}
//
//	bool operator==(const Magazin& ceva)
//	{
//		double suma = 0;
//		double sumaCeva = 0;
//		for (int i = 0; i < this->nrAngajati; i++)
//		{
//			suma = suma + this->salariiAngajati[i];
//		}
//
//		for (int i = 0; i < ceva.nrAngajati; i++)
//		{
//			sumaCeva = sumaCeva + ceva.salariiAngajati[i];
//		}
//
//		return (this->nrAngajati == ceva.nrAngajati) && (suma == sumaCeva);
//	}
//
//	bool operator<(int ceva)
//	{
//		if (this->nrAngajati < ceva)
//		{
//			return true;
//		}
//		else {
//			return false;
//		}
//	}
//
//	void operator+=(int angajatiNoi)
//	{
//		this->nrAngajati += angajatiNoi;
//	}
//
//	double operator[](int index)
//	{
//		if (index >= 0 && index < this->nrAngajati)
//		{
//			return this->salariiAngajati[index];
//		}
//		else
//			throw exception();
//	}
//
//	explicit operator int()
//	{
//		return this->nrAngajati;
//	}
//
//	Magazin operator++()
//	{
//		this->nrAngajati++;
//		return *this;
//	}
//};
//
//int Magazin::contorMagazine = 0;
//
//int main()
//{
//	char nume[] = "Market Express";
//	double salarii[] = { 3200, 3500, 4100 };
//	char nume1[] = "Supermarket Nord";
//	double salarii1[] = { 3000, 3800, 5000 };
//
//	Magazin mag3(nume1, 3, salarii1, false);
//	Magazin mag1(nume, 3, salarii, true);
//	Magazin mag2 = mag1;
//
//	mag1 = mag3;
//
//	cout << "Nr de angajati: " << mag1.getNrAngajati() << endl;
//	mag1.setNrAngajati(4);
//
//	if (mag1 == mag2)
//	{
//		cout << "Bugete salariale egale" << endl;
//	}
//
//	if (mag1 < 10)
//	{
//		cout << "Magazin de cartier" << endl;
//	}
//
//	mag1 += 2;
//
//	try {
//		cout << mag1[5] << endl;
//	}
//	catch (...) {
//		cout << "Index invalid!" << endl;
//	}
//
//	cout << (int)mag1 << endl;
//
//	return 0;
//}