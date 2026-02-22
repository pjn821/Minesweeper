#include <iostream>
using namespace std;

void listarMinas(bool campo[], int tamanho){
    // bool {0,1,0,1,0}
    for(int i = 0; i<tamanho; i++){
        if(campo[i]==1){
            cout << 'X';
        } else {
            cout << 'O';
        }
    }
}
char menuInicial(){
    char input;
    cout << "MINESWEEPER" << '\n';
    cout << "1. Lista minas" << '\n';
    cout << "9. Sair" << '\n';
    cout << "> ";
    cin >> input;
    return input;
}
int main(){
    char escolha;
    escolha = menuInicial();

    while (escolha!='9')
    {
        if (escolha == '1')
        {
            
            // char linha[] = "X00XX0X0";
            // cout << linha;
            bool campo[] = {0,1,0,1,0};
            listarMinas(campo, 5);
            cin >> escolha;
        } else {
            cout << "Escolha 1 ou 9" << '\n';
            cout << "> ";
        }
    }
    return 0;
}












