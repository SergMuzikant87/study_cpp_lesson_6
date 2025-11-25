#include <iostream>

static int sum(int input_1, int input_2);
static int diff(int input_1, int input_2);
static int multiplication(int input_1, int input_2);
static double division(double divisible, double divider);

int main(int argc, char** argv)
{
    int a = 5, b = 10;

    int s = sum(a, b);
    int dif = diff(a, b);
    int mult = multiplication(a, b);
    double div = division(a, b);

    std::cout << a << " + " << b << " = " << s << std::endl;
    std::cout << a << " - " << b << " = " << dif << std::endl;
    std::cout << a << " * " << b << " = " << mult << std::endl;
    std::cout << a << " / " << b << " = " << div << std::endl;
 
    return 0;
}

static int sum(int input_1, int input_2)
{
    return input_1 + input_2;
}

static int diff(int input_1, int input_2)
{
    return input_1 - input_2;
}

static int multiplication(int input_1, int input_2)
{
    return input_1 * input_2;
}

static double division(double divisible, double divider)
{
    return divisible / divider;
}
