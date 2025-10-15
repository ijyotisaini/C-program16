#include<iostream>
#include<string>
using namespace std;

int main(){

char *str[] = "JyotiSaini";

   cout<<"original string:"<<str;
   cout<<endl<<"String after reverse:";
   
   for(int i=(strlen(str)-1);i>=0;i--){
      cout<<str[i];
   }
    return 0;
}
