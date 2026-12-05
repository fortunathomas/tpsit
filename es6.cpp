#include <iostream>

class Dipendente {
    int cilindrata;
    
public:
    Dipendente(int c) : cilindrata(c) { std::cout << "Costruisco motore..." << std::endl; }
    
    ~Dipendente() { std::cout << "Elimino motore..." << std::endl;}
    
};

class Auto {
    std::string modello;
    Dipendente *motore;
    
public:
    Auto(std::string m, int c) : modello(std::move(m)), motore(new Dipendente(c)) { std::cout << "Costruisco auto..." << std::endl; }
    ~Auto() {
        delete motore;
        std::cout << "Elimino auto..." << std::endl;
    }
    
};

int main() {
    auto *c = new Auto("Alfa Romeo Mito", 10);
    delete c;
}
