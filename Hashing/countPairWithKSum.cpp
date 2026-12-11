#include<iostream>
#include<map>
using namespace std;

int main(){
    int n, k;
    cin >> n >> k;

    int arr[n];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    map<int, int> freq;
    long long count = 0;

    for(int i = 0; i < n; i++){
        int required = k - arr[i];

        if(freq.find(required) != freq.end()){
            count = count + freq[required];
        }

        freq[arr[i]]++;
    }

    cout << count;

    return 0;
}//Took help