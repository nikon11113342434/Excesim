#include "kindergarten_garden.h"

namespace kindergarten_garden {

// TODO: add your solution here

    std::array<Plants,4> plants(std::string windows,std::string name){
        std::istringstream stream(windows);
        std::array<Plants,4> result;
        int count = 0;
        char Start = name[0];
        int start = Start - 'A';
        std::string line;
        while (std::getline(stream,line)){
            std::string one_part = line.substr(start*2,2);
            for(char c:one_part){
                if (c == 'G'){
                    result[count] = Plants::grass;
                    count++;
                }
                 else if (c == 'C'){
                    result[count] =  Plants::clover;
                    count++;
                }
                 else if (c == 'R'){
                    result[count] =  Plants::radishes;
                    count++;
                }
                 else if (c == 'V'){
                    result[count] =  Plants::violets;
                    count++;
                }
                
            }//for loop in the line
            
            
        }//while loop
        
        
        return result;
    }//plant function

}  // namespace kindergarten_garden
