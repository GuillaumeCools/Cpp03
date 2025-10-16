/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragpTrap.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 12:52:19 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 12:52:21 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap {
	public:
		FragTrap(const std::string& name);
		FragTrap(const FragTrap& other);
		FragTrap(void);
		~FragTrap(void);

		using   ClapTrap::operator=;
		void	highFivesGuys(void) const;
};