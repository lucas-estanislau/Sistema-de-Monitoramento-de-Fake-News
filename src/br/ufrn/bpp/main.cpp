#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Noticia {
    string texto;
    string classificacao;
};

vector<Noticia> vetorDeNoticias;

// função que faz tudo
void adicionarNoticiaNoVetor(string novoTexto, string novaClassificacao = "") {
    // adiciona coisa
    /* criar uma função para validar o texto (se for vazio, não adiciona)
    logo não precisará de tratamento na função de adicionar*/
    if (novoTexto != "") {
        Noticia novaNoticia;
        novaNoticia.texto = novoTexto;

        if (novaClassificacao == "") {
            novaNoticia.classificacao = "duvidosa";
        } else {
            novaNoticia.classificacao = novaClassificacao;
        }

        vetorDeNoticias.push_back(novaNoticia);
    } else {
        cout << "erro" << endl;
    }
}

void listarNoticias() {
    // lista tudo
    for (int i = 0; i < vetorDeNoticias.size(); i++) {
        cout << "Texto: " << vetorDeNoticias[i].texto << endl;
        cout << "Classificacao: " << vetorDeNoticias[i].classificacao << endl;
        cout << "-------------------" << endl;
    }
}

string definirClassificacaoDaNoticia(string noticia) {

    // separar em função PontuarScoreDaNoticia (texto) - return int score
    int score = 0;
    
    if (noticia.find("FONTE") == string::npos) {
        score = score + 1;
    }
    if (noticia.find("!!!") != string::npos) { // tentar melhorar a leitura de código
        score = score + 1;
    }
    if (noticia.find("URGENTE") != string::npos) {
        score = score + 1;
    }
    if (noticia.length() < 10) {
        score = score + 1;
    }

    // separar em função ClassificarNoticia (int score) - return string classificacao
    if (score == 0) {
        return "confiavel";
    } else if (score == 1) {
        return "duvidosa";
    } else {
        return "falsa";
    }
}

void add_manual() {
    string texto, classificacao;

    cout << "Digite o texto: ";
    getline(cin, texto);

    cout << "Digite classificacao: "; // tratar entrada com menu 1. confiável 2. duvidosa 3. falsa (perguntar ao professor)
    getline(cin, classificacao);

    if (classificacao == "") {
        adicionarNoticiaNoVetor(texto);
    } else {
        adicionarNoticiaNoVetor(texto, classificacao);
    }
}

void add_auto() {
    string texto, classificacao;

    cout << "Digite o texto: ";
    getline(cin, texto);

    classificacao = definirClassificacaoDaNoticia(texto);
    adicionarNoticiaNoVetor(texto, classificacao);
}

void menu() {
    while (true) {
        cout << "1 - adicionar manual" << endl;
        cout << "2 - adicionar automatico" << endl;
        cout << "3 - listar" << endl;
        cout << "4 - sair" << endl;

        string op;
        getline(cin, op);

        if (op == "1") {
            add_manual();
        } else if (op == "2") {
            add_auto();
        } else if (op == "3") {
            listarNoticias();
        } else if (op == "4") {
            break;
        } else {
            cout << "errado" << endl;
        }
    }
}

// inicia programa
int main() {
    menu();
    return 0;
}