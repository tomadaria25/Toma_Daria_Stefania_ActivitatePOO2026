//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//#include <string>
//using namespace std;
//
//class TelefonMobil {
//private:
//	const int id;
//	static int contor;
//	string marca;
//	char* model;
//	float pret;
//	int nrAplicatii;
//	float* dimensiuneAplicatii;
//
//public:
//	// 1. Fara id si contor in paranteze + const la pointeri
//	TelefonMobil(string marca, const char* model, float pret, int nrAplicatii, const float* dimensiuneAplicatii) :id(contor++) {
//		this->marca = marca;
//		this->model = new char[strlen(model) + 1];
//		strcpy(this->model, model);
//		this->pret = pret;
//		this->nrAplicatii = nrAplicatii;
//		this->dimensiuneAplicatii = new float[nrAplicatii];
//		for (int i = 0; i < nrAplicatii; i++)
//		{
//			this->dimensiuneAplicatii[i] = dimensiuneAplicatii[i];
//		}
//	}
//
//	TelefonMobil() :id(contor++) {
//		this->marca = "Samsung";
//		this->model = new char[strlen("Galaxy S24") + 1];
//		strcpy_s(model, strlen("Galaxy S24") + 1, "Galaxy S24");
//		this->pret = 4200;
//		this->nrAplicatii = 2;
//		this->dimensiuneAplicatii = new float[nrAplicatii];
//		dimensiuneAplicatii[0] = 1.5;
//		dimensiuneAplicatii[1] = 2.8;
//	}
//
//	TelefonMobil(const TelefonMobil& t) :id(contor++) {
//		this->marca = t.marca;
//		this->model = new char[strlen(t.model) + 1];
//		strcpy_s(model, strlen(t.model) + 1, t.model);
//		this->pret = t.pret;
//		this->nrAplicatii = t.nrAplicatii;
//		this->dimensiuneAplicatii = new float[nrAplicatii];
//		for (int i = 0; i < nrAplicatii; i++)
//		{
//			this->dimensiuneAplicatii[i] = t.dimensiuneAplicatii[i];
//		}
//	}
//
//	~TelefonMobil()
//	{
//		delete[] model;
//		delete[] dimensiuneAplicatii;
//	}
//
//	// operator =
//	TelefonMobil& operator=(const TelefonMobil& t) {
//		if (this != &t)
//		{
//			this->marca = t.marca;
//			if (this->model != NULL) delete[] model;
//			this->model = new char[strlen(t.model) + 1];
//			strcpy_s(model, strlen(t.model) + 1, t.model);
//			this->pret = t.pret;
//			this->nrAplicatii = t.nrAplicatii;
//			if (this->dimensiuneAplicatii != NULL) delete[] dimensiuneAplicatii;
//			this->dimensiuneAplicatii = new float[nrAplicatii];
//			for (int i = 0; i < nrAplicatii; i++)
//			{
//				this->dimensiuneAplicatii[i] = t.dimensiuneAplicatii[i];
//			}
//		}
//		return *this; // 2. OBLIGATORIU!
//	}
//
//	// GETTERI SI SETTERI
//	int getId() const {
//		return this->id;
//	}
//	string getMarca() const {
//		return this->marca;
//	}
//	void setMarca(string marca) {
//		this->marca = marca;
//	}
//	// 3. Lipseau getPret si setPret
//	float getPret() const {
//		return this->pret;
//	}
//	void setPret(float pret) {
//		this->pret = pret;
//	}
//	char* getModel() const {
//		return this->model;
//	}
//	void setModel(const char* model)
//	{
//		if (model != NULL && strlen(model) > 0)
//		{
//			if (this->model != NULL) delete[] this->model;
//			this->model = new char[strlen(model) + 1];
//			strcpy_s(this->model, strlen(model) + 1, model);
//		}
//	}
//	// 4. Numele scrise exact ca in main (cu litera mare) + parametrul corect
//	int getNrAplicatii() const {
//		return this->nrAplicatii;
//	}
//	float* getDimensiuneAplicatii() const {
//		return this->dimensiuneAplicatii;
//	}
//	void setDimensiuneAplicatii(int nrAplicatii, const float* dimensiuneAplicatii) {
//		if (nrAplicatii > 0 && dimensiuneAplicatii != NULL) {
//			this->nrAplicatii = nrAplicatii;
//			if (this->dimensiuneAplicatii != NULL) {
//				delete[] this->dimensiuneAplicatii;
//			}
//			this->dimensiuneAplicatii = new float[this->nrAplicatii];
//			for (int i = 0; i < this->nrAplicatii; i++) {
//				this->dimensiuneAplicatii[i] = dimensiuneAplicatii[i];
//			}
//		}
//	}
//	friend ostream& operator<<(ostream& out, const TelefonMobil& actual) {
//		out << "Marca: " << actual.marca << endl;
//		out << "Model: " << (actual.model != NULL ? actual.model : "Necunoscut");
//		out << "Pret: " << actual.pret << endl;
//		out << "Numar aplicatii: " << actual.nrAplicatii << endl;
//		out << "Dimensiune aplicatii:";
//		if (actual.nrAplicatii > 0 && actual.dimensiuneAplicatii != NULL)
//		{
//			for (int i = 0; i < actual.nrAplicatii - 1; i++)
//			{
//				out << actual.dimensiuneAplicatii[i]<<",";
//			}
//			out << actual.dimensiuneAplicatii[actual.nrAplicatii - 1] << ".";
//		}
//		else out << "Nicio aplicatie";
//		out << endl;
//		return out;
//	}
//};
//
//int TelefonMobil::contor = 100;
//
//int main()
//{
//	TelefonMobil t1;
//	// 5. new float[2], nu new int[2]
//	TelefonMobil t2("Samsung", "Galaxy S24", 4200, 2, new float[2] {1.5, 2.8});
//	TelefonMobil t3 = t2;
//	t1 = t2;
//	//operatorul <<
//	cout << t2;
//	// APEL SETTERI
//	t1.setMarca("Apple");
//	t1.setModel("iPhone 16");
//	t1.setPret(5500);
//	t1.setDimensiuneAplicatii(2, new float[2] { 2.1, 3.4 });
//
//	// APEL GETTERI
//	cout << "Id: " << t1.getId() << endl;
//	cout << "Marca: " << t1.getMarca() << endl;
//	cout << "Model: " << t1.getModel() << endl;
//	cout << "Pret: " << t1.getPret() << endl;
//	cout << "Nr aplicatii: " << t1.getNrAplicatii() << endl;
//
//	cout << "Dimensiune aplicatii: ";
//	for (int i = 0; i < t1.getNrAplicatii(); i++)
//	{
//		cout << t1.getDimensiuneAplicatii()[i] << " ";
//	}
//	cout << endl;
//	return 0;
//}