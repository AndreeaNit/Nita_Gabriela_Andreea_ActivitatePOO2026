//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<string.h>
//using namespace std;
//
//class Farmacie
//{
//private:
//	char* denumireFarmacie;
//	int nrMedicamente;
//	double* preturiMedicamente;
//	bool esteNonStop;
//	static int contorFarmacii;
//	const int idFarmacie;
//
//public:
//	Farmacie(const char* denumireFarmacie, int nrMedicamente, double* preturiMedicamente, bool esteNonStop) :idFarmacie(contorFarmacii)
//	{
//		contorFarmacii++;
//
//		this->denumireFarmacie = new char[strlen(denumireFarmacie) + 1];
//		strcpy(this->denumireFarmacie, denumireFarmacie);
//
//		this->nrMedicamente = nrMedicamente;
//		this->preturiMedicamente = new double[nrMedicamente];
//		for (int i = 0; i < nrMedicamente; i++)
//		{
//			this->preturiMedicamente[i] = preturiMedicamente[i];
//		}
//		this->esteNonStop = esteNonStop;
//	}
//
//	Farmacie(const Farmacie& copie) :idFarmacie(contorFarmacii)
//	{
//		contorFarmacii++;
//
//		this->denumireFarmacie = new char[strlen(copie.denumireFarmacie) + 1];
//		strcpy(this->denumireFarmacie, copie.denumireFarmacie);
//
//		this->nrMedicamente = copie.nrMedicamente;
//		this->preturiMedicamente = new double[nrMedicamente];
//		for (int i = 0; i < nrMedicamente; i++)
//		{
//			this->preturiMedicamente[i] = copie.preturiMedicamente[i];
//		}
//		this->esteNonStop = copie.esteNonStop;
//	}
//
//	Farmacie operator=(const Farmacie& copie)
//	{
//		if (this != &copie)
//		{
//			if (this->denumireFarmacie != nullptr)
//			{
//				delete[] denumireFarmacie;
//			}
//
//			if (this->preturiMedicamente != nullptr)
//			{
//				delete[] preturiMedicamente;
//			}
//
//			this->denumireFarmacie = new char[strlen(copie.denumireFarmacie) + 1];
//			strcpy(this->denumireFarmacie, copie.denumireFarmacie);
//
//			this->nrMedicamente = copie.nrMedicamente;
//			this->preturiMedicamente = new double[nrMedicamente];
//			for (int i = 0; i < nrMedicamente; i++)
//			{
//				this->preturiMedicamente[i] = copie.preturiMedicamente[i];
//			}
//			this->esteNonStop = copie.esteNonStop;
//		}
//		return *this;
//	}
//
//	int getNrMedicamente()
//	{
//		return this->nrMedicamente;
//	}
//
//	void setNrMedicamente(int nrMedicamenteNou)
//	{
//		nrMedicamente = nrMedicamenteNou;
//	}
//
//	~Farmacie()
//	{
//		delete[] this->denumireFarmacie;
//		delete[] this->preturiMedicamente;
//	}
//
//	bool operator==(const Farmacie& ceva)
//	{
//		double suma = 0;
//		double sumaCeva = 0;
//		for (int i = 0; i < this->nrMedicamente; i++)
//		{
//			suma = suma + this->preturiMedicamente[i];
//		}
//
//		for (int i = 0; i < ceva.nrMedicamente; i++)
//		{
//			sumaCeva = sumaCeva + ceva.preturiMedicamente[i];
//		}
//
//		return (this->nrMedicamente == ceva.nrMedicamente) && (suma == sumaCeva);
//	}
//
//	bool operator<(int ceva)
//	{
//		if (this->nrMedicamente < ceva)
//		{
//			return true;
//		}
//		else {
//			return false;
//		}
//	}
//
//	void operator+=(int nrMedicamenteNoi)
//	{
//		this->nrMedicamente += nrMedicamenteNoi;
//	}
//
//	double operator[](int index)
//	{
//		if (index >= 0 && index < this->nrMedicamente)
//		{
//			return this->preturiMedicamente[index];
//		}
//		else
//			throw exception();
//	}
//
//	explicit operator int()
//	{
//		return this->nrMedicamente;
//	}
//
//	Farmacie operator++()
//	{
//		this->nrMedicamente++;
//		return *this;
//	}
//};
//
//int Farmacie::contorFarmacii = 0;
//
//int main()
//{
//	char nume[] = "Farmacia Sanatatea";
//	double valori[] = { 12.5, 34, 8.75 };
//	char nume1[] = "Farmacia Vita";
//	double valori1[] = { 20, 15.5, 45 };
//
//	Farmacie obj3(nume1, 3, valori1, false);
//	Farmacie obj1(nume, 3, valori, true);
//	Farmacie obj2 = obj1;
//
//	obj1 = obj3;
//
//	cout << "Nr de medicamente: " << obj1.getNrMedicamente() << endl;
//	obj1.setNrMedicamente(4);
//
//	if (obj1 == obj2)
//	{
//		cout << "Preturi totale egale" << endl;
//	}
//
//	if (obj1 < 50)
//	{
//		cout << "Farmacie cu stoc redus" << endl;
//	}
//
//	obj1 += 2;
//
//	try {
//		cout << obj1[5] << endl;
//	}
//	catch (...) {
//		cout << "Index invalid!" << endl;
//	}
//
//	cout << (int)obj1 << endl;
//
//	return 0;
//}
