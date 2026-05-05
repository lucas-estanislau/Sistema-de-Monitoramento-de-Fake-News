# Sistema de Monitoramento de Notícias — Classificação de Fake News em C++

Projeto acadêmico desenvolvido em C++ que simula um Sistema de Monitoramento de Fake News e Qualidade da Informação, com foco na aplicação prática de boas práticas de programação, como organização do código, modularização, programação defensiva e documentação.

O sistema permite o cadastro de notícias e sua classificação como CONFIÁVEL, DUVIDOSA ou FALSA, utilizando regras simples, mantendo o comportamento funcional do código original e melhorando sua qualidade interna.

## Integrantes do grupo

- *Fábio Augusto Vieira De Sales Vila*  
- *Judyson Andrade Justino*  
- *Justo Fernandes De Oliveira Neto*  
- *Lucas Estanislau Gomes Da Silva*
- *Marcos Antonio Tomaz Belmiro De Souza*

## Objetivo do projeto


O objetivo deste projeto é desenvolver e organizar um sistema simples capaz de armazenar, classificar e listar notícias, simulando um ambiente de monitoramento de fake news e qualidade da informação.

O sistema deve permitir a inserção manual ou automática de notícias, aplicar critérios básicos de classificação e apresentar os dados cadastrados ao usuário, ao mesmo tempo em que utiliza boas práticas de programação, 
como modularização, validação de entradas e separação de responsabilidades.


## Sobre o sistema

O sistema representa um ambiente de análise manual e automática de notícias. Cada notícia possui:

- Um texto descritivo  
- Uma classificação associada  

A classificação pode ser atribuída manualmente pelo usuário ou automaticamente por meio de uma análise baseada em critérios simples, como ausência de fonte, uso de linguagem sensacionalista e tamanho do texto.

## Funcionalidades

O sistema tem as seguintes funcionalidades:

1. Adicionar notícia manualmente  
   O usuário informa o texto da notícia e sua classificação.

2. Adicionar notícia automaticamente  
   O sistema analisa o texto informado e gera a classificação automaticamente.

3. Listar notícias cadastradas  
   Exibe todas as notícias armazenadas, com seus respectivos textos e classificações.

4. Validação de entradas  
   Entradas inválidas são detectadas e tratadas, evitando comportamentos inesperados.

## Classificação automática

A classificação automática utiliza um sistema de pontuação baseado nos critérios apresentados abaixo:

| Critério analisado                    | Pontos |
|-------------------------------------|--------|
| Ausência da palavra "FONTE"          | +1     |
| Uso de "!!!"                         | +1     |
| Presença da palavra "URGENTE"        | +1     |
| Texto com menos de 10 caracteres     | +1     |

Resultado final:
- Score = 0 → CONFIÁVEL  
- Score = 1 → DUVIDOSA  
- Score ≥ 2 → FALSA  

## Programação defensiva

Foram aplicados conceitos básicos de programação defensiva, incluindo:

- Verificação de texto vazio ao cadastrar uma notícia  
- Validação da classificação informada pelo usuário  
- Padronização das classificações para letras maiúsculas  
- Mensagens de erro claras para orientar o usuário  

Essas validações aumentam a robustez do sistema e evitam falhas em tempo de execução.

## Organização do código

O projeto foi modularizado, separando responsabilidades em arquivos distintos:

```
Sistema-de-Monitoramento-de-Fake-News/
├── README.md
├── LICENSE
└── src/br/ufrn/bpp/
    ├── AnalisadorDeNoticias.h
    ├── AnalisadorDeNoticias.cpp
    ├── GerenciadorDeNoticias.h
    ├── GerenciadorDeNoticias.cpp
    ├── Noticia.h
    ├── Menu.h
    ├── Menu.cpp
    └── main.cpp
```

### Descrição dos módulos

- *AnalisadorDeNoticias*  
  Responsável pela lógica de classificação automática das notícias com base em critérios definidos no sistema.

- *GerenciadorDeNoticias*  
  Centraliza o gerenciamento das notícias, realizando validações, armazenamento e listagem.

- *Noticia*  
  Estrutura de dados que representa uma notícia, contendo seu texto e classificação.

- *Menu*  
  Implementa a interface de interação com o usuário por meio do terminal, exibindo opções e direcionando as ações.

- *main*  
  Ponto de entrada do programa, responsável por inicializar o gerenciador e executar o menu principal.


## Como compilar e executar

Primeiro, acesse o diretório onde está localizado o código-fonte:
 ```bash
cd src/br/ufrn/bpp
```
Em seguida, compile todos os arquivos .cpp utilizando o compilador g++:
 ```bash
g++ *.cpp -o main
```

Por fim, execute o programa gerado:
 ```bash
./main
```
  
