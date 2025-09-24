#include "../include/replace.h"

std::string ReNth(std::string text, int n,char oldValue, char newValue){
    int c = 0;
    if (n <= 0){
        return text;
    }
    for (int i = 0; i < text.size();++i){
        if (text[i] == oldValue){
            ++c;
            if (c == n){
                text[i] = newValue;
                c = 0;
            }
        }
    }
    return text;
}