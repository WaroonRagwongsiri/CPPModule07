/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: waroon <waroon@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 23:33:38 by waroon            #+#    #+#             */
/*   Updated: 2026/12/22 23:38:34 by waroon           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

#include <cstddef>

template <typename T, typename F>
void iter(T *arr, const std::size_t length, F f)
{
	if (!arr)
		return;
	for (std::size_t i = 0; i < length; ++i)
		f(arr[i]);
}

#endif