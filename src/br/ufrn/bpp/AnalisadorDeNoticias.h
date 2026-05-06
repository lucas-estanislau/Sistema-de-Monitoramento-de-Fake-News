#pragma once
#include <string>

/*
* @class AnalisadorDeNoticias
* @brief Classe responsável por analisar a veracidade de textos de notícias. 
* * Analisa a presença de certas palavras ou pontuações 
* * para atribuir um score de confiabilidade ao texto.
*/

class AnalisadorDeNoticias {
public:
/*
* @brief Classifica um texto com base em critérios internos.
* @param texto O conteúdo da notícia a ser analisada.
* @return std::string A classificação ("confiavel", "duvidosa" ou "falsa").
*/
    std::string classificar(const std::string& texto);

private:
/*
* @brief Calcula uma pontuação de risco para o texto.
* @param texto O conteúdo da notícia.
* @return int O score total (quanto maior, menos confiável).
*/
    int calcularScore(const std::string& texto);

/*
* @brief Converte o score numérico em uma string categórica.
* @param score O valor obtido na análise.
* @return std::string A categoria correspondente ao score.
*/
    std::string classificarPorScore(int score);
};