//Massivdə ilk və son sıfıra bərabər elementlər arasındakı məsafəni tapan funksiya yaradın.
#include <iostream>
using namespace std;

void range(int a[],int size){
    int m1;
    int m2;
    for (int i=0 ; i<size ; i++){
        if (a[i]==0){
            m1=i;
            break;
        }
    }
    for (int j=m1 ; j <size ; j++){
        if (a[j]==0){
            m2=j;
        }
    }
    cout << (m2-m1)-1; // movqeleme 0 dan baslayir deye indexi cixarken bunu nezere almaliyiq.
}

int main(){

    int olcu;
    cin >> olcu;
    int* arr= new int[olcu] ;

    for (int i=0 ; i < olcu ; i++){
        cout <<"element d.ele";
        cin >> arr[i];
    }
    range(arr,olcu);
    delete[] arr;
}