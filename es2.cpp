#include <iostream>

class Prodotto {
public:
    double prezzoNetto;
    double prezzoLordo;
    
    Prodotto() = default;
    Prodotto(double pN, double pL) : prezzoNetto(pN), prezzoLordo(pL) {}
    ~Prodotto() {
        std::cout << "Elimino prodotto..." << std::endl;
    }
};

int main() {
    Prodotto p1;

    double Prodotto::*ptrPrezzo = &Prodotto::prezzoNetto;
    p1.*ptrPrezzo = 10.0;
    ptrPrezzo = &Prodotto::prezzoLordo;
    p1.*ptrPrezzo = 15;

    std::cout << "Prezzo netto: " << p1.prezzoNetto << std::endl;
    std::cout << "Prezzo lordo: " << p1.prezzoLordo << std::endl;
    
    auto *p2 = new Prodotto();
    ptrPrezzo = &Prodotto::prezzoNetto;
    p2->*ptrPrezzo = 10.0;
    ptrPrezzo = &Prodotto::prezzoLordo;
    p2->*ptrPrezzo = 15.0;
    
    std::cout << "Prezzo netto: " << p2->prezzoNetto << std::endl;
    std::cout << "Prezzo lordo: " << p2->prezzoLordo << std::endl;
    delete p2;
    
    return 0;
}