

#include <iostream>
using namespace  std;
const  int numero = 8;
int  sumatoria(int num)
{
    int arreglo_numeros[numero];
    int total = 0;
    int total2 = 0;
    for (int j = 0; j < num; j++) {
        cout << "por favor introduzca un numero:\n" << endl;
        cin >> arreglo_numeros[j];
        total+= arreglo_numeros[j];
        total2 = total2+arreglo_numeros[j];

    }
    return  total;
}
int main()
{
    int resultado = 0;
    resultado = sumatoria(numero);
    cout << "El total de la suma de numero  es:  " << resultado << endl;
    system("pause");
    return 0;
}
