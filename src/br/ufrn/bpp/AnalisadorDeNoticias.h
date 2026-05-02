#pragma once
#include <string>

class AnalisadorDeNoticias {
public:
    std::string classificar(const std::string& texto);

private:
    int calcularScore(const std::string& texto);
    std::string classificarPorScore(int score);
};