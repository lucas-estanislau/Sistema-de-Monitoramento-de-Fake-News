#pragma once
#include <vector>
#include <string>
#include "Noticia.h"
#include "AnalisadorDeNoticias.h"

/*
* @class GerenciadorDeNoticias
* @brief Classe que gerencia o armazenamento e a validação de uma lista de notícias.
*/
class GerenciadorDeNoticias {
    public:
    /*
    * @brief Solicita ao usuário o texto e a classificação manualmente via console.
    */
        void adicionarNoticiaManual();

    /*
    * @brief Solicita o texto e utiliza o AnalisadorDeNoticias para definir a classificação.
    */    
        void adicionarNoticiaAutomatica();

    /*
    * @brief Adiciona uma nova notícia ao repositório interno após validá-la.
    * @param texto O conteúdo da notícia.
    * @param classificacao A etiqueta de confiabilidade.
    */
        void adicionarNoticia(const std::string& texto, const std::string& classificacao);

    /*
    * @brief Exibe todas as notícias armazenadas no console.
    */
        void listarNoticias() const;

    private:
        std::vector<Noticia> noticias; // Vetor que armazena as notícias cadastradas.
        AnalisadorDeNoticias analisador; // Instância do analisador para classificação automática.
    
    /*
    * @brief Valida se os campos da notícia estão preenchidos corretamente.
    * @return true se for válida, false caso contrário.
    */
        bool validarNoticia(const std::string& texto, const std::string& classificacao) const;

    /*
    * @brief Verifica se a classificação informada pertence aos tipos permitidos.
    * @return true se for uma classificação válida.
    */
        bool validarClassificacao(const std::string& classificacao) const;

    /*
    * @brief Utilitário para transformar uma string em letras maiúsculas.
    * @param texto A string original.
    * @return std::string A string resultante em CAIXA ALTA.
    */
        std::string converterParaMaiusculas(std::string texto) const;
};