#include "ClapTrap.hpp"

int main( void )
{
    ClapTrap clap("Billy");

    clap.attack("Bob");
    clap.takeDamage(10);
    clap.takeDamage(10);
    clap.beRepaired(10);
    clap.takeDamage(5);


    return 0;
}