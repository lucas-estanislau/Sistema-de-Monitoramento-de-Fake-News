#include "AnalisadorDeNoticias.h"

std::string AnalisadorDeNoticias::classificar(const std::string& texto) {
    int score = calcularScore(texto);
    return classificarPorScore(score);
}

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