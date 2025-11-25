#include <iostream>

// Нужно выбрать алгоритм работы ALGORITM_1 или ALGORITM_2
#define ALGORITM_1 

// Алгоритм основанный на рекурсии, который предназначен для работы с небольшими числами.
#ifdef ALGORITM_1
    
    static void fib_values_calc_and_print(int fib_values_count, unsigned int cur_value = 0, unsigned int next_value = 1)
    {
        if(fib_values_count-- <= 0)
        {
            std::cout << " " << std::endl;
            return;
        }
        
        std::cout << cur_value << " ";

        if((fib_values_count > 0) && (next_value < cur_value))
        {
            std::cout << " \nError: Result varible is overflow.\n";
            return;
        }

        fib_values_calc_and_print(fib_values_count, next_value, (cur_value + next_value));
    }

#endif

//ЗАДАЧА СО ЗВЁЗДОЧКОЙ. Алгоритм без рекурсии, который предназначен для работы с большими числами.
#ifdef ALGORITM_2  

    static void fib_values_calc_and_print(int fib_values_count)
    {
        unsigned long long cur_value = 0ULL; 
        unsigned long long next_value = 1ULL;

        while(fib_values_count-- > 0)
        {
            std::cout << cur_value << " ";
            
            if((fib_values_count > 0) && (next_value < cur_value))
            {
                std::cout << " \nError: Result varible is overflow.\n";
                return;
            }

            cur_value ^= next_value;
            next_value ^= cur_value;
            cur_value ^= next_value;
            next_value += cur_value;
        }
        
        std::cout << std::endl;
    }

#endif

int main(int argc, char** argv)
{
    int fib_values_count {};
    std::cout << "Input count of values : ";
    std::cin >> fib_values_count;
    fib_values_calc_and_print(fib_values_count);

    return 0;
}

