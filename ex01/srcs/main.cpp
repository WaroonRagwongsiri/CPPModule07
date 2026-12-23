/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 23:33:53 by waroon            #+#    #+#             */
/*   Updated: 2026/12/22 23:53:20 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/iter.hpp"

#include <iostream>
#include <string>

void print(int i)
{
	std::cout << i << std::endl;
}

void increment(int &x)
{
	++x;
}

template <typename T>
void printElem(const T &x)
{
	std::cout << x << std::endl;
}

int main(void)
{
	int arr_1[] = {1, 2, 3, 4, 5};
	const int arr_2[] = {1, 2, 3, 4, 5};
	const std::string arr_3[] = {"hello", "123", "321"};

	iter<int, void(int)>(arr_1, 5, print);
	std::cout << std::endl;
	iter(arr_1, 5, increment);
	iter(arr_1, 5, printElem<int>);
	std::cout << std::endl;
	iter(arr_2, 5, print);
	std::cout << std::endl;
	iter(arr_3, 3, printElem<std::string>);
	return (0);
}
