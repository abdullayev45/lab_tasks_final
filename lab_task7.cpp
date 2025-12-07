//25 elementli massivdə maksimum və minimum elementləri tapıb, ədədi və həndəsi ortasını hesablayan funksiya yaradın

#include <iostream>
#include <cmath>
using namespace std;

int main(){

    int arr[25];

    for (int k=0 ; k < 25 ; k++){ //sizeni sertte verib tapmaqla vaxt itirmedim.
        cin >> arr[k];
    }

    int min=arr[0];
    int max=arr[0];

    for (int i=0 ; i < 25 ; i++){
        if (arr[i] < min){
            min = arr[i];
        }
        if (arr[i] > max){
            max = arr [i];
        }
    }

    cout << "ededi orta: " << (min+max)/2 << endl;
    cout << "hendesi orta: " << pow(min*max, 0.5);
}