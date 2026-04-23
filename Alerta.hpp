#ifndef ALERTA_HPP
#define ALERTA_HPP
#include "Sensor.hpp"
#include <string>

class Alerta {
    private:
        std::string _descricao;
        std::string _tipo_sensor;
        double _limiar;
    public:
        Alerta(std::string desc, std::string tipo, double limiar);
        std::string imprimeDesc();
        bool verificar(Sensor* s);
};


#endif