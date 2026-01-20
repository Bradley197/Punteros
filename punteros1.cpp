#include<iostream>
using namespace std;
void duplicar( int* ptr, int n){
    for(int i=0;i<n;i++){
        *(ptr+i)=*(ptr+i)*2;
    }
    for(int i=0;i<n;i++){
        cout<<*(ptr+i)<<" ";
    }
}
int main(){
    int A[]={1,2,3,4};
    int *ptr=A;
    duplicar(ptr,4);
    return 0;
}