#include <iostream>

int somma(int a, int b) { return a + b; }
int moltiplica(int a, int b) { return a * b; }

class Dipendente {
    int (*operazione)(int, int);
    
public:
    Dipendente() : operazione(nullptr) {}
    ~Dipendente() { std::cout << "Elimino calcolatrice..." << std::endl;}
    
    void setOperazione(int (*op)(int, int)) { operazione = op; }
    
    int eseguiOperazione(int a, int b) const {
        return operazione(a, b);
    }
    
};

int main() {
    auto *c = new Dipendente();
    
    c->setOperazione(somma);
    std::cout << "Somma: " << c->eseguiOperazione(1, 2) << std::endl;
    c->setOperazione(moltiplica);
    std::cout << "Moltiplicazione: " << c->eseguiOperazione(1, 2) << std::endl;
    
    delete c;
    c = nullptr;
}