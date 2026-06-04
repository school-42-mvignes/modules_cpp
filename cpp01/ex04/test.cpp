/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 14:49:14 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/03 18:33:39 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// comprehension de l'exemple du man :: https://en.cppreference.com/cpp/io/basic_fstream
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    const char* fname = "test0";
    
    // write to a temporary stream object
    std::fstream(fname, std::ios::in);
    
    // std::string s;
    // std::fstream(fname, std::ios::in) >> s;
    // std::cout << s << '\n';
}
