#include "AnalisadorDeNoticias.h"

std::string AnalisadorDeNoticias::classificar(const std::string& texto) {
    int score = calcularScore(texto);
    return classificarPorScore(score);
}

/*
* Implementa a lógica de pontuação baseada em:
* - Falta de menção à "FONTE" (+1)
* - Uso excessivo de exclamações "!!!" (+1)
* - Uso de termos sensacionalistas "URGENTE" (+1)
* - Texto excessivamente curto (+1)
*/
int AnalisadorDeNoticias::calcularScore(const std::string& texto) {
    int score = 0;

    if (texto.find("FONTE") == std::string::npos) {
        score = score + 1;
    }
    if (texto.find("!!!") != std::string::npos) {
        score = score + 1;
    }
    if (texto.find("URGENTE") != std::string::npos) {
        score = score + 1;
    }
    if (texto.length() < 10) {
        score = score + 1;
    }

    return score;
}

std::string AnalisadorDeNoticias::classificarPorScore(int score) {
    if (score == 0) {
        return "confiavel";
    } else if (score == 1) {
        return "duvidosa";
    } else {
        return "falsa";
    }
}