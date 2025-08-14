/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncourtoi <ncourtoi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 11:08:12 by ncourtoi          #+#    #+#             */
/*   Updated: 2024/12/20 14:02:20 by ncourtoi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include "AForm.hpp"

class AForm;

class PresidentialPardonForm : public AForm
{
private:
	std::string const m_target;
	PresidentialPardonForm();
public:
	PresidentialPardonForm(std::string const v_target);
	~PresidentialPardonForm();

	std::string getTargetName()const;

	void execute(Bureaucrat const &) const;
};