#include "ScavTrap.hpp"

ScavTrap::ScavTrap( std::string name ) : ClapTrap(name)
{
    this->Hit_points = 100;
    this->Energy_points = 50;
    this->Attack_damage = 20;

    std::cout << "ScavTrap " << this->Name << " constructed." << std::endl;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << this->Name << " destructed." << std::endl;
}

void    ScavTrap::attack( std::string const& target ) {
    if ( this->Energy_points <= 0 ) {
        std::cout << "ScavTrap " << this->Name << " is out of energy." << std::endl;
        return;
    }
    std::cout << "ScavTrap " << this->Name << " attacks " << target << " at range, causing " << this->Attack_damage << " points of damage !" << std::endl;
    this->Energy_points -= 1;
}

void    ScavTrap::guardGate() {
    std::cout << "ScavTrap " << this->Name << " is now in Gate keeper mode." << std::endl;
}