/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 16:19:22 by malcosta          #+#    #+#             */
/*   Updated: 2026/10/12 17:14:50 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : fixed_point(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const value) : fixed_point(value << fractional_bits)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float const value)
	: fixed_point(roundf(value * (1 << fractional_bits)))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(Fixed const &original)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = original;
}

Fixed &Fixed::operator=(Fixed const &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->fixed_point = other.fixed_point;
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits(void) const
{
	return (this->fixed_point);
}

void	Fixed::setRawBits(int const raw)
{
	this->fixed_point = raw;
}

float	Fixed::toFloat(void) const
{
	return ((float)this->fixed_point / (1 << fractional_bits));
}

int	Fixed::toInt(void) const
{
	return (this->fixed_point >> fractional_bits);
}

std::ostream	&operator<<(std::ostream &out, Fixed const &fixed)
{
	out << fixed.toFloat();
	return (out);
}

/* ---------- comparison ---------- */

bool	Fixed::operator>(Fixed const &other) const
{
	return (this->fixed_point > other.fixed_point);
}

bool	Fixed::operator<(Fixed const &other) const
{
	return (this->fixed_point < other.fixed_point);
}

bool	Fixed::operator>=(Fixed const &other) const
{
	return (this->fixed_point >= other.fixed_point);
}

bool	Fixed::operator<=(Fixed const &other) const
{
	return (this->fixed_point <= other.fixed_point);
}

bool	Fixed::operator==(Fixed const &other) const
{
	return (this->fixed_point == other.fixed_point);
}

bool	Fixed::operator!=(Fixed const &other) const
{
	return (this->fixed_point != other.fixed_point);
}

/* ---------- arithmetic ---------- */

Fixed	Fixed::operator+(Fixed const &other) const
{
	Fixed	result;

	result.setRawBits(this->fixed_point + other.fixed_point);
	return (result);
}

Fixed	Fixed::operator-(Fixed const &other) const
{
	Fixed	result;

	result.setRawBits(this->fixed_point - other.fixed_point);
	return (result);
}

Fixed	Fixed::operator*(Fixed const &other) const
{
	return (Fixed(this->toFloat() * other.toFloat()));
}

Fixed	Fixed::operator/(Fixed const &other) const
{
	return (Fixed(this->toFloat() / other.toFloat()));
}

/* ---------- increment / decrement ---------- */

Fixed	&Fixed::operator++(void)
{
	this->fixed_point++;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	old(*this);

	this->fixed_point++;
	return (old);
}

Fixed	&Fixed::operator--(void)
{
	this->fixed_point--;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	old(*this);

	this->fixed_point--;
	return (old);
}

/* ---------- min / max ---------- */

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed const	&Fixed::min(Fixed const &a, Fixed const &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

Fixed const	&Fixed::max(Fixed const &a, Fixed const &b)
{
	if (a > b)
		return (a);
	return (b);
}
