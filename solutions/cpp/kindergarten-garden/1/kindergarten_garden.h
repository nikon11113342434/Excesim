#pragma once
#include <string>
#include <sstream>
#include <array>

namespace kindergarten_garden {

// TODO: add your solution here
       enum class Plants{
        grass,
        clover,
        radishes,
        violets
    };//the class 
    std::array<Plants,4> plants(std::string,std::string);

}  // namespace kindergarten_garden
