#ifndef SISTEMA_HPP
#define SISTEMA_HPP
#include <iostream>
#include <string>
#include "Alerta.hpp"
#include "Sensor.hpp"

class Sistema{
    private:
        Sensor* _sensores[100];
        Alerta* _alertas[100];
        int _num_sensores, _num_alertas;
    public:
        Sistema();
        ~Sistema();
        void adicionar_sensor(std::string nome, std::string tipo, double valor);
        void remover_sensor(int id);
        void verificar_alertas();
        void alterar_valor(int id, double novo_valor);
        void adicionar_alerta(std::string desc, std::string tipo, double limiar);
        void imprimeLista();
};




#endif