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
    cout << endl;
}
char menuInicial(){
    char input;
    cout << "MINESWEEPER" << '\n';
    cout << "1. Lista minas" << '\n';
    cout << "2. Limpar minas" << '\n';
    cout << "9. Sair" << '\n';
    cout << "> ";
    cin >> input;
    return input;
}

void limparMinas(bool campo[], int tamanho){
    for (int i = 0; i < tamanho; i++){
        campo[i] = 0; // false
    }
    cout << "Campo limpo" << '\n';
}
int main(){
    bool campo[] = {0,1,0,1,0};
    char escolha;
    escolha = menuInicial();
    while (escolha!='9'){
        if (escolha == '1'){
            listarMinas(campo, 5);
            escolha = menuInicial();
        } else if (escolha == '2'){
            limparMinas(campo,5);
            escolha = menuInicial();
        } else {
            cout << "Escolha 1 ou 9" << '\n';
            cout << "> ";
        }
    }
    return 0;
}












