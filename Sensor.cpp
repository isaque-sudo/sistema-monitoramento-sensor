#include "Sensor.hpp"
#include <iostream>
#include <string>

int Sensor::_proximo_id = 1;
int Sensor::_total_ativos = 0;
bool Sensor::_exibir_mensagens = true;
Sensor::Sensor(std::string nome, std::string tipo, double valor){
    this->_nome = nome;
    this->_tipo = tipo;
    this->_valor = valor;
    this->_id = _proximo_id;
    _proximo_id++;
    _total_ativos++;
}

Sensor::~Sensor(){
    _total_ativos--;
    if(_exibir_mensagens == true){
        std::cout << "Sensor " << this->_id << " desativado." << std::endl;
    }
}

void Sensor::set_exibir_mensagens(bool valor){
    _exibir_mensagens = valor;
}

bool Sensor::get_exibirmsg(){
    return _exibir_mensagens;
}

int Sensor::get_id(){
    return this->_id;
}

std::string Sensor::get_tipo(){
    return this->_tipo;
}

double Sensor::get_valor(){
    return this->_valor;
}

int Sensor::get_total_ativos(){
    return _total_ativos;
}

void Sensor::set_valor(double v){
    this->_valor = v;
}

std::string Sensor::get_nome(){
    return this->_nome;
}

