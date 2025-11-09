#include <iostream>
#include <string>
using namespace std;

class Contact {
private:
    string nom;
    string numero;
    string email;
public:
    Contact(string n) : nom(n) {}
    Contact(string n, string num) : nom(n), numero(num) {}
    Contact(string n, string num, string mail) : nom(n), numero(num), email(mail) {}

    void afficher() {
        cout << "Nom: " << nom << endl;
        cout << "Numéro: " << numero << endl;
        cout << "Email: " << email << endl;
        cout << "--------------------" << endl;
    }
};

int main() {
    Contact c1("Ali");
    Contact c2("Sara", "0612345678");
    Contact c3("Omar", "0698765432", "omar@mail.com");

    c1.afficher();
    c2.afficher();
    c3.afficher();

    return 0;
}
