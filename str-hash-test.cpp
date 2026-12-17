#include "hash.h"
#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

int main(int argc, char* argv[])
{
    if(argc < 2){
        cout << "Please provide a string to hash" << endl;
        return 1;
    }

    // use debug r values so we get repeated results
    MyStringHash h1(true);

    // key to hash
    string k(argv[1]);
    /*Debug*///int substr[30];
    size_t hk = h1(k/*, substr*/);
    // Debug_start
    // cout << "[" << endl;
    // for (int i = 0; i < 5; i++) {
    //   cout << " [";
    //   for (int j = 0; j < 6; j++) {
    //     cout << substr[i*6 + j];
    //     if (j != 5) {
    //       cout << ", ";
    //     }
    //   }
    //   cout << "], " << endl;
    //   //cout << "w[" << i << "] = " << w[i] << endl;
    // }
    // cout << "substr[0] = " << substr[0] << endl;
    // cout << "substr[29] = " << substr[29] << endl;
    // cout << "]" << endl;
    // Debug_end
    // Test the hash
    cout << "h(" << k << ")=" << hk << endl;
    return 0;
}