#include <cs50.h>
#include <stdio.h>

int calculate_quarter(int target_value);
int calculate_dimes(int target_value);
int calculate_nickel(int target_value);
int calculate_pennies(int target_value);

int main(void)
{
    // Prompt the user for change owed, in cents
    int change, sumChange;
    do{
        change = get_int("Change Owed:");
        
        
    }
    while (change <0);
    
    
    int quarters = calculate_quarter(change);
    change = change - (quarters *25);
    
    int dimes = calculate_dimes(change);
    change = change - (dimes * 10);
    
    int nickels = calculate_nickel(change);
    change = change -(nickels*5);
    
    int pennies = calculate_pennies(change);
    change = change - (pennies*1);
    
    sumChange = quarters + dimes + nickels + pennies;
    
    printf("dextahh%i\n", sumChange);
    
    

    // Calculate how many quarters you should give customer
    // Subtract the value of those quarters from cents

    // Calculate how many dimes you should give customer
    // Subtract the value of those dimes from remaining cents

    // Calculate how many nickels you should give customer
    // Subtract the value of those nickels from remaining cents

    // Calculate how many pennies you should give customer
    // Subtract the value of those pennies from remaining cents

    // Sum the number of quarters, dimes, nickels, and pennies used
    // Print that sum
}

int calculate_quarter(int target_value)
{
    int quarters = 0;
    while (target_value >=25)
    {
        quarters++;
        target_value = target_value - 25;
    }
    return quarters;
    
}
int calculate_dimes(int target_value)
{
    int dimes = 0;
    while (target_value >=10)
    {
        dimes++;
        target_value = target_value - 10;
    }
    return dimes;
    
}
int calculate_nickel(int target_value)
{
    int nickels = 0;
    while (target_value >=5)
    {
        nickels++;
        target_value = target_value - 5;
    }
    return nickels;
    
}
int calculate_pennies(int target_value)
{
    int pennies = 0;
    while (target_value >=1)
    {
        pennies++;
        target_value = target_value - 1;
    }
    return pennies;
    
}