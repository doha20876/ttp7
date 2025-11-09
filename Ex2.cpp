#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Article {
    string nom;
    double prix;
    int quantite;
    double tva;
};

class Facture {
private:
    vector<Article> articles;
public:
    void ajouterArticle(string nom, double prix) {
        articles.push_back({nom, prix, 1, 0});
    }

    void ajouterArticle(string nom, double prix, int quantite) {
        articles.push_back({nom, prix, quantite, 0});
    }

    void ajouterArticle(string nom, double prix, int quantite, double tva) {
        articles.push_back({nom, prix, quantite, tva});
    }

    void afficherTotal() {
        double total = 0;
        for (auto& a : articles)
            total += a.prix * a.quantite * (1 + a.tva / 100);
        cout << "Total à payer : " << total << " DH" << endl;
    }
};

int main() {
    Facture f;
    f.ajouterArticle("Stylo", 5);
    f.ajouterArticle("Cahier", 10, 3);
    f.ajouterArticle("Livre", 50, 2, 20);
    f.afficherTotal();
    return 0;
}
