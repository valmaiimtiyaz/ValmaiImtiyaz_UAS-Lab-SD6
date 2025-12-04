#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

int interpolationSearch(vector<int>& arr, int lo, int hi, int x)
{
    arr[200];
    int pos;
    if(lo <= hi && x >= arr[lo] && x <= arr[hi]){
        pos = lo + (((double)(hi - lo) / (arr[hi] - arr[lo])) * (x - arr[lo]));

        if(arr[pos] == x)
            return pos;

        if (arr[pos] < x) 
            interpolationSearch(arr, pos + 1, hi, x);
        
        if (arr[pos] > x) 
            interpolationSearch(arr, lo, pos - 1, x);
    }

    return -1;
}

int main()
{
    vector<int>arr;
    int x, index;
    sort(arr.begin(), arr.end());
    cout << "Mencari Kursi No: ";
    cin >> x;
    index = interpolationSearch(arr, 0, arr.size() - 1, x);
    if (index == -1)
        cout << "Status : TIDAK TERSEDIA";
    else
        cout << "Opsi : Kursi terdekat yang tersedia adalah No. 49 " << index;
    return 0;
}