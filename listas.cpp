#include <iostream>
#include <vector>

using namespace std;

int main() {

    vector<int> lista;

    // Inserción
    lista.push_back(10);
    lista.push_back(20);
    lista.push_back(30);

    // Búsqueda
    int buscar = 20;
    bool encontrado = false;

    for(int i = 0; i < lista.size(); i++){
        if(lista[i] == buscar){
            encontrado = true;
            break;
        }
    }

    if(encontrado)
        cout << "Elemento encontrado" << endl;
    else
        cout << "Elemento no encontrado" << endl;

    // Eliminación
    lista.erase(lista.begin());

    cout << "Lista final:" << endl;

    for(int numero : lista){
        cout << numero << endl;
    }

    return 0;
}