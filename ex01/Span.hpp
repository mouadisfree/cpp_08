#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <stdexcept>

class Span
{
    private:
        unsigned int _maxSize;
        std::vector<int> _data;

    public:
        Span(unsigned int N);
        ~Span();

        void addNumber(int n);

        int shortestSpan();
        int longestSpan();
};

#endif