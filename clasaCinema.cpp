//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<string.h>
//using namespace std;
//
//class Cinema
//{
//private:
//	char* denumireCinema;
//	int nrFilme;
//	double* preturiBilete;
//	bool areSala3D;
//	static int contorCinematografe;
//	const int idCinema;
//
//public:
//	Cinema(const char* denumireCinema, int nrFilme, double* preturiBilete, bool areSala3D) :idCinema(contorCinematografe)
//	{
//		contorCinematografe++;
//
//		this->denumireCinema = new char[strlen(denumireCinema) + 1];
//		strcpy(this->denumireCinema, denumireCinema);
//
//		this->nrFilme = nrFilme;
//		this->preturiBilete = new double[nrFilme];
//		for (int i = 0; i < nrFilme; i++)
//		{
//			this->preturiBilete[i] = preturiBilete[i];
//		}
//		this->areSala3D = areSala3D;
//	}
//
//	Cinema(const Cinema& copie) :idCinema(contorCinematografe)
//	{
//		contorCinematografe++;
//
//		this->denumireCinema = new char[strlen(copie.denumireCinema) + 1];
//		strcpy(this->denumireCinema, copie.denumireCinema);
//
//		this->nrFilme = copie.nrFilme;
//		this->preturiBilete = new double[nrFilme];
//		for (int i = 0; i < nrFilme; i++)
//		{
//			this->preturiBilete[i] = copie.preturiBilete[i];
//		}
//		this->areSala3D = copie.areSala3D;
//	}
//
//	Cinema operator=(const Cinema& copie)
//	{
//		if (this != &copie)
//		{
//			if (this->denumireCinema != nullptr)
//			{
//				delete[] denumireCinema;
//			}
//
//			if (this->preturiBilete != nullptr)
//			{
//				delete[] preturiBilete;
//			}
//
//			this->denumireCinema = new char[strlen(copie.denumireCinema) + 1];
//			strcpy(this->denumireCinema, copie.denumireCinema);
//
//			this->nrFilme = copie.nrFilme;
//			this->preturiBilete = new double[nrFilme];
//			for (int i = 0; i < nrFilme; i++)
//			{
//				this->preturiBilete[i] = copie.preturiBilete[i];
//			}
//			this->areSala3D = copie.areSala3D;
//		}
//		return *this;
//	}
//
//	int getNrFilme()
//	{
//		return this->nrFilme;
//	}
//
//	void setNrFilme(int nrFilmeNou)
//	{
//		nrFilme = nrFilmeNou;
//	}
//
//	~Cinema()
//	{
//		delete[] this->denumireCinema;
//		delete[] this->preturiBilete;
//	}
//
//	bool operator==(const Cinema& ceva)
//	{
//		double suma = 0;
//		double sumaCeva = 0;
//		for (int i = 0; i < this->nrFilme; i++)
//		{
//			suma = suma + this->preturiBilete[i];
//		}
//
//		for (int i = 0; i < ceva.nrFilme; i++)
//		{
//			sumaCeva = sumaCeva + ceva.preturiBilete[i];
//		}
//
//		return (this->nrFilme == ceva.nrFilme) && (suma == sumaCeva);
//	}
//
//	bool operator<(int ceva)
//	{
//		if (this->nrFilme < ceva)
//		{
//			return true;
//		}
//		else {
//			return false;
//		}
//	}
//
//	void operator+=(int nrFilmeNoi)
//	{
//		this->nrFilme += nrFilmeNoi;
//	}
//
//	double operator[](int index)
//	{
//		if (index >= 0 && index < this->nrFilme)
//		{
//			return this->preturiBilete[index];
//		}
//		else
//			throw exception();
//	}
//
//	explicit operator int()
//	{
//		return this->nrFilme;
//	}
//
//	Cinema operator++()
//	{
//		this->nrFilme++;
//		return *this;
//	}
//};
//
//int Cinema::contorCinematografe = 0;
//
//int main()
//{
//	char nume[] = "Cinema Grand";
//	double valori[] = { 25, 30, 35 };
//	char nume1[] = "Cinema Plaza";
//	double valori1[] = { 22, 28, 40 };
//
//	Cinema obj3(nume1, 3, valori1, false);
//	Cinema obj1(nume, 3, valori, true);
//	Cinema obj2 = obj1;
//
//	obj1 = obj3;
//
//	cout << "Nr de filme: " << obj1.getNrFilme() << endl;
//	obj1.setNrFilme(4);
//
//	if (obj1 == obj2)
//	{
//		cout << "Incasari potentiale egale" << endl;
//	}
//
//	if (obj1 < 8)
//	{
//		cout << "Cinema cu program restrans" << endl;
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
