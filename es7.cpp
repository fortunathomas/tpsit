#include <iostream>

class Dipendente {
    std::string nome;
    double stipendio;
    
public:
    Dipendente() : nome(""), stipendio(0) {}
    Dipendente(std::string t) : nome(std::move(t)), stipendio(0.0) {}
    Dipendente(std::string n, double s) : nome(std::move(n)), stipendio(s) {}
    Dipendente(double s) : stipendio(s) {}
    
    ~Dipendente() { std::cout << "Elimino dipendente..." << std::endl;}
    
    void stampaDati() const {
        std::cout << "Nome: " << nome << std::endl << "Stipendio: €" << stipendio << std::endl << std::endl;
    }
    
};

int main() {
    Dipendente* team[4];
    team[0] = new Dipendente();
    team[1] = new Dipendente("Junior", 1000.0);
    team[2] = new Dipendente("Senior");
    team[3] = new Dipendente("Senior", 2000.0);
    
    for (int i = 0; i < 4; i++) {
        team[i]->stampaDati();
    }
    
    for (int i = 0; i < 4; i++) {
        delete team[i];
        team[i] = nullptr;
    }
    
    return 0;
}
