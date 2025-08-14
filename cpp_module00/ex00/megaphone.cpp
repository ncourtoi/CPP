#include <iostream>

int main(int ac, char **av)
{
    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    else
    {
        for (int i = 1;i < ac; i++)
        {
            for (int y = 0; av[i][y]; y++)
            {
                if (av[i][y] >= 97 && av[i][y] <= 122)
                    std::cout << (char)std::toupper(av[i][y]);
                else
                    std::cout << av[i][y];
            }
        }
    }
    std::cout << std::endl;
    return (0);
}
