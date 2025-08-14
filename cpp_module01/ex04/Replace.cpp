/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/08 17:00:08 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/04/09 10:55:01 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

Replace::Replace(char *file, std::string to_replace, std::string var)
{
    this->file = file;
    this->var = var;
    this->to_replace = to_replace;
    this->text = putString();
}

std::string Replace::putString()
{
    std::ifstream inputFile(file);
    std::stringstream buffer;

      if (inputFile.is_open()) {
        std::string line;
        while (std::getline(inputFile, line)) {
            buffer << line << std::endl;
        }
        inputFile.close();
    } else {
        std::cerr << "Unable to open file." << std::endl;
    }

    std::string fileContent = buffer.str();
    return (fileContent);
}


void Replace::updateString()
{
    size_t pos = text.find(to_replace);
    while (pos < text.length())
    {
        text.erase(pos, to_replace.length());
        text.insert(pos, var); 
        pos = text.find(to_replace, pos + var.length());
    }
}

void Replace::exportString(char *filename)
{
    std::string ext = ".replace";
    char *result = new char[strlen(filename) + ext.length() + 1];
    strcpy(result, filename);
    strcat(result, ext.c_str());
    std::ofstream outputFile(result);

    if (outputFile.is_open()) {
        outputFile << text;
        outputFile.close();
        std::cout << "Chaîne écrite dans le fichier avec succès." << std::endl;
    } else {
        std::cerr << "Impossible d'ouvrir le fichier pour écriture." << std::endl;
    }
    delete[] result;
}