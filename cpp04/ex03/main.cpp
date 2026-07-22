/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 11:33:22 by mvignes           #+#    #+#             */
/*   Updated: 2026/07/22 15:21:38 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Character.hpp"
# include "MateriaSource.hpp"
# include "Cure.hpp"
# include "Ice.hpp"

int main(void)
{
	std::cout << GREEN << GRAS << SOULIGNER << "Main subject + test copy constructor:\n\n" << RESET;
	{
		MateriaSource test;
		test.learnMateria(new Ice());
		IMateriaSource* src = new MateriaSource(test);
		src->learnMateria(new Ice());
		src->learnMateria(new Cure());
		ICharacter* me = new Character("me");
		AMateria* tmp;
		tmp = src->createMateria("ice");
		me->equip(tmp);
		tmp = src->createMateria("cure");
		me->equip(tmp);
		ICharacter* bob = new Character("bob");
		me->use(0, *bob);
		me->use(1, *bob);
		delete bob;
		delete me;
		delete src;
		return 0;
	}
	
	// std::cout << GREEN << GRAS << SOULIGNER << "\n\nMAIN A MOI :\n" << RESET;
	// {
	// 	/*---------------OJBET_SUR_TABLE---------------*/
	// 	std::cout << GREEN << SOULIGNER << "\nInitialization object:\n" << RESET;
	// 	MateriaSource* obj_sur_table = new MateriaSource();
	// 	obj_sur_table->learnMateria(new Ice());
	// 	obj_sur_table->learnMateria(new Cure());
	// 	obj_sur_table->learnMateria(new Cure());
	// 	obj_sur_table->learnMateria(new Ice());
	// 	obj_sur_table->learnMateria(new Ice());
	// 	/*---------------OJBET_SUR_CHAISE---------------*/
	// 	MateriaSource* obj_sur_chaise = new MateriaSource(*obj_sur_table);
	// 	obj_sur_chaise->learnMateria(new Ice());
	// 	obj_sur_chaise->learnMateria(new Cure());
	// 	obj_sur_chaise->learnMateria(new Ice());
	// 	obj_sur_chaise->learnMateria(new Ice());
	// 	obj_sur_chaise->learnMateria(new Cure());
	// 	/*---------------OJBET_SUR_CANAPE---------------*/
	// 	MateriaSource* obj_sur_canape = new MateriaSource();
	// 	obj_sur_canape->learnMateria(new Cure());
	// 	obj_sur_canape->learnMateria(new Ice());
	// 	obj_sur_canape->learnMateria(new Cure());
	// 	obj_sur_canape->learnMateria(new Ice());
	// 	obj_sur_canape->learnMateria(new Ice());
	// 	/*---------------OJBET_SUR_PORTE---------------*/
	// 	MateriaSource* obj_sur_porte = new MateriaSource();
	// 	obj_sur_porte->learnMateria(new Ice());
	// 	obj_sur_porte->learnMateria(new Cure());
	// 	obj_sur_porte->learnMateria(new Ice());
	// 	obj_sur_porte->learnMateria(new Cure());
	// 	obj_sur_porte->learnMateria(new Ice());

	// 	/*---------------CREATE_CHARACTER---------------*/
	// 	std::cout << GREEN << SOULIGNER << "\nCreate character:\n" << RESET;
	// 	ICharacter* me = new Character("me");
	// 	ICharacter* bob = new Character("bob");
	// 	ICharacter* michel = new Character("michel");
	// 	ICharacter* jean = new Character("jean");
	// 	ICharacter* bernadette = new Character("bernadette");
	// 	(void)me;
	// 	(void)bob;
	// 	(void)michel;
	// 	(void)jean;
	// 	(void)bernadette;

	// 	/*---------------ASSIGNMENT---------------*/
	// 	std::cout << GREEN << SOULIGNER << "\nassignment:\n" << RESET;
	// 	{
	// 		AMateria* tmp;
	// 		tmp = obj_sur_table->createMateria("ice");
	// 		me->equip(tmp);
	// 		tmp = obj_sur_chaise->createMateria("cure");
	// 		me->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		me->equip(tmp);
	// 		tmp = obj_sur_porte->createMateria("ice");
	// 		me->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		me->equip(tmp);
			
	// 		tmp = obj_sur_table->createMateria("ice");
	// 		bob->equip(tmp);
	// 		tmp = obj_sur_chaise->createMateria("ice");
	// 		bob->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		bob->equip(tmp);
	// 		tmp = obj_sur_porte->createMateria("ice");
	// 		bob->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		bob->equip(tmp);
			
	// 		tmp = obj_sur_table->createMateria("cure");
	// 		michel->equip(tmp);
	// 		tmp = obj_sur_chaise->createMateria("cure");
	// 		michel->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("cure");
	// 		michel->equip(tmp);
	// 		tmp = obj_sur_porte->createMateria("cure");
	// 		michel->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		michel->equip(tmp);
			
	// 		tmp = obj_sur_table->createMateria("cure");
	// 		jean->equip(tmp);
	// 		tmp = obj_sur_chaise->createMateria("cure");
	// 		jean->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		jean->equip(tmp);
	// 		tmp = obj_sur_porte->createMateria("cure");
	// 		jean->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		jean->equip(tmp);
			
	// 		tmp = obj_sur_table->createMateria("ice");
	// 		bernadette->equip(tmp);
	// 		tmp = obj_sur_chaise->createMateria("cure");
	// 		bernadette->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		bernadette->equip(tmp);
	// 		tmp = obj_sur_porte->createMateria("cure");
	// 		bernadette->equip(tmp);
	// 		tmp = obj_sur_canape->createMateria("ice");
	// 		bernadette->equip(tmp);
	// 	}

	// 	/*---------------USE---------------*/
	// 	std::cout << GREEN << SOULIGNER << "\nUse character:\n" << RESET;
	// 	me->use(1, *bernadette);
	// 	me->use(0, *bernadette);
	// 	me->use(5, *bernadette);

	// 	bob->use(3, *me);
	// 	bob->use(2, *me);
	// 	bob->use(5, *me);

	// 	michel->use(0, *bob);
	// 	michel->use(3, *bob);
	// 	michel->use(7, *bob);

	// 	jean->use(3, *michel);
	// 	jean->use(0, *michel);
	// 	jean->use(15, *michel);

	// 	bernadette->use(3, *jean);
	// 	bernadette->use(2, *jean);
	// 	bernadette->use(50, *jean);

	// 	/*---------------DELETE---------------*/
	// 	std::cout << GREEN << SOULIGNER << "\nDelete:\n" << RESET;
	// 	delete me;
	// 	delete bob;
	// 	delete michel;
	// 	delete jean;
	// 	delete bernadette;
	// 	delete obj_sur_table;
	// 	delete obj_sur_chaise;
	// 	delete obj_sur_canape;
	// 	delete obj_sur_porte;
	// 	return 0;
	// }
}
