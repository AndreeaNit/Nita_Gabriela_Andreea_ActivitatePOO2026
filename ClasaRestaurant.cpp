//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<string.h>
//using namespace std;
//
//class Restaurant
//{
//private:
//	char* numeRestaurant;
//	int nrPreparate;
//	double* preturiPreparate;
//	bool areLivrare;
//	static int contorRestaurante;
//	const int idRestaurant;
//
//public:
//	Restaurant(const char* numeRestaurant, int nrPreparate, double* preturiPreparate, bool areLivrare) :idRestaurant(contorRestaurante)
//	{
//		contorRestaurante++;
//
//		this->numeRestaurant = new char[strlen(numeRestaurant) + 1];
//		strcpy(this->numeRestaurant, numeRestaurant);
//
//		this->nrPreparate = nrPreparate;
//		this->preturiPreparate = new double[nrPreparate];
//		for (int i = 0; i < nrPreparate; i++)
//		{
//			this->preturiPreparate[i] = preturiPreparate[i];
//		}
//		this->areLivrare = areLivrare;
//	}
//
//	Restaurant(const Restaurant& copie) :idRestaurant(contorRestaurante)
//	{
//		contorRestaurante++;
//
//		this->numeRestaurant = new char[strlen(copie.numeRestaurant) + 1];
//		strcpy(this->numeRestaurant, copie.numeRestaurant);
//
//		this->nrPreparate = copie.nrPreparate;
//		this->preturiPreparate = new double[nrPreparate];
//		for (int i = 0; i < nrPreparate; i++)
//		{
//			this->preturiPreparate[i] = copie.preturiPreparate[i];
//		}
//		this->areLivrare = copie.areLivrare;
//	}
//
//	Restaurant operator=(const Restaurant& copie)
//	{
//		if (this != &copie)
//		{
//			if (this->numeRestaurant != nullptr)
//			{
//				delete[] numeRestaurant;
//			}
//
//			if (this->preturiPreparate != nullptr)
//			{
//				delete[] preturiPreparate;
//			}
//
//			this->numeRestaurant = new char[strlen(copie.numeRestaurant) + 1];
//			strcpy(this->numeRestaurant, copie.numeRestaurant);
//
//			this->nrPreparate = copie.nrPreparate;
//			this->preturiPreparate = new double[nrPreparate];
//			for (int i = 0; i < nrPreparate; i++)
//			{
//				this->preturiPreparate[i] = copie.preturiPreparate[i];
//			}
//			this->areLivrare = copie.areLivrare;
//		}
//		return *this;
//	}
//
//	int getNrPreparate()
//	{
//		return this->nrPreparate;
//	}
//
//	void setNrPreparate(int nrPreparateNou)
//	{
//		nrPreparate = nrPreparateNou;
//	}
//
//	~Restaurant()
//	{
//		delete[] this->numeRestaurant;
//		delete[] this->preturiPreparate;
//	}
//
//	bool operator==(const Restaurant& ceva)
//	{
//		double suma = 0;
//		double sumaCeva = 0;
//		for (int i = 0; i < this->nrPreparate; i++)
//		{
//			suma = suma + this->preturiPreparate[i];
//		}
//
//		for (int i = 0; i < ceva.nrPreparate; i++)
//		{
//			sumaCeva = sumaCeva + ceva.preturiPreparate[i];
//		}
//
//		return (this->nrPreparate == ceva.nrPreparate) && (suma == sumaCeva);
//	}
//
//	bool operator<(int ceva)
//	{
//		if (this->nrPreparate < ceva)
//		{
//			return true;
//		}
//		else {
//			return false;
//		}
//	}
//
//	void operator+=(int preparateNoi)
//	{
//		this->nrPreparate += preparateNoi;
//	}
//
//	double operator[](int index)
//	{
//		if (index >= 0 && index < this->nrPreparate)
//		{
//			return this->preturiPreparate[index];
//		}
//		else
//			throw exception();
//	}
//
//	explicit operator int()
//	{
//		return this->nrPreparate;
//	}
//
//	Restaurant operator++()
//	{
//		this->nrPreparate++;
//		return *this;
//	}
//};
//
//int Restaurant::contorRestaurante = 0;
//
//int main()
//{
//	char nume[] = "Trattoria";
//	double preturi[] = { 35.5, 42.0, 28.0 };
//	char nume1[] = "Bistro Central";
//	double preturi1[] = { 50.0, 65.5, 30.0 };
//
//	Restaurant r3(nume1, 3, preturi1, true);
//	Restaurant r1(nume, 3, preturi, true);
//	Restaurant r2 = r1;
//
//	r1 = r3;
//
//	cout << "Nr de preparate: " << r1.getNrPreparate() << endl;
//	r1.setNrPreparate(4);
//
//	if (r1 == r2)
//	{
//		cout << "Meniuri egale" << endl;
//	}
//
//	if (r1 < 10)
//	{
//		cout << "Meniu restrans" << endl;
//	}
//
//	r1 += 2;
//
//	try {
//		cout << r1[5] << endl;
//	}
//	catch (...) {
//		cout << "Index invalid!" << endl;
//	}
//
//	cout << (int)r1 << endl;
//
//	return 0;
//}