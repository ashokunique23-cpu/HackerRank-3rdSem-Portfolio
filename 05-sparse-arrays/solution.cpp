#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
int main(){int n,q;string s;unordered_map<string,int> freq;cin>>n;for(int i=0;i<n;i++){cin>>s;freq[s]++;}cin>>q;for(int i=0;i<q;i++){cin>>s;cout<<freq[s]<<endl;}return 0;}
