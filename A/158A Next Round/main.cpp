#include <bits/stdc++.h>
using namespace std;
int main(){
    int k,n;
    int arr[50];
    cin >> n >> k;
    for(int i=0;i<n;i++){
        cin >> arr[i];
        if(arr[i]==0 && i<k) {
            printf("%d", i);
            return 0;
        }
    }
    int cnt = k;
    for(int i=k; i<n;i++){
        if(arr[i]>=arr[k-1]) cnt++;
    }
    printf("%d",cnt);
    return 0;
}