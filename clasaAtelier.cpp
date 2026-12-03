//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<string.h>
//using namespace std;
//
//class Atelier
//{
//private:
//	char* denumireAtelier;
//	int nrMasini;
//	double* preturiReparatii;
//	bool acceptaProgramari;
//	static int contorAteliere;
//	const int idAtelier;
//
//public:
//	Atelier(const char* denumireAtelier, int nrMasini, double* preturiReparatii, bool acceptaProgramari) :idAtelier(contorAteliere)
//	{
//		contorAteliere++;
//
//		this->denumireAtelier = new char[strlen(denumireAtelier) + 1];
//		strcpy(this->denumireAtelier, denumireAtelier);
//
//		this->nrMasini = nrMasini;
//		this->preturiReparatii = new double[nrMasini];
//		for (int i = 0; i < nrMasini; i++)
//		{
//			this->preturiReparatii[i] = preturiReparatii[i];
//		}
//		this->acceptaProgramari = acceptaProgramari;
//	}
//
//	Atelier(const Atelier& copie) :idAtelier(contorAteliere)
//	{
//		contorAteliere++;
//
//		this->denumireAtelier = new char[strlen(copie.denumireAtelier) + 1];
//		strcpy(this->denumireAtelier, copie.denumireAtelier);
//
//		this->nrMasini = copie.nrMasini;
//		this->preturiReparatii = new double[nrMasini];
//		for (int i = 0; i < nrMasini; i++)
//		{
//			this->preturiReparatii[i] = copie.preturiReparatii[i];
//		}
//		this->acceptaProgramari = copie.acceptaProgramari;
//	}
//
//	Atelier operator=(const Atelier& copie)
//	{
//		if (this != &copie)
//		{
//			if (this->denumireAtelier != nullptr)
//			{
//				delete[] denumireAtelier;
//			}
//
//			if (this->preturiReparatii != nullptr)
//			{
//				delete[] preturiReparatii;
//			}
//
//			this->denumireAtelier = new char[strlen(copie.denumireAtelier) + 1];
//			strcpy(this->denumireAtelier, copie.denumireAtelier);
//
//			this->nrMasini = copie.nrMasini;
//			this->preturiReparatii = new double[nrMasini];
//			for (int i = 0; i < nrMasini; i++)
//			{
//				this->preturiReparatii[i] = copie.preturiReparatii[i];
//			}
//			this->acceptaProgramari = copie.acceptaProgramari;
//		}
//		return *this;
//	}
//
//	int getNrMasini()
//	{
//		return this->nrMasini;
//	}
//
//	void setNrMasini(int nrMasiniNou)
//	{
//		nrMasini = nrMasiniNou;
//	}
//
//	~Atelier()
//	{
//		delete[] this->denumireAtelier;
//		delete[] this->preturiReparatii;
//	}
//
//	bool operator==(const Atelier& ceva)
//	{
//		double suma = 0;
//		double sumaCeva = 0;
//		for (int i = 0; i < this->nrMasini; i++)
//		{
//			suma = suma + this->preturiReparatii[i];
//		}
//
//		for (int i = 0; i < ceva.nrMasini; i++)
//		{
//			sumaCeva = sumaCeva + ceva.preturiReparatii[i];
//		}
//
//		return (this->nrMasini == ceva.nrMasini) && (suma == sumaCeva);
//	}
//
//	bool operator<(int ceva)
//	{
//		if (this->nrMasini < ceva)
//		{
//			return true;
//		}
//		else {
//			return false;
//		}
//	}
//
//	void operator+=(int nrMasiniNoi)
//	{
//		this->nrMasini += nrMasiniNoi;
//	}
//
//	double operator[](int index)
//	{
//		if (index >= 0 && index < this->nrMasini)
//		{
//			return this->preturiReparatii[index];
//		}
//		else
//			throw exception();
//	}
//
//	explicit operator int()
//	{
//		return this->nrMasini;
//	}
//
//	Atelier operator++()
//	{
//		this->nrMasini++;
//		return *this;
//	}
//};
//
//int Atelier::contorAteliere = 0;
//
//int main()
//{
//	char nume[] = "Atelier Auto Rapid";
//	double valori[] = { 250, 480, 1200 };
//	char nume1[] = "Service Moto Pro";
//	double valori1[] = { 300, 150, 900 };
//
//	Atelier obj3(nume1, 3, valori1, false);
//	Atelier obj1(nume, 3, valori, true);
//	Atelier obj2 = obj1;
//
//	obj1 = obj3;
//
//	cout << "Nr de masini: " << obj1.getNrMasini() << endl;
//	obj1.setNrMasini(4);
//
//	if (obj1 == obj2)
//	{
//		cout << "Costuri totale egale" << endl;
//	}
//
//	if (obj1 < 20)
//	{
//		cout << "Atelier mic" << endl;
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
