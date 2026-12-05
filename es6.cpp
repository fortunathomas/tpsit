#include <iostream>

class Motore {
    int cilindrata;
    
public:
    Motore(int c) : cilindrata(c) { std::cout << "Costruisco motore..." << std::endl; }
    
    ~Motore() { std::cout << "Elimino motore..." << std::endl;}
    
};

class Auto {
    std::string modello;
    Motore *motore;
    
public:
    Auto(std::string m, int c) : modello(std::move(m)), motore(new Motore(c)) { std::cout << "Costruisco auto..." << std::endl; }
    ~Auto() {
        delete motore;
        std::cout << "Elimino auto..." << std::endl;
    }
    
};

int main() {
    auto *c = new Auto("Alfa Romeo Mito", 10);
    delete c;
    
    return 0;
}
