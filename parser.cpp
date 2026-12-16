#include "parser.h"
#include <string>
#include <stdexcept>

Packet Parser(const std::string& s){
    Packet result;
    size_t separator = s.find(":");
    size_t pos; 
    if(separator != std::string::npos){
        result.sensor = s.substr(0, separator);
    }else{
        result.valid = false;
        return result;
    }
    if(separator == 0){
        result.valid = false;
        return result;
    }
    try{
        std::string valueText = s.substr(separator+1, s.size());
        result.value = std::stoi(valueText, &pos);
        if(pos == valueText.size()){
            result.valid = true;
        }
    }
    catch(const std::invalid_argument&){
        result.valid = false;
    }
    catch(const std::out_of_range&){
        result.valid = false;
    }
    

    return result;

}