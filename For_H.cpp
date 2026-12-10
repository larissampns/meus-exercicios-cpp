#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int N;//numero inteiro(N<=1000)
    int i;//variavel de controle do for 
    double H=0;//serie
    
    //entrada de N
    cin>>N;
    
    //analise e repeticao
    for (i=1;i<=N;i++)
    {
        H=H+ 1.0/i;
    }
    
    cout<<fixed<<setprecision(4);
    cout<<H<<endl;
    return 0;
}
