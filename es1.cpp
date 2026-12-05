#include <iostream>

class Sensore {
    int id;
public:
    Sensore() = default;
    Sensore(int i) : id(i) {}
    ~Sensore() {
        std::cout << "[" << id << "] Elimino sensore..." << std::endl;
    }
    
    void leggi() {
        std::cout << "[" << id << "] Leggo..." << std::endl;
    }
};

int main() {
    Sensore s1(1);
    Sensore *p;

    p = &s1;
    p->leggi();
    
    p = new Sensore(2);
    p->leggi();
    delete p;
    
}