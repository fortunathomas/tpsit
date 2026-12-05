#include <iostream>

class Connessione {
public:
    std::string ip;
    int port;
    
    Connessione() : ip("127.0.0.1"), port(80) {} ;
    Connessione(std::string ip) : ip(std::move(ip)), port(8080) {}
    Connessione(std::string ip, int port) : ip(std::move(ip)), port(port) {}
    
    ~Connessione() {
        std::cout << "[" << ip << "] Elimino connessione..." << std::endl;
    }
    
    void StatoConnessione() const {
        std::cout << "Stato connessione: " << ip << " " << port << std::endl;
    }
};

int main() {
    auto *c1 = new Connessione();
    auto *c2 = new Connessione("192.168.1.0");
    auto *c3 = new Connessione("192.168.1.1", 3000);
    
    c1->StatoConnessione();
    c2->StatoConnessione();
    c3->StatoConnessione();
    
    delete c1;
    c1 = nullptr;
    delete c2;
    c2 = nullptr;
    delete c3;
    c1 = nullptr;
    
    return 0;
}