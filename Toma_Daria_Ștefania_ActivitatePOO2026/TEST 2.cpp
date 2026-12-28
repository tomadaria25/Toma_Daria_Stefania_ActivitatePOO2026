//
////Definiți clasa Concert, cu atributele protected / public: artist(string, un singur cuvânt),
////nrBilete(int) și pretBilet(float).Implementați constructorul fără parametri și constructorul cu toți parametrii.Creați câte un obiect cu fiecare constructor//2. (1, 5 p) Supraîncărcați operatorul de afișare << , care afișează pe ecran toate atributele unui concert.Exemplu : cout << c;
//
//#include <iostream>
//#include <string>
//#include <fstream>
//using namespace std;
//class Concert {
//protected:
//	string artist;
//	int nrBilete;
//	float pretBilet;
//
//public:
//	Concert(string artist, int nrBilete, float pretBilet) {
//		this->artist = artist;
//		this->nrBilete = nrBilete;
//		this->pretBilet = pretBilet;
//	}
//	Concert() {
//		this->artist = "Gioconda";
//		this->nrBilete = 3;
//		this->pretBilet = 20;
//	}
//	//operatorul <<
//	friend ostream& operator<<(ostream& out, const Concert& actual) {
//		out << "Artist" << actual.artist << endl;
//		out << "nrBilete: " << actual.nrBilete << endl;
//		out << "Pret Bilet " << actual.pretBilet << endl;
//		return out;
//	}
//	Concert& operator+=(int valoare) {
//		this->nrBilete += valoare;
//		return*this;
//	}
//	explicit operator float() {
//		return this->nrBilete * this->pretBilet;
//	}
//	friend ofstream& operator<<(ofstream& out, const Concert& actual) {
//		out <<  actual.artist << endl;
//		out <<  actual.nrBilete << endl;
//		out <<  actual.pretBilet << endl;
//		return out;
//	}
//};
//class ConcertCaritabil :public Concert {
//private:
//	float procentDonat;
//public:
//	ConcertCaritabil(string artist, int nrBilete, float pretBilet, float procentDonat) :Concert(artist, nrBilete, pretBilet) {
//		this->procentDonat = procentDonat;
//	}
//};
//int main() {
//	Concert c1;
//	Concert c2("Jean Gaoaza", 3, 20);
//	cout << c2;
//	c2 += 50;
//	cout << "Dupa +=50: " << endl;
//	cout << c2;
//	cout << "Incasari totale" << float(c2) << endl;
//	ofstream fisier("concert.txt");
//	fisier << c2;
//	fisier.close();
//	ConcertCaritabil cc("Smiley", 200, 100, 25);
//	cout << cc;
//	return 0;
//}