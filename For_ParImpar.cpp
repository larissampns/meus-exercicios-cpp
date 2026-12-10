#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis
    int N;//numero de casos de testes(N<10000)
    int i;//variavel de controle do for
    int X;//valor inteiro (-10^7 < X < 10^7)
    //entrada, leitura de dados
    cin>>N;
    for(i=1;i<=N;i++)
    {
        cin>>X;
        if (X%2==0 && X>0){
            cout<<"EVEN POSITIVE"<<endl;
        }
        else if (X%2==0 && X<0){
            cout<<"EVEN NEGATIVE"<<endl;
        }
        else if (X%2!=0 && X>0){
            cout<<"ODD POSITIVE"<<endl;
        }
        else if (X%2!=0 && X<0){
            cout<<"ODD NEGATIVE"<<endl;
        } else{
                cout<<"NULL"<<endl;
            }
        
    }
    
    return 0;
}
