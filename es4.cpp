#include <iostream>

int somma(int a, int b) { return a + b; }
int moltiplica(int a, int b) { return a * b; }

class Calcolatrice {
    int (*operazione)(int, int);
    
public:
    Calcolatrice() : operazione(nullptr) {}
    ~Calcolatrice() { std::cout << "Elimino calcolatrice..." << std::endl;}
    
    void setOperazione(int (*op)(int, int)) { operazione = op; }
    
    int eseguiOperazione(int a, int b) const {
        return operazione(a, b);
    }
    
};

int main() {
    auto *c = new Calcolatrice();
    
    c->setOperazione(somma);
    std::cout << "Somma: " << c->eseguiOperazione(1, 2) << std::endl;
    c->setOperazione(moltiplica);
    std::cout << "Moltiplicazione: " << c->eseguiOperazione(1, 2) << std::endl;
    
    delete c;
    c = nullptr;
    
    return 0;
}