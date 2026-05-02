#include <iostream>
#include "usuario.h"

using namespace std;

int main() {
    vector<Usuario> usuarios = carregarUsuarios();
    int opcao;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Criar\n";
        cout << "2. Listar\n";
        cout << "3. Buscar\n";
        cout << "4. Deletar\n";
        cout << "0. Sair\n";
        cout << "Escolha: ";
        cin >> opcao;

        switch (opcao) {
            case 1: criarUsuario(usuarios); break;
            case 2: listarUsuarios(usuarios); break;
            case 3: buscarUsuario(usuarios); break;
            case 4: deletarUsuario(usuarios); break;
        }

    } while (opcao != 0);

    return 0;
}