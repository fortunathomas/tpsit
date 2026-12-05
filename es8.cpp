#include <format>
#include <iostream>

class Libro {
    std::string titolo;
    
public:
    Libro() : titolo("") {}
    Libro(std::string t) : titolo(std::move(t)) {}
    
    ~Libro() { std::cout << "Elimino libro: " << titolo << std::endl;}
    
    void stampaDati() const {
        std::cout << "Titolo: " << titolo << std::endl;
    }
    
};

int main() {
    int numeroLibri;
    std::cout << "Inserisci un numero intero: ";
    std::cin >> numeroLibri;
    
    Libro** libreria = new Libro*[numeroLibri];
    for (int i = 0; i < numeroLibri; i++) {
        libreria[i] = new Libro(std::format("Libro {}", i + 1));
    }
    
    for (int i = 0; i < numeroLibri; i++) {
        libreria[i]->stampaDati();
    }
    
    for (int i = 0; i < numeroLibri; i++) {
        delete libreria[i];
        libreria[i] = nullptr;
    }
    delete[] libreria;
    
    return 0;
}
