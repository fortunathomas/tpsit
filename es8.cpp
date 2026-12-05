#include <iostream>

class Libro {
    std::string titolo;
    
public:
    Libro() : titolo("") {}
    Libro(std::string t) : titolo(std::move(t)) {}
    
    ~Libro() { std::cout << "Elimino libro..." << std::endl;}
    
    void stampaDati() const {
        std::cout << "Nome: " << nome << std::endl << "Stipendio: €" << stipendio << std::endl << std::endl;
    }
    
};

int main() {
    int i;
    std::cout << "Inserisci un numero intero";
    std::cin >> i;
    
    Libro (Libro** libreria = new Libro*[N])
    
}
