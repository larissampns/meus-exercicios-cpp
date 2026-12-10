#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int x,y;//dupla de valores inteiros
    
    //entrada de dados 
    cin>>x>>y;
    
    //condicoes e analise
    while(x!=y)
    {
        if (x<y){
            cout<<"Crescente"<<endl;
        }
            else{
                cout<<"Decrescente"<<endl;
            }
            
        cin>>x>>y;
    }
    return 0;
}
