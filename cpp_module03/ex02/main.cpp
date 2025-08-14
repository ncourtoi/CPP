#include "FragTrap.hpp"

int main( void )
{
    FragTrap Frag( "Billy" );
    FragTrap Frag2( Frag );

    Frag.attack( "Snake" );
    Frag.takeDamage( 10 );
    Frag.beRepaired( 10 );
    Frag.highFive();

    return 0;
}