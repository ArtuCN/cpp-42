#ifndef PHONE_BOOK_HPP
#define PHONE_BOOK_HPP

# include <iostream>
# include <stdint.h>
# include <cctype> 
# include <string>
# include <iomanip>
# include <bits/types.h>
# include "contact.hpp"

# define LIMIT 8

class Phone_book
{
    public:
        Phone_book();
        void add();
        void search();
        void exit();
    private:
        Contact _contacts[LIMIT];
        static std::string _truncateName(const std::string& name);
        uint8_t _num;
        bool _validString(std::string name, std::string type);
        bool _validNumber(std::string number);
        bool _ValidIndex(uint8_t n);
        bool _isValid(std::string name);
};

#endif