#include<iostream>
#include<cstdio>
using namespace std;
int pow(int base, int exp)
{
    if(exp == 1)
    {
        return base;
    }
    return base * pow(base, exp - 1);
}
int main()
{
    int test_case = pow(2,5);
    printf("%i\n", test_case);
    /*
Code	For	Example
%d	int	printf("%d", 42);
%f	double	printf("%.3f", 3.14159); → 3.142
%c	char	printf("%c", 'y');
%s	C-style string	printf("%s", "hi");
%zu	size_t	printf("%zu", v.size());
%llu unsigned long long	printf("%llu", steps);
%5d	width 5	printf("%5d", 42); →    42
    */
    return 0;
}