#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    this->Hit_points = 100;
    this->Energy_points = 100;
    this->Attack_damage = 30;

    std::cout << "FragTrap " << this->Name << " constructed." << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << this->Name << " destructed." << std::endl;
}

void    FragTrap::highFive( void ) {
    if ( this->Energy_points <= 0 ) {
        std::cout << "FragTrap " << this->Name << " is out of energy." << std::endl;
        return;
    }
    std::cout << "FragTrap " << this->Name << " high fives everybody." << std::endl;
    this->Energy_points -= 1;
}