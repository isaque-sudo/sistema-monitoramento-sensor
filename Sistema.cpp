#include <iostream>
#include <string>
#include "Alerta.hpp"
#include "Sensor.hpp"
#include "Sistema.hpp"
#include <iomanip>

Sistema::Sistema(){
    _num_sensores = 0;
    _num_alertas = 0;
}
Sistema::~Sistema(){
    for(int i = 0; i < _num_sensores; i++) {
        delete _sensores[i];
    }
    for(int i = 0; i < _num_alertas; i++) {
        delete _alertas[i];
    }
}
void Sistema::adicionar_sensor(std::string nome, std::string tipo, double valor){
    Sensor* a = new Sensor(nome, tipo, valor);
    this->_sensores[_num_sensores] = a;
    _num_sensores++;
    if(Sensor::get_exibirmsg() == true){
    std::cout << "Sensor " << a->get_id() << " adicionado." << std::endl;
    }
}

void Sistema::adicionar_alerta(std::string desc, std::string tipo, double limiar){
    Alerta* a = new Alerta(desc, tipo, limiar);
    this->_alertas[_num_alertas] = a;
    _num_alertas++;
}

void Sistema::remover_sensor(int id){
    int i = 0;
    for(i = 0; i < _num_sensores; i++){
        if(this->_sensores[i]->get_id() == id){
            delete this->_sensores[i]; 
            if(Sensor::get_exibirmsg() == true){
                std::cout << "Sensor " << id << " removido" << std::endl;
            }
            
            this->_sensores[i] = this->_sensores[_num_sensores - 1];
            _num_sensores--;
            i = 200;
        }
    }
    if(i == 201){}
    else{
        if(Sensor::get_exibirmsg() == true){
            std::cout << "Erro: sensor " << id << " nao encontrado" << std::endl; // Sem ponto aqui tbm
        }
    }
}

void Sistema::verificar_alertas(){
    bool DADO = false;
    for(int j = 0; j < _num_sensores; j++){
        for(int i = 0; i < _num_alertas; i++){
            DADO = this->_alertas[i]->verificar(_sensores[j]);
            if(DADO == true){
                if(Sensor::get_exibirmsg() == true){
                std::cout << "ALERTA: " << this->_alertas[i]->imprimeDesc() << std::endl;
                }
        }
    }
}
}

void Sistema::alterar_valor(int id, double novo_valor){
    for(int i = 0; i < _num_sensores; i++){
        if(_sensores[i]->get_id() == id){
            _sensores[i]->set_valor(novo_valor);
        }
    }
}

void Sistema::imprimeLista(){
    for(int a = 0; a < _num_sensores; a++){
        std::cout << _sensores[a]->get_id() << " " << _sensores[a]->get_nome() << " (" << _sensores[a]->get_tipo() << "): " << _sensores[a]->get_valor() << std::endl;
    }
}

