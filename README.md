# Sistema de Monitoramento de Sensores e Alertas

Este é um projeto desenvolvido em C++ para a disciplina de Programação Orientada a Objetos. O sistema gerencia sensores, registra leituras e emite alertas automatizados com base em limiares predefinidos.

## Estrutura do Sistema

O projeto foi construído utilizando conceitos fundamentais de POO, como encapsulamento, ponteiros, destrutores para gerenciamento de memória e atributos/métodos estáticos (Estado Global de Classe). Ele é composto por três classes principais:

* **Sensor:** Gerencia os dados individuais (ID, nome, tipo e valor lido), além de controlar o total de sensores ativos e a exibição global de mensagens.
* **Alerta:** Monitora um tipo específico de sensor e dispara um aviso caso o valor lido ultrapasse o limite de segurança.
* **Sistema:** Orquestra as regras de negócio, armazenando os sensores e alertas, processando as entradas do usuário e fazendo a verificação de segurança.

## Como compilar e executar

Se você estiver em um ambiente Linux (ou WSL), você pode compilar o projeto pelo terminal usando o `g++`:

```bash
# Para compilar todos os arquivos .cpp em um executável chamado "sistema"
g++ *.cpp -o sistema

# Para executar o programa
./sistema
```
## Comandos do Terminal
Ao executar o programa, ele ficará aguardando comandos via terminal (std::cin):
* s <nome> <tipo> <valor>: Adiciona um novo sensor.
* u <id> <novo_valor>: Atualiza a leitura de um sensor específico.
* r <id>: Remove e deleta um sensor do sistema.
* a <desc> <tipo> <limiar>: Adiciona uma nova regra de alerta.
* l: Lista todos os sensores ativos no formato <id> <nome> (<tipo>): <valor>.
* c: Exibe o total atual de sensores na memória.
* v: Faz a varredura e verifica se algum sensor disparou um alerta.

## Exemplo de uso 
```
Entrada:
s Caldeira Temperatura 100.0
a Superaquecimento Temperatura 150.0
u 1 185.5
v

Saída esperada:
Sensor 1 adicionado
ALERTA: Superaquecimento
```
