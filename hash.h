#ifndef HASH_H
#define HASH_H

#include <iostream>
#include <cmath>
#include <random>
#include <chrono>

typedef std::size_t HASH_INDEX_T;

struct MyStringHash {
    HASH_INDEX_T rValues[5] { 983132572, 1468777056, 552714139, 984953261, 261934300 };
    MyStringHash(bool debug = true)
    {
        if(false == debug){
            generateRValues();
        }
    }
    // hash function entry point (i.e. this is h(k))
    HASH_INDEX_T operator()(const std::string& k) const
    {
        // Add your code here

        // Make the substr
        int len = k.size();
        int substr[30];

        for (int i = 0; i < 30; i++) {
          if (i < len) {
            substr[30-i-1] = letterDigitToNumber(k[len-i-1]);
          } else {
            substr[30-i-1] = 0;
          }
        }

        // Make the w[i]
        unsigned long long w[5] = {0};
        for (int i = 0; i < 5; i++) {
          for (int j = 0; j < 6; j++) {
            w[i] = w[i]*36 + substr[i*6+j];
          }
        }

        // Make h(k)
        HASH_INDEX_T h = 0;
        for (int i = 0; i < 5; i++) {
          h += rValues[i]*w[i];
        }

        // Return
        return h;
    }

    // A likely helper function is to convert a-z,0-9 to an integral value 0-35
    HASH_INDEX_T letterDigitToNumber(char letter) const
    {
        // Add code here or delete this helper function if you do not want it
        if ('0' <= letter && letter <= '9') {
          return letter - '0' + 26;
        } else if ('A' <= letter && letter <= 'Z') {
          letter += ('a' - 'A');
        }
        return letter - 'a';
    }

    // Code to generate the random R values
    void generateRValues()
    {
        // obtain a seed from the system clock:
        unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
        std::mt19937 generator (seed);  // mt19937 is a standard random number generator

        // Simply call generator() [it has an operator()] to get another random number
        for(int i{ 0 }; i < 5; ++i)
        {
            rValues[i] = generator();
        }
    }
};

#endif
