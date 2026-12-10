#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis
    int x;
    int y;
    
    //entrada de dados
    cin>>x>>y;
    while (x!=0 && y!=0)
    {
        if (x>0 && y>0)
            cout<<"primeiro"<<endl;
        else if (x>0 && y<0)
            cout<<"quarto"<<endl;
        else if (x<0 && y>0)
            cout<<"segundo"<<endl;
        else if (x<0 && y<0)
            cout<<"terceiro"<<endl;
            
            cin>>x>>y;
    }
    
    return 0;
    
}
