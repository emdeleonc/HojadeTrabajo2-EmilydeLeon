#include <iostream>
using namespace std;

int main() {
    string nombre;
    double precio;
    int cantidad;

    cout<<"Ingrese su nombre: ";
    getline(cin,nombre);

    cout<<"Ingrese el precio del producto: ";
    cin>>precio;

    cout<<"Ingrese la cantidad comprada: ";
    cin>>cantidad;

    double subtotal= precio*cantidad;
    double iva=subtotal*0.12;
    double total=subtotal+iva;

    cout<<"Subtotal: "<<subtotal<<endl;
    cout<<"Total a pagar: "<<total<<endl;
    return 0;
}