#include "ScavTrap.hpp"

int main( void )
{
    ScavTrap Scav( "Billly" );
    ScavTrap Scav2( Scav );

    Scav.attack( "Snake" );
    Scav.takeDamage( 10 );
    Scav.beRepaired( 10 );
    Scav.guardGate();

    return 0;
}