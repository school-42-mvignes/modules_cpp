/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 12:17:17 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/05 21:23:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

// #include <iostream>
// #include <string>

// template<typename T>
// class Array
// {
// private:
// 	T*				_tab;
// 	// unsigned int	_size;
// public:
// 	Array();
// 	Array(unsigned int n);
// 	Array(Array const& copy);
// 	~Array();
	
// 	Array&	operator=(Array const& copy);
// 	T&	operator[](size_t index);
// 	size_t	size();
// };


// /********************************/
// /**********Constructeur**********/
// /********************************/
// template<typename T> Array<T>::Array() : T(NULL) {}

// template<typename T>
// Array<T>::Array(unsigned int n)
// {
// 	_tab = new T[n];
// }

// template<typename T>
// Array<T>::Array(Array const& copy)
// {
// 	if (this != &copy)
// 	{
// 		this->_tab = new T[copy.size()];
// 		for (int i = 0; i < copy.size(); i++)
// 			this->_tab[i] = copy._tab[i];
// 	}
// }

// template<typename T>
// Array<T>::~Array() {}

// /****************************/
// /**********Operator**********/
// /****************************/
// template<typename T>
// Array<T>&	Array<T>::operator=(Array const& copy) 
// {
// 	if (this != &copy)
// 	{
// 		this->_tab = new T[copy.size()];
// 		for (int i = 0; i < copy.size(); i++)
// 			this->_tab[i] = copy._tab[i];
// 	}
// 	reutrn (*this);
// }

// template<typename T>
// T&	Array<T>::operator[](size_t index) 
// {
// 	if (index >= Array::size())
// 		throw std::out_of_range("Indice hors des limites !");
// 	return (_tab[index]);
// }


// /***************************/
// /***********Utils***********/
// /***************************/
// template<typename T>
// size_t	Array<T>::size()
// {
// 	size_t	i = 0;
// 	while (this->_tab[i])
// 		i++;
// 	return (i);
// }

#include <iostream>
#include <stdexcept>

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

	// Prototype impose par le sujet : aucun argument, ne modifie pas l'instance (const)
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
		throw std::out_of_range("Indice hors des limites !");
	return _tab[index];
}

template<typename T>
const T& Array<T>::operator[](unsigned int index) const
{
	if (index >= _size)
		throw std::out_of_range("Indice hors des limites !");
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
