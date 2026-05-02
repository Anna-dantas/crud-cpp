#ifndef USUARIO_H
#define USUARIO_H

#include <string>
#include <vector>

using namespace std;

struct Usuario {
    int id;
    string nome;
    string email;
};

vector<Usuario> carregarUsuarios();
void salvarUsuarios(vector<Usuario>& usuarios);

void criarUsuario(vector<Usuario>& usuarios);
void listarUsuarios(vector<Usuario>& usuarios);
void buscarUsuario(vector<Usuario>& usuarios);
void deletarUsuario(vector<Usuario>& usuarios);

#endif