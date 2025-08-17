//Name- Ashraul Anam Mashafi
//ID- 242-115-167
//Sec- D
#include <bits/stdc++.h>
using namespace std;
int bin_search(int a[], int st_in, int end_in, int element){
    while(st_in<=end_in){
        int mid= (st_in + end_in)/2;
        if (a[mid]==element){
            return mid;
        }
        else if(a[mid]>element){
            end_in= mid-1;
        }
        else{
            st_in= mid+1;
        }
    }
    return -1;
}
int main(){
    int k;
    cin>>k;
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    sort(a,a+n);
    int result = bin_search(a,0,n-1,k);
    if(result!=-1){
        cout<< "Key found at "<< result;
    }
    else{
        cout<<"Key not found";
    }

}