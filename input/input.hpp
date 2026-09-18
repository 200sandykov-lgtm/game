#include "../library.hpp"

class Input
{
private:
    int input = 0;
public:
    int getInput ()
    {
        cin >> input;
        return input; 
    }
    
};