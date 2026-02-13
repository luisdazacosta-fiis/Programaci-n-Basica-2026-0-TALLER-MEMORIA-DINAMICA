#include <iostream>
using namespace std;

int* crearArreglo(int n){
    int* a = new int[n];
    for(int i=0;i<n;i++)
        a[i] = (i+1)*2;
    return a;
}

int main(){
    int n;
    cout<<"Elementos pares: "<<endl;
    cin>>n;
    int* p = crearArreglo(n);

    for(int i=0;i<n;i++)
        cout << p[i] << " ";

    delete[] p;
}