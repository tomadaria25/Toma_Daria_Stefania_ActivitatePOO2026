#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
using namespace std;

class Bilet {
private:
	const int codBilet;
	static int contor;
	char* eveniment;
	int nrLocuri;
	float* preturiLocuri;

public:
	Bilet(const char* eveniment, int nrLocuri, const float* preturiLocuri) : codBilet(contor++) {
		this->eveniment = new char[strlen(eveniment) + 1];
		strcpy(this->eveniment, eveniment);
		this->nrLocuri = nrLocuri;
		this->preturiLocuri = new float[nrLocuri];
		for (int i = 0; i < nrLocuri; i++) {
			this->preturiLocuri[i] = preturiLocuri[i];
		}
	}
	Bilet() : codBilet(contor++) {
		this->eveniment = new char[strlen("Teatru") + 1];
		strcpy_s(eveniment, strlen("Teatru") + 1, "Teatru");
		this->nrLocuri = 2;
		this->preturiLocuri = new float[nrLocuri];
		preturiLocuri[0] = 50.0;
		preturiLocuri[1] = 75.0;
	}
	Bilet(const Bilet& b) : codBilet(contor++) {
		this->eveniment = new char[strlen(b.eveniment) + 1];
		strcpy_s(eveniment, strlen(b.eveniment) + 1, b.eveniment);
		this->nrLocuri = b.nrLocuri;
		this->preturiLocuri = new float[nrLocuri];
		for (int i = 0; i < nrLocuri; i++) {
			this->preturiLocuri[i] = b.preturiLocuri[i];
		}
	}
	~Bilet() {
		delete[] eveniment;
		delete[] preturiLocuri;
	}

	// Getteri (cu const)
	int getCodBilet() const {
		return this->codBilet;
	}
	char* getEveniment() const {
		return this->eveniment;
	}
	int getNrLocuri() const {
		return this->nrLocuri;
	}
	float* getPreturiLocuri() const {
		return this->preturiLocuri;
	}

	// Setteri
	void setEveniment(const char* eveniment) {
		if (eveniment != NULL && strlen(eveniment) > 0) {
			if (this->eveniment != NULL) delete[] this->eveniment;
			this->eveniment = new char[strlen(eveniment) + 1];
			strcpy_s(this->eveniment, strlen(eveniment) + 1, eveniment);
		}
	}

	void setPreturiLocuri(int nrLocuri, const float* preturiLocuri) {
		if (nrLocuri > 0 && preturiLocuri != NULL) {
			this->nrLocuri = nrLocuri;
			if (this->preturiLocuri != NULL) {
				delete[] this->preturiLocuri;
			}
			this->preturiLocuri = new float[this->nrLocuri];
			for (int i = 0; i < this->nrLocuri; i++) {
				this->preturiLocuri[i] = preturiLocuri[i];
			}
		}
	}

	Bilet& operator=(const Bilet& b) {
		if (this != &b) {
			if (this->eveniment != NULL) delete[] this->eveniment;
			this->eveniment = new char[strlen(b.eveniment) + 1];
			strcpy_s(this->eveniment, strlen(b.eveniment) + 1, b.eveniment);

			this->nrLocuri = b.nrLocuri;
			if (this->preturiLocuri != NULL) delete[] this->preturiLocuri;
			this->preturiLocuri = new float[this->nrLocuri];
			for (int i = 0; i < this->nrLocuri; i++) {
				this->preturiLocuri[i] = b.preturiLocuri[i];
			}
		}
		return *this;
	}

	Bilet& operator+=(float valoare) {
		for (int i = 0; i < this->nrLocuri; i++) {
			this->preturiLocuri[i] += valoare;
		}
		return *this;
	}

	// Operator cast explicit la float (suma preturilor)
	explicit operator float() {
		float suma = 0;
		for (int i = 0; i < this->nrLocuri; i++) {
			suma += this->preturiLocuri[i];
		}
		return suma;
	}

	// Operator << pentru consola
	friend ostream& operator<<(ostream& out, const Bilet& actual) {
		out << "Cod bilet: " << actual.codBilet << endl;
		out << "Eveniment: " << actual.eveniment << endl;
		out << "Nr locuri: " << actual.nrLocuri << endl;
		out << "Preturi locuri: ";
		for (int i = 0; i < actual.nrLocuri; i++) {
			out << actual.preturiLocuri[i] << " ";
		}
		out << endl;
		return out;
	}

	// Operator << pentru fisier text
	friend ofstream& operator<<(ofstream& out, const Bilet& actual) {
		out << actual.eveniment << endl;
		out << actual.nrLocuri << endl;
		for (int i = 0; i < actual.nrLocuri; i++) {
			out << actual.preturiLocuri[i] << " ";
		}
		out << endl;
		return out;
	}
};

int Bilet::contor = 1;

// Clasa derivata BiletVIP (scrisa in afara clasei Bilet)
class BiletVIP : public Bilet {
private:
	bool accesBackstage;

public:
	BiletVIP() : Bilet() {
		this->accesBackstage = true;
	}

	BiletVIP(const char* eveniment, int nrLocuri, const float* preturiLocuri, bool accesBackstage)
		: Bilet(eveniment, nrLocuri, preturiLocuri) {
		this->accesBackstage = accesBackstage;
	}

	BiletVIP& operator=(const BiletVIP& bv) {
		if (this != &bv) {
			Bilet::operator=(bv);
			this->accesBackstage = bv.accesBackstage;
		}
		return *this;
	}

	friend ofstream& operator<<(ofstream& out, const BiletVIP& actual) {
		out << actual.getEveniment() << endl;
		out << actual.getNrLocuri() << endl;
		for (int i = 0; i < actual.getNrLocuri(); i++) {
			out << actual.getPreturiLocuri()[i] << " ";
		}
		out << endl;
		out << actual.accesBackstage << endl;
		return out;
	}
};

int main() {
	Bilet b1;
	Bilet b2("Teatru", 2, new float[2] {50.0, 75.0});
	Bilet b3 = b2;

	b1.setEveniment("Opera");
	float preturiNoi[3] = { 100.0, 120.0, 150.0 };
	b1.setPreturiLocuri(3, preturiNoi);

	cout << "Cod bilet: " << b1.getCodBilet() << endl;
	cout << "Eveniment: " << b1.getEveniment() << endl;
	cout << "Nr locuri: " << b1.getNrLocuri() << endl;
	cout << "Preturi locuri: ";
	for (int i = 0; i < b1.getNrLocuri(); i++) {
		cout << b1.getPreturiLocuri()[i] << " ";
	}
	cout << endl;

	b1 = b2;
	b1 += 20;

	// Cast explicit la float
	cout << "Suma totala locuri: " << (float)b1 << endl;

	// Afisare la consola
	cout << b1;

	// Scriere in fisier text
	ofstream fisier("bilet.txt");
	fisier << b1;
	fisier.close();

	// Clasa derivata
	BiletVIP bv1;
	BiletVIP bv2("Festival", 2, new float[2] {200.0, 300.0}, true);
	bv1 = bv2;

	ofstream fisVIP("biletVIP.txt");
	fisVIP << bv2;
	fisVIP.close();

	return 0;
}