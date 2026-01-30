#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
//string reversal
void reverseString(char str[]){
    int n=strlen(str);
    int st=0;
    int end=n-1;
    while(st<end){
        swap(str[st],str[end]);
        st++;
        end--;
    }
    cout<<str<<endl;


}
int main(){
    string str;
    getline(cin,str);
    reverse(str.begin(),str.end());
    cout<<str<<endl;
    

    // cin.getline(str,100);
    return 0;

}