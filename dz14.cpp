#include <iostream>

using namespace std;

struct Complex {
    double real;
    double imag;
};

Complex add(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

Complex sub(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

Complex mul(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real * c2.real - c1.imag * c2.imag;
    result.imag = c1.real * c2.imag + c1.imag * c2.real;
    return result;
}

Complex div(Complex c1, Complex c2) {
    Complex result;
    double denom = c2.real * c2.real + c2.imag * c2.imag;
    result.real = (c1.real * c2.real + c1.imag * c2.imag) / denom;
    result.imag = (c1.imag * c2.real - c1.real * c2.imag) / denom;
    return result;
}

struct Car {
    double length;
    double clearance;
    double engineVolume;
    int power;
    double wheelDiameter;
    char color[30];
    char gearbox[30];
};

void setCarValues(Car& car, double l, double cl, double vol, int p, double w, const char* col, const char* box) {
    car.length = l;
    car.clearance = cl;
    car.engineVolume = vol;
    car.power = p;
    car.wheelDiameter = w;
    int i = 0;
    while (col[i] != '\0' && i < 29) {
        car.color[i] = col[i];
        i++;
    }
    car.color[i] = '\0';
    i = 0;
    while (box[i] != '\0' && i < 29) {
        car.gearbox[i] = box[i];
        i++;
    }
    car.gearbox[i] = '\0';
}

void printCar(Car car) {
    cout << car.length << " " << car.clearance << " " << car.engineVolume << " "
        << car.power << " " << car.wheelDiameter << " " << car.color << " " << car.gearbox << endl;
}

bool mystrcmp(const char* s1, const char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) return false;
        i++;
    }
    return s1[i] == s2[i];
}

int findCarByColor(Car cars[], int size, const char* searchColor) {
    for (int i = 0; i < size; i++) {
        if (mystrcmp(cars[i].color, searchColor)) {
            return i;
        }
    }
    return -1;
}

struct Book {
    char title[50];
    char author[50];
    char publisher[50];
    char genre[30];
};

bool mystrcmp(const char* s1, const char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) return false;
        i++;
    }
    return s1[i] == s2[i];
}

bool mystrless(const char* s1, const char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) return s1[i] < s2[i];
        i++;
    }
    return s1[i] < s2[i];
}

void mystrcpy(char* dest, const char* src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

void editBook(Book& book) {
    cin.ignore();
    cin.getline(book.title, 50);
    cin.getline(book.author, 50);
    cin.getline(book.publisher, 50);
    cin.getline(book.genre, 30);
}

void printAllBooks(Book books[], int size) {
    for (int i = 0; i < size; i++) {
        cout << books[i].title << " | " << books[i].author << " | " << books[i].publisher << " | " << books[i].genre << endl;
    }
}

void searchByAuthor(Book books[], int size, const char* author) {
    for (int i = 0; i < size; i++) {
        if (mystrcmp(books[i].author, author)) {
            cout << books[i].title << endl;
        }
    }
}

void searchByTitle(Book books[], int size, const char* title) {
    for (int i = 0; i < size; i++) {
        if (mystrcmp(books[i].title, title)) {
            cout << books[i].author << endl;
        }
    }
}

void sortByTitle(Book books[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (mystrless(books[j + 1].title, books[j].title)) {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void sortByAuthor(Book books[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (mystrless(books[j + 1].author, books[j].author)) {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

void sortByPublisher(Book books[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (mystrless(books[j + 1].publisher, books[j].publisher)) {
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

struct Machine {
    char color[30];
    char model[50];
    char number[9];
};

bool mystrcmp(const char* s1, const char* s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) return false;
        i++;
    }
    return s1[i] == s2[i];
}

void fillMachine(Machine& m) {
    cin >> m.color >> m.model >> m.number;
}

void printMachine(Machine m) {
    cout << m.color << " " << m.model << " " << m.number << endl;
}

void editMachineInArray(Machine cars[], int index) {
    if (index >= 0 && index < 10) {
        fillMachine(cars[index]);
    }
}

void printAllMachines(Machine cars[], int size) {
    for (int i = 0; i < size; i++) {
        printMachine(cars[i]);
    }
}

int findMachineByNumber(Machine cars[], int size, const char* num) {
    for (int i = 0; i < size; i++) {
        if (mystrcmp(cars[i].number, num)) {
            return i;
        }
    }
    return -1;
}

struct LivingEntity {
    double movementSpeed;
    int type;
    char color[30];
    double flightSpeed;
    bool isArtiodactyl;
    int iq;
};

void inputEntity(LivingEntity& e) {
    cin >> e.movementSpeed >> e.type >> e.color;
    if (e.type == 1) {
        cin >> e.flightSpeed;
    }
    else if (e.type == 2) {
        cin >> e.isArtiodactyl;
    }
    else if (e.type == 3) {
        cin >> e.iq;
    }
}

void printEntity(LivingEntity e) {
    cout << e.movementSpeed << " " << e.type << " " << e.color << " ";
    if (e.type == 1) {
        cout << e.flightSpeed;
    }
    else if (e.type == 2) {
        cout << e.isArtiodactyl;
    }
    else if (e.type == 3) {
        cout << e.iq;
    }
    cout << endl;
}

void editEntity(LivingEntity entities[], int index) {
    if (index >= 0 && index < 10) {
        inputEntity(entities[index]);
    }
}

void printAllEntities(LivingEntity entities[], int size) {
    for (int i = 0; i < size; i++) {
        printEntity(entities[i]);
    }
}

void searchByCharacteristic(LivingEntity entities[], int size, int type, double val) {
    for (int i = 0; i < size; i++) {
        if (entities[i].type == type) {
            if (type == 1 && entities[i].flightSpeed == val) {
                printEntity(entities[i]);
            }
            else if (type == 2 && entities[i].isArtiodactyl == (bool)val) {
                printEntity(entities[i]);
            }
            else if (type == 3 && entities[i].iq == (int)val) {
                printEntity(entities[i]);
            }
        }
    }
}

int main() {
   
}