#include <iostream>
using namespace std;

void selection_sort(int a[] , int size){ //lab balini yazarken "mence de yazarsan" demisdiz subut elemek istedim.
    for (int i=0 ; i < size ; i++){
        int mindex=i;
        
        for (int j=i ; j < size ; j++){
            if(a[j] > a[mindex]){
                mindex=j;
            }
        }
        int t= a[i];
        a[i]= a[mindex];
        a[mindex]= t;
    }
    
}

int main(){
    int olcu;
    cin >> olcu;
    int* arr= new int [olcu]; //bunu ai dan sorusdum(error verirdi) olcunu sonradan teyin etmek ucun dynamic array istifade etmeliymisem.

    for (int i=0 ; i < olcu ; i++){
        cout << "element d. ele: "; // casmamaq ucun qoydum
        cin >> arr[i];
    }
    
    selection_sort(arr,olcu);
    delete[] arr; //neticede dynamic arraydan istifade yolun oyrendim buda new yazdiqdan sonra zeruridir yazmagim.

} // bu kodun duz isleyib islemediyin yoxluyammadim hetta ai lara attigimda bele heresi ferqli bir sey dedi.
// yoxluya bilmeme sebebim ne qeder yoxlasamda yekun arrayi capa vermekde cetinlik cekdim. sizden feedback gozleyecem.