#include <bits/stdc++.h>
using namespace std;
int partition(int *array, int s , int e){
    int pivot = array[s];
    int cnt = 0;
    for(int i = s + 1; i <= e; i++){
        if(array[i] <= pivot){
            cnt++;
        }
    }

    int pivotindex = s + cnt;
    swap(array[pivotindex] , array[s]);
    int i = s;
    int j = e;
    while(i < pivotindex && j > pivotindex){
        while(array[i] <= pivot){
            i++;
        }
        while(array[j] >= pivot){
            j--;
        }

        if(i < pivotindex && j > pivotindex){
            swap(array[i++] ,array[j++]);
        }
    }
    return pivotindex;
}
void quicksort(int *array , int s , int e){
    if(s >= e){
        return;
    }

    int p = partition(array, s , e);
    quicksort(array , s , p - 1);
    quicksort(array, p + 1, e);
}

int main() {
    int array[5] = {2 , 4 , 1 , 6 , 9};
    int n = 5;

    quicksort(array , 0 , n - 1);
    for(int i = 0; i < n; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}