#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    double solde;
    string code;
public:
    CompteBancaire() : solde(0) {}
    CompteBancaire(double s) : solde(s) {}
    CompteBancaire(double s, string c) : solde(s), code(c) {}

    void afficherSolde() {
        cout << "Solde actuel : " << solde << " DH" << endl;
    }

    void retrait(double montant) {
        if (montant <= solde) solde -= montant;
        else cout << "Solde insuffisant" << endl;
    }

    void retrait(double montant, string c) {
        if (c == code) {
            if (montant <= solde) solde -= montant;
            else cout << "Solde insuffisant" << endl;
        } else cout << "Code incorrect" << endl;
    }
};

int main() {
    CompteBancaire c1(1000, "1234");
    c1.afficherSolde();
    c1.retrait(200);
    c1.afficherSolde();
    c1.retrait(100, "1234");
    c1.afficherSolde();
    return 0;
}
