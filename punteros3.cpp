#include<iostream>
using namespace std;
int main(){
    //*(p+i) , i[p] , 
    int A[2][2]={
        {1,2},
        {3,4}
};
int newA[2][2];
int (*p2)[2]=newA;
    int (*p)[2]=A;
    int n;
    cout<<"Ingrese el numero al que sera elevado la matriz : "<<endl;
    cin>>n;
    if(n==1){
        for(int i=0;i<2;i++){
            for(int j=0;j<2;j++){
                cout<<"El elemento en la fila "<< i+1 <<" y columna: "<<j+1<<" es :"<<endl;
                cout<<*(*(p+i)+j)<<endl;
            }
        }
    }else{
        //aca vamos a multiplicar la matriz 
        //ello se va a guardar en una nueva matriz y despues esos datos de esa nueva matriz se van a poner en la de A
        //aca vamos a multiplicar la matriz 
        //ello se va a guardar en una nueva matriz y despues esos datos de esa nueva matriz se van a poner en la de A
        *(*(p2+0)+0)=(*(*(p+0)+0) * *(*(p+0)+0)) +(*(*(p+0)+1) * *(*(p+1)+0));
        *(*(p2+0)+1)=(*(*(p+0)+0) * *(*(p+0)+1)) +(*(*(p+0)+1) * *(*(p+1)+1));
        *(*(p2+1)+0)=(*(*(p+1)+0) * *(*(p+0)+0)) +(*(*(p+1)+1) * *(*(p+1)+0));
        *(*(p2+1)+1)=(*(*(p+1)+0) * *(*(p+0)+1)) +(*(*(p+1)+1) * *(*(p+1)+1));

}
*(*(p+0)+0)=*(*(p2+0)+0);
*(*(p+0)+1)=*(*(p2+0)+1);
*(*(p+1)+0)=*(*(p2+1)+0);
*(*(p+1)+1)=*(*(p2+1)+1);

//git init ( para hacer un repositorio)
//git status (para ver que cambios se haran en el repositorio)
// * *(*(p+0)+0) )+  
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        cout<<"El elemento en la fila "<< i+1 <<" y columna: "<<j+1<<" es :"<<endl;
        cout<<*(*(p+i)+j)<<endl;
    }
}
return 0;
}
//git init ( para hacer un repositorio)
//git status (para ver que cambios se haran en el repositorio)
//