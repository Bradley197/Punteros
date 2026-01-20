#include<iostream>
using namespace std;
int main(){
    char letra = 'J';
    char *ptr = &letra;
    cout<<"El valor de la letra es : "<<*ptr<<endl;
    cout<<"Su direccion es : "<<(void *)ptr<<endl;
    return 0;
}