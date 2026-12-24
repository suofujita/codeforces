#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        string s;
        cin >> s;
        for(int j=0;j<3;j++) s[j] = toupper(s[j]);
        if(s == "YES"){
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }
    return 0;
}