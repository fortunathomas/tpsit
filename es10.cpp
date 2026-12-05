#include <iostream>

class Buffer {
    int dim;
    int* array;
    
public:
    Buffer(int dim) : dim(dim), array(new int[dim]) {
    } 
    ~Buffer() {
        delete[] array;
        std::cout << "Elimino buffer... " << std::endl;
    }
};

class Task {
    Buffer *buffer;
    
public:
    int priorita;
    void (*onComplete)(int);
    
    Task(int priorita) : buffer(new Buffer(10)), priorita(priorita), onComplete(nullptr) {}
    Task(int dim, int priorita, void (*onComplete)(int)) : buffer(new Buffer(dim)), priorita(priorita), onComplete(onComplete) {}
    
    ~Task() { delete buffer;
        std::cout << "Elimino task... " << std::endl;
    }
};

class Scheduler {
    Task** coda;
    int maxTasks;
    int numTasks;
    
public:
    Scheduler(int maxTasks) : coda(new Task*[maxTasks]), maxTasks(maxTasks), numTasks(0) {
        for (int i = 0; i < maxTasks; ++i) {
            coda[i] = nullptr;
        }
    }

    ~Scheduler() {
        for (int i = 0; i < numTasks; ++i) {
            delete coda[i];
        }
        delete[] coda;
        std::cout << "Elimino scheduler... " << std::endl;
    }
    
    void aggiungiTask(int dim, int priorita, void (*onComplete)(int)) {
        if (numTasks < maxTasks) {
            coda[numTasks++] = new Task(dim, priorita, onComplete);
        } else {
            std::cout << "La coda e piena" << std::endl;
        }
    }
    
    void aggiungiTask(int priorita) {
        if (numTasks < maxTasks) {
            coda[numTasks++] = new Task(priorita);
        } else {
            std::cout << "La coda e piena" << std::endl;
        }
    }
    
    void eseguiTasks() {
        int Task::*ptrPriorita = &Task::priorita;

        for (int i = 0; i < numTasks; ++i) {
            if (coda[i] != nullptr && coda[i]->onComplete != nullptr) {
                coda[i]->onComplete(coda[i]->*ptrPriorita);
            }
        }
    }
    
};

void stampaCompletamento(int p) {
    std::cout << "Priorita: " << p << std::endl;
}



int main() {
    Scheduler s(3);

    s.aggiungiTask(5, 10, stampaCompletamento);
    s.aggiungiTask(20);
    s.aggiungiTask(15, 99, stampaCompletamento);

    std::cout << "--- Esecuzione ---" << std::endl;
    s.eseguiTasks();
    
    return 0;
}