//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <fstream>
//using namespace std;
//
//class Laptop {
//private:
//	string brand;
//	char* procesor;
//	float pret;
//	int nrPorturi;
//	int* tipPorturi;
//	const int id;
//	static int contor;
//public:
//	Laptop(string brand, const char* procesor, float pret, int nrPorturi,const int* tipPorturi):id(contor++) {
//		this->brand = brand;
//		this->procesor = new char[strlen(procesor) + 1];
//		strcpy(this->procesor, procesor);
//		this->pret = pret;
//		this->nrPorturi = nrPorturi;
//		this->tipPorturi = new int[nrPorturi];
//		for (int i = 0; i < nrPorturi; i++)
//		{
//			this->tipPorturi[i] = tipPorturi[i];
//		}
//	}
//	Laptop() :id(contor++) {
//		this->brand = "Asus";
//		this->procesor = new char[strlen("Intel i7") + 1];
//		strcpy_s(procesor,strlen("Intel i7")+1,"Intel i7");
//		this->pret = 4500;
//		this->nrPorturi = 3;
//		this->tipPorturi = new int[nrPorturi];
//		tipPorturi[0] = 1;
//		tipPorturi[1] = 2;
//		tipPorturi[2] = 3;
//	}
//	Laptop(const Laptop& l) :id(contor++) {
//		this->brand = l.brand;
//		this->procesor = new char[strlen(l.procesor) + 1];
//		strcpy_s(procesor, strlen(l.procesor) + 1,l.procesor);	
//		this->pret = l.pret;
//		this->nrPorturi = l.nrPorturi;
//		this->tipPorturi = new int[nrPorturi];
//		for (int i = 0; i < nrPorturi; i++)
//		{
//			this->tipPorturi[i] = l.tipPorturi[i];
//		}
//	}
//	~Laptop()
//	{
//		delete[]procesor;
//		delete[]tipPorturi;
//	}
//	//OPERATOR =
//	Laptop& operator=(const Laptop& l)//functia returneaza un obiect de tip Laptop
//	{
//		if (this != &l)
//		{
//			this->brand = l.brand;
//			if (this->procesor != NULL) delete[]procesor;
//			this->procesor = new char[strlen(l.procesor) + 1];
//			strcpy_s(procesor,strlen(l.procesor)+1, l.procesor);
//			this->pret = l.pret;
//			this->nrPorturi = l.nrPorturi;
//			if (this->tipPorturi != NULL) delete[]tipPorturi;
//			this->tipPorturi = new int[nrPorturi];
//			for (int i = 0; i < nrPorturi; i++)
//			{
//				this->tipPorturi[i] = l.tipPorturi[i];
//			}
//		}
//		return *this;
//	}
//	//consola
//	friend ostream& operator<<(ostream& out, const Laptop& actual) {
//		out << "Brand: " << actual.brand << endl;
//		out << "Procesor: " << (actual.procesor != NULL ? actual.procesor : "Necunoscut") << endl;
//		out << "Pret: " << actual.pret << endl;
//		out << "Nr de porturi: " << actual.nrPorturi << endl;
//		out << "Tip Porturi: ";
//		if (actual.nrPorturi > 0 && actual.tipPorturi != NULL)
//		{
//			for (int i = 0; i < actual.nrPorturi - 1; i++)
//				out << actual.tipPorturi[i] << ", ";
//			out << actual.tipPorturi[actual.nrPorturi - 1] << ".";
//		}
//		else out << "Niciun port";
//		out << endl;
//		return out;
//	}
//	friend ofstream& operator<<(ofstream& out, const Laptop& actual)
//	{
//		out << actual.brand << endl;
//		out << actual.procesor << endl;
//		out << actual.pret << endl;
//		out << actual.nrPorturi << endl;
//		for (int i = 0; i < actual.nrPorturi; i++)
//			out << actual.tipPorturi[i] << " ";
//		out << actual.tipPorturi[actual.nrPorturi - 1];
//		out << endl;
//		return out;
//	}
//	//GETTERI SI SETTERI 
//	//get-da acces la atribute private in main
//	//set-da noua valoare
//	string getBrand() const {
//		return this->brand;
//	}
//	void setBrand(string brand) {
//		this->brand = brand;
//	}
//	float getPret()const {
//		return this->pret;
//	}
//	void setPret(float pret) {
//		this->pret=pret;
//	}
//	//constantele nu au SETTERI, DOAR GETTERI
//	int getId() const {
//		return this->id;
//	}
//	//GETTER SI SETTER PT POINTER
//	char* getProcesor() {
//		return this->procesor;
//	}
//	void setProcesor(const char* procesor) {
//		if (procesor != NULL && strlen(procesor) > 0)//verificam ca primim o valoare pe care sa i-o atribuim lui procesor
//		{
//			if (this->procesor != NULL) {//stergem procesorul vechi din ram
//				delete[]this->procesor;
//			}
//			this->procesor = new char[strlen(procesor) + 1];//alocam memorie noua p[t noul text
//			strcpy_s(this->procesor, strlen(procesor) + 1, procesor);
//		}
//	}
//	//VECTOR DINAMIC-GETTER SI SETTER
//	int getNrPorturi() const {
//		return this->nrPorturi;
//	}
//	int* getTipPorturi() const {
//		return this->tipPorturi;
//	}
//	void setTipPorturi(int nrPorturi, const int* tipPorturi) {
//		if (nrPorturi > 0 && tipPorturi != NULL) {
//			this->nrPorturi = nrPorturi;
//			if (this->tipPorturi != NULL) {
//				delete[]this->tipPorturi;
//			}
//			this->tipPorturi = new int[this->nrPorturi];
//			for (int i = 0; i < this->nrPorturi; i++) {
//				this->tipPorturi[i] = tipPorturi[i];
//			}
//		}
//	}
//};
//int Laptop::contor = 1;
//int main()
//{
//	Laptop l1;
//	Laptop l2("Asus", "Intel i7", 4500, 3, new int[3] {1, 2, 3});
//	Laptop l3 = l2;//constructorul de copiere
//	l1 = l2;//operatorul =
//	cout << l1;//operatorul <<
//	ofstream fisier("laptop.txt");
//	fisier << l1;
//	fisier.close();
//	//mai intai apelam setterii
//	l1.setBrand("Lenovo");
//	l1.setProcesor("AMD Ryzen 7");
//	l1.setPret(5200);
//	l1.setTipPorturi(2, new int[2] {1, 4});
//	//APEL GETTERI
//	cout << "Id: " << l1.getId() << endl;
//	cout << "Brand: " << l1.getBrand() << endl;
//	cout << "Procesor: " << l1.getProcesor() << endl;
//	cout << "Pret: " << l1.getPret() << endl;
//	cout << "Nr porturi: " << l1.getNrPorturi() << endl;
//	//Afisam vectorul luat prin getTipPorturi()
//	cout << "Tip porturi: ";
//	for (int i = 0; i < l1.getNrPorturi(); i++)
//	{
//		cout << l1.getTipPorturi()[i] << " ";
//	}
//	cout << endl;
//}