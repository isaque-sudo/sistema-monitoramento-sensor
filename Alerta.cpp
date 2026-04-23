#include <iostream>
#include <string>
#include "Alerta.hpp"

Alerta::Alerta(std::string desc, std::string tipo, double limiar){
        _descricao = desc;
        _tipo_sensor = tipo;
        _limiar = limiar;
}

bool Alerta::verificar(Sensor* s){
    if(s->get_tipo() == this->_tipo_sensor && this->_limiar < s->get_valor()){return true;}
    else{return false;}
}

std::string Alerta::imprimeDesc(){
    return this->_descricao; 
}