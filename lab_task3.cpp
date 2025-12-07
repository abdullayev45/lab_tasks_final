//20 elementdən ibarət massiv verilmişdir.
// Bu massivin ilk yarısının ədədi ortasını, növbəti yarısının həndəsi ortasını tapan funksiya yaradın.

#include <iostream>
#include <cmath>
using namespace std;

void mission(int a[] , int size){

    int sum=0;
    int h=1;

    for (int i=0 ; i < 10 ; i++){
        sum += a[i];
    }

    cout << "ededi orta: " <<  sum / 10;
    
    for (int j=10 ; j < 20 ; j++){
        h = h * a[j];
    }

    cout << "hendesi orta: " << pow(h,1.0/10);
}

int main(){

    int olcu = 20;
    int arr[20];

    for (int i=0 ; i < 20 ; i++){
        cout << "element d.ele: ";
        cin >> arr[i];
    }

    mission(arr,olcu);
}
// 1 defe ai dan istifade eledim (cmath yerine math yazmisdim) yazdigim en yaxsi kodlardan biri idi.