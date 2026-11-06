//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<string.h>
//using namespace std;
//
//class Masina
//{
//private:
//	char* marca;
//	int nrRevizii;
//	double* costuriRevizii;
//	bool esteElectrica;
//	static int contorMasini;
//	const int idMasina;
//
//public:
//	Masina(const char* marca, int nrRevizii, double* costuriRevizii, bool esteElectrica) :idMasina(contorMasini)
//	{
//		contorMasini++;
//
//		this->marca = new char[strlen(marca) + 1];
//		strcpy(this->marca, marca);
//
//		this->nrRevizii = nrRevizii;
//		this->costuriRevizii = new double[nrRevizii];
//		for (int i = 0; i < nrRevizii; i++)
//		{
//			this->costuriRevizii[i] = costuriRevizii[i];
//		}
//		this->esteElectrica = esteElectrica;
//	}
//
//	Masina(const Masina& copie) :idMasina(contorMasini)
//	{
//		contorMasini++;
//
//		this->marca = new char[strlen(copie.marca) + 1];
//		strcpy(this->marca, copie.marca);
//
//		this->nrRevizii = copie.nrRevizii;
//		this->costuriRevizii = new double[nrRevizii];
//		for (int i = 0; i < nrRevizii; i++)
//		{
//			this->costuriRevizii[i] = copie.costuriRevizii[i];
//		}
//		this->esteElectrica = copie.esteElectrica;
//	}
//
//	Masina operator=(const Masina& copie)
//	{
//		if (this != &copie)
//		{
//			if (this->marca != nullptr)
//			{
//				delete[] marca;
//			}
//
//			if (this->costuriRevizii != nullptr)
//			{
//				delete[] costuriRevizii;
//			}
//
//			this->marca = new char[strlen(copie.marca) + 1];
//			strcpy(this->marca, copie.marca);
//
//			this->nrRevizii = copie.nrRevizii;
//			this->costuriRevizii = new double[nrRevizii];
//			for (int i = 0; i < nrRevizii; i++)
//			{
//				this->costuriRevizii[i] = copie.costuriRevizii[i];
//			}
//			this->esteElectrica = copie.esteElectrica;
//		}
//		return *this;
//	}
//
//	int getNrRevizii()
//	{
//		return this->nrRevizii;
//	}
//
//	void setNrRevizii(int nrReviziiNou)
//	{
//		nrRevizii = nrReviziiNou;
//	}
//
//	~Masina()
//	{
//		delete[] this->marca;
//		delete[] this->costuriRevizii;
//	}
//
//	bool operator==(const Masina& ceva)
//	{
//		double suma = 0;
//		double sumaCeva = 0;
//		for (int i = 0; i < this->nrRevizii; i++)
//		{
//			suma = suma + this->costuriRevizii[i];
//		}
//
//		for (int i = 0; i < ceva.nrRevizii; i++)
//		{
//			sumaCeva = sumaCeva + ceva.costuriRevizii[i];
//		}
//
//		return (this->nrRevizii == ceva.nrRevizii) && (suma == sumaCeva);
//	}
//
//	bool operator<(int ceva)
//	{
//		if (this->nrRevizii < ceva)
//		{
//			return true;
//		}
//		else {
//			return false;
//		}
//	}
//
//	void operator+=(int reviziiNoi)
//	{
//		this->nrRevizii += reviziiNoi;
//	}
//
//	double operator[](int index)
//	{
//		if (index >= 0 && index < this->nrRevizii)
//		{
//			return this->costuriRevizii[index];
//		}
//		else
//			throw exception();
//	}
//
//	explicit operator int()
//	{
//		return this->nrRevizii;
//	}
//
//	Masina operator++()
//	{
//		this->nrRevizii++;
//		return *this;
//	}
//};
//
//int Masina::contorMasini = 0;
//
//int main()
//{
//	char nume[] = "Dacia";
//	double costuri[] = { 450, 600, 520 };
//	char nume1[] = "Tesla";
//	double costuri1[] = { 200, 350, 150 };
//
//	Masina m3(nume1, 3, costuri1, true);
//	Masina m1(nume, 3, costuri, false);
//	Masina m2 = m1;
//
//	m1 = m3;
//
//	cout << "Nr de revizii: " << m1.getNrRevizii() << endl;
//	m1.setNrRevizii(4);
//
//	if (m1 == m2)
//	{
//		cout << "Costuri egale" << endl;
//	}
//
//	if (m1 < 5)
//	{
//		cout << "Masina relativ noua" << endl;
//	}
//
//	m1 += 1;
//
//	try {
//		cout << m1[5] << endl;
//	}
//	catch (...) {
//		cout << "Index invalid!" << endl;
//	}
//
//	cout << (int)m1 << endl;
//
//	return 0;
//}