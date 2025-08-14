/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 17:00:15 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/09 10:53:20 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACE_H
#define REPLACE_H

#include <iomanip>
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <cstring>

class Replace
{
private:
    char *file;
    std::string text;
    std::string var;
    std::string to_replace;
public:
    Replace(char *file, std::string var, std::string to_replace);
    void updateString();
    std::string putString();
    void exportString(char *filename);
};

#endif