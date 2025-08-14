#include "ClapTrap.hpp"

ClapTrap ::ClapTrap(std::string Name)
{
    this->Name = Name;
    this->Hit_points = 10;
    this->Energy_points = 10;
    this->Attack_damage = 0;
    std::cout << "Constructor ClapTrap called" << std::endl;
}

ClapTrap :: ClapTrap(const ClapTrap& other)
{
    *this = other;
    std::cout << "Copy Constructor ClapTrap called" << std::endl;
    return;
}

ClapTrap :: ~ClapTrap()
{
    std::cout << "Destructor ClapTrap called" << std::endl;
    return;
}

ClapTrap& ClapTrap :: operator=(const ClapTrap& other)
{
    this->Name = other.Name;
    this->Hit_points = other.Hit_points;
    this->Energy_points = other.Energy_points;
    this->Attack_damage = other.Attack_damage;
    return *this;
}

void ClapTrap :: attack(const std::string& target)
{
    if (this->Energy_points <= 0)
    {
        std::cout << "ClapTrap " << this->Name << " is out of energy !" << std::endl;
        return;
    }
    std::cout << "ClapTrap " << this->Name << " attacks " << target << ", causing " << this->Attack_damage << " points of damage !" << std::endl;
    this->Energy_points -= 1;
}

void ClapTrap :: takeDamage(unsigned int amount)
{
    if (this->Hit_points <= 0)
    {
        std::cout << "ClapTrap " << this->Name << " is Dead !" << std::endl;
        return;
    }
    std::cout << "ClapTrap " << this->Name << " took " << amount << " amount of damage !" << std::endl;
    this->Hit_points -= amount;
}

void ClapTrap :: beRepaired(unsigned int amount)
{
    if (this->Energy_points <= 0)
    {
        std::cout << "ClapTrap " << this->Name << " is out of energy !" << std::endl;
        return;
    }
    std::cout << "ClapTrap " << this->Name << " repared " << amount << " amount of points !" << std::endl;
    this->Energy_points -= 1;
    this->Hit_points += amount;
}