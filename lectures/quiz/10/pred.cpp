#include<iostream>
#include <type_traits>


using namespace std;

//this is a clever version

template<typename It, typename Pred>
It My_find_if(It begin, It end, Pred pred){
    for(auto it = begin; it != end; ++it){
        if(pred(*it)) return it;
    }
    return end;
}


bool is_vowel(char c){

}
