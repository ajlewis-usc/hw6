#include "ht.h"
#include "hash.h"
#include <unordered_map>
#include <iostream>
#include <utility>
#include <string>
#include <sstream>
#include <functional>
using namespace std;
int main()
{
    /*Debug*/DoubleHashProber<std::string, MyStringHash > dh;
    /*Debug*///LinearProber<std::string> lh;
    HashTable<
        std::string, 
        int, 
        /*Debug*//*LinearProber<std::string>*/DoubleHashProber<std::string, MyStringHash >, 
        std::hash<std::string>, 
        /*Debug*/std::equal_to<std::string> > ht(0.7, /*lh*/dh);

    // This is just arbitrary code. Change it to test whatever you like about your 
    // hash table implementation.
    for(size_t i = 0; i < 10; i++){
        std::stringstream ss;
        ss << "hi" << i;
        ht.insert({ss.str(), i});
    }
    if( ht.find("hi1") != nullptr ){
        cout << "Found hi1" << endl;
        ht["hi1"] += 1;
        cout << "Incremented hi1's value to: " << ht["hi1"] << endl;
    }
    if( ht.find("doesnotexist") == nullptr ){
        cout << "Did not find: doesnotexist" << endl;
    }
    cout << "HT size: " << ht.size() << endl;
    ht.remove("hi7");
    ht.remove("hi9");
    cout << "HT size: " << ht.size() << endl;
    if( ht.find("hi9") != nullptr ){
        cout << "Found hi9" << endl;
    }
    else {
        cout << "Did not find hi9" << endl;
    }
    ht.insert({"hi7",17});
    cout << "size: " << ht.size() << endl;

    // Additional:
    ht.reportAll(cout);
    ht.insert({"hi_test",6});
    ht.remove("hi6");
    cout << "Inserted {\"hi_test\",6} and removed \"hi6\"" << endl;
    ht.reportAll(cout);
    if( ht.find("hi_test") != nullptr ){
        cout << "Found hi_test" << endl;
    }
    else {
        cout << "Did not find hi_test" << endl;
    }
    // Additional 2:
    if (ht.find("hi7") != nullptr) cout << "ht.find(\"hi7\")->second returns: " << ht.find("hi7")->second << endl;
    if (ht.find("hi9") == nullptr) cout << "ht.find(\"hi9\") returns: nullptr" << endl;
    if (ht.find("hi6") == nullptr) cout << "ht.find(\"hi6\") returns: nullptr" << endl;
    cout << "size: " << ht.size() << endl;

    return 0;
}
