#include "Alerta.hpp"
#include "Sistema.hpp"
#include "Sensor.hpp"
#include <iostream>
#include <string>
#include <iomanip>

int main(){
    std::cout << std::fixed << std::setprecision(1);
    Sistema principal;
    char letra;
    while(std::cin >> letra)
    {
       if(letra == 's'){
           std::string nome;
           std::string tipo;
           double valor;
           std::cin >> nome;
           std::cin >> tipo;
           std::cin >> valor;
           principal.adicionar_sensor(nome, tipo, valor);
       }
       if(letra == 'u'){
           int id;
           double valor;
           std::cin >> id;
           std::cin >> valor;
           principal.alterar_valor(id, valor);
       }
       if(letra == 'r'){
           int id;
           std::cin >> id;
           principal.remover_sensor(id);
       }
       if(letra == 'a'){
           std::string desc;
           std::string tipo;
           double limiar;
           std::cin >> desc;
           std::cin >> tipo;
           std::cin >> limiar;
           principal.adicionar_alerta(desc, tipo, limiar);
       }
       if(letra == 'l'){
           principal.imprimeLista();
       }
       if(letra == 'c'){
           std::cout << "Total de sensores ativos: " << Sensor::get_total_ativos() << std::endl;
       }
       if(letra == 'v'){
           principal.verificar_alertas();
       }
    }
    Sensor::set_exibir_mensagens(false);
    return 0;
}
