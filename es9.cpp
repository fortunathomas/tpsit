#include <iostream>

bool isSufficiente(double v) { return v >= 18; }
bool isEccellente(double v) { return v >= 28; }

class Studente {
public:
    double votoScritto;
    double votoOrale;
    double votoProgetto;
    
    Studente() : votoScritto(0), votoOrale(0), votoProgetto(0) {}
    Studente(double vS, double vO, double vP) : votoScritto(vS), votoOrale(vO), votoProgetto(vP) {}
    ~Studente() { std::cout << "Elimino studente... " << std::endl;}
};

void analizzaStudenti(Studente** classe, int size, double Studente::*campoDaValutare, bool (*criterio)(double)) {
    for (int i = 0; i < size; i++) {
        double voto = classe[i]->*campoDaValutare;
        
        if (criterio(voto)) {
            std::cout << "Studente " << i + 1 << " con voto: " << voto << std::endl;
        }
    }
}

int main() {
    auto classe = new Studente*[5];
    classe[0] = new Studente(20, 29, 25);
    classe[1] = new Studente(15, 22, 18);
    classe[2] = new Studente(28, 30, 30);
    classe[3] = new Studente(17, 16, 15);
    classe[4] = new Studente(24, 28, 27);
    
    std::cout << "Voto scritto sufficiente:\n";
    analizzaStudenti(classe, 5, &Studente::votoScritto, isSufficiente);
    
    std::cout << std::endl << "Voto orale eccellente:\n";
    analizzaStudenti(classe, 5, &Studente::votoOrale, isEccellente);

    std::cout << std::endl << "Voto progetto sufficiente: \n";
    analizzaStudenti(classe, 5, &Studente::votoProgetto, isSufficiente);

    for (int i = 0; i < 5; ++i) {
        delete classe[i];
    }
    
    delete[] classe;

    return 0;
}
