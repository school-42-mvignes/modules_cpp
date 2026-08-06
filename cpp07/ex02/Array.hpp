/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 12:17:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/06 10:15:40 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <iostream>
#include <stdexcept>
# define RED "\033[0;31m"
# define BLUE "\033[0;34m"
# define GREEN "\033[0;32m"
# define CYAN "\033[0;36m"
# define MAGENTA "\033[0;35m"
# define GRAS "\033[1m"
# define SOMBRE "\033[2m"
# define ITALIQUE "\033[3m"
# define SOULIGNER "\033[4m"
# define RESET "\033[0m"

template<typename T>
class Array
{
private:
	T*				_tab;  // Pointeur vers le tableau d'elements T
	unsigned int	_size; // Taille du tableau

public:
	Array();
	Array(unsigned int n);
	Array(Array const& copy);
	~Array();

	Array&  operator=(Array const& copy);

	// Accès aux éléments : renvoie T& et non Array&
	T&			operator[](unsigned int index);
	const T&	operator[](unsigned int index) const;

	unsigned int size() const;
};

/********************************/
/**********Constructeur**********/
/********************************/
template<typename T>
Array<T>::Array() : _tab(NULL), _size(0) {}

template<typename T>
Array<T>::Array(unsigned int n) : _tab(new T[n]()), _size(n) {}

template<typename T>
Array<T>::Array(Array const& copy) : _tab(NULL), _size(0)
{
	*this = copy;
}

template<typename T>
Array<T>::~Array()
{
	delete[] _tab; // Libération de la mémoire allouée
}

/****************************/
/**********Operator**********/
/****************************/
template<typename T>
Array<T>& Array<T>::operator=(Array const& copy)
{
	if (this != &copy)
	{
		delete[] _tab; // Nettoyage de l'ancienne mémoire
		_size = copy._size;
		_tab = new T[_size];
		for (unsigned int i = 0; i < _size; i++)
		{
			_tab[i] = copy._tab[i];
		}
	}
	return *this;
}

template<typename T>
T& Array<T>::operator[](unsigned int index)
{
	if (index >= _size)
		throw std::out_of_range("\033[0;31mIndice hors des limites !\033[0m");
	return _tab[index];
}

template<typename T>
const T& Array<T>::operator[](unsigned int index) const
{
	if (index >= _size)
		throw std::out_of_range("\033[0;31mIndice hors des limites !\033[0m");
	return _tab[index];
}

/***************************/
/***********Utils***********/
/***************************/
template<typename T>
unsigned int Array<T>::size() const
{
	return _size;
}

#endif
