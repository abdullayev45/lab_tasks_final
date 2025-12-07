//A və B massivləri verilmişdir. Bu massivlərdə maksimum ədədləri tapıb yerini dəyişin.
//(verilmis deyir hazir massivden istifade edecem diger cure kodun icrasida uzun cekir.)

#include <iostream>
using namespace std;

int main(){

    int arr[]= {1,2,3,4,5};
    int brr[]= {6,7,8,9,10};
    int a_olcu = sizeof(arr)/sizeof(arr[0]);
    int b_olcu = sizeof(brr)/sizeof(brr[0]);
    int a_max= arr[0];
    int b_max= brr[0];


    for (int i=0 ; i <a_olcu ; i++ ){
        if (a_max < arr[i]){
            a_max= i;
        }
    }
    for (int j=0 ; j <b_olcu ; j++ ){
        if (b_max < brr[j]){
            b_max= j;
        }
    }
    int t = arr[a_max];
    arr[a_max] = brr [b_max];
    brr[b_max] = t;

    // indi ise yoxlamaq ucun arrayi capa verme kodun yazacam;

    cout << "A massivi" << endl;
    for (int k = 0 ; k < a_olcu; k++){
        cout << "{ " << arr[k] << " }" << endl;
    }

    cout << "B massivi" << endl;
    for (int l = 0 ; l < b_olcu; l++){
        cout << "{ " << brr[l] << " }" << endl;
    }
}
// komeksiz bir defeye duz isletdiyim proqramlardan biri oldu.