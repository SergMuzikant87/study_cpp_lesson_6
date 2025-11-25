#include <iostream>
#include <clocale>

static void power_calc_and_print(int value, int power)
{
    std::cout << value << " в степени " << power << " = ";

    int result = 1;
    while(power--)
    {
        result *= value;
    }

    std::cout << result << std::endl;
}

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "Russian");
    
    #define INPUTS_COUNT 3
    int inputs_array [INPUTS_COUNT][2] = {{5, 2}, {3, 3}, {4, 4}};
    
    for(int input_num = 0; input_num < INPUTS_COUNT; input_num++)
    {
        power_calc_and_print(inputs_array[input_num][0], inputs_array[input_num][1]);
    }

    return 0;
}
