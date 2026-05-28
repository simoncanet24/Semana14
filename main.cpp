#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

struct Contacto {
    string nombre;
    string telefono;
};

void guardarCSV(const vector<Contacto>& lista, const string& archivo);
vector<Contacto> cargarCSV(const string& archivo) ;

int main() {

    vector<Contacto> datos = cargarCSV("contactos.csv");

    return 0;
}

void guardarCSV(const vector<Contacto>& lista, const string& archivo) {
    ofstream f(archivo);
    f<<"v1 \n";

    for (const auto& c : lista) {
        f<<c.nombre<<","<<c.telefono<<"\n";

    }

}

vector<Contacto> cargarCSV(const string& archivo) {
    vector<Contacto> lista;
    ifstream f(archivo);

    if (!f) return lista;
    string linea, version;
    while (getline(f,version)) {
        if (linea.empty())continue;
        size_t pos = linea.find(",");
        if (pos == string::npos) continue;
        Contacto c;
        c.nombre = linea.substr(0, pos);
        c.telefono = linea.substr(pos+1);
        lista.push_back(c);
    };

    return lista;


}