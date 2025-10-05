#include <stdio.h>

int main()
{
    double num_1, num_2, result = 0.0;
    char operation;
    
    //This segment asks the user for the expression
    //The expression should be formatted as number operation number
    printf("Enter an expression: ");
    scanf("%lf%c%lf", &num_1, &operation, &num_2);

    switch((int)operation)
    {
        //This segment runs if the operation entered is '+'
        //It adds the 2 numbers together and prints the result
        //It then returns the result to exit the switch
        case (int)'+':
            result = num_1 + num_2;
            printf("The result is: %0.1lf", result); 
            return result;
        
        //This segment runs if the operation entered is '-'
        //It subtracts the 2 numbers and prints the result 
        //It then returns the result to exit the switch
        case (int)'-':
            result = num_1 - num_2;
            printf("The result is: %0.1lf", result);
            return result;
        
        //This segment runs if the operation entered is '*'
        //It multiplies the 2 numbers together and prints the result
        //It then returns the result to exit the switch
        case (int)'*':
            result = num_1 * num_2;
            printf("The result is: %0.1lf", result);
            return result;
        
        //This segment runs if the operation entered is '/'
        //It checks if the num_2 is 0 first to avoid dividing by 0
        //If the check is passed it prints the result. If not it prints an error
        //It returns the result if num_2 isn't 0 and returns 1 if not
        case (int)'/': 
            switch((int)num_2)
            {
                case 0:
                    printf("Error! Division by zero is not allowed.\n");
                    return 1;
                default:
                    result = (double)num_1 / num_2;
                    printf("The result is: %0.1lf", result);
                    return result;  
            }
    }
}
