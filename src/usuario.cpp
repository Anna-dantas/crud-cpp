#include "usuario.h"
#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

vector<Usuario> carregarUsuarios() {
    vector<Usuario> usuarios;
    ifstream arquivo("data/usuarios.txt");

    string linha;
    while (getline(arquivo, linha)) {
        stringstream ss(linha);
        string id, nome, email;

        getline(ss, id, ',');
        getline(ss, nome, ',');
        getline(ss, email, ',');

        usuarios.push_back({stoi(id), nome, email});
    }

    return usuarios;
}

void salvarUsuarios(vector<Usuario>& usuarios) {
    ofstream arquivo("data/usuarios.txt");

    for (auto& u : usuarios) {
        arquivo << u.id << "," << u.nome << "," << u.email << endl;
    }
}

void criarUsuario(vector<Usuario>& usuarios) {
    Usuario u;
    cout << "ID: ";
    cin >> u.id;
    cin.ignore();

    cout << "Nome: ";
    getline(cin, u.nome);

    cout << "Email: ";
    getline(cin, u.email);

    usuarios.push_back(u);
    salvarUsuarios(usuarios);

    cout << "Usuario cadastrado!\n";
}

void listarUsuarios(vector<Usuario>& usuarios) {
    for (auto& u : usuarios) {
        cout << "\nID: " << u.id << endl;
        cout << "Nome: " << u.nome << endl;
        cout << "Email: " << u.email << endl;
    }
}

void buscarUsuario(vector<Usuario>& usuarios) {
    int id;
    cout << "ID: ";
    cin >> id;

    for (auto& u : usuarios) {
        if (u.id == id) {
            cout << "Nome: " << u.nome << endl;
            cout << "Email: " << u.email << endl;
            return;
        }
    }

    cout << "Nao encontrado.\n";
}

void deletarUsuario(vector<Usuario>& usuarios) {
    int id;
    cout << "ID: ";
    cin >> id;

    for (int i = 0; i < usuarios.size(); i++) {
        if (usuarios[i].id == id) {
            usuarios.erase(usuarios.begin() + i);
            salvarUsuarios(usuarios);
            cout << "Deletado!\n";
            return;
        }
    }

    cout << "Nao encontrado.\n";
}