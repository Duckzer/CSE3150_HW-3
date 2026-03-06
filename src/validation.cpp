#include<iostream>
#include<cctype>
#include"validation.h"
namespace validation{
bool is_valid_password(std::string password){
 bool upper=0;
 bool alphanumeric=0;
 bool lenght=0;
 if(password=="") return false;
 if(password.length()>=8){lenght=1;}

for(char c:password){
    if(std::isupper(c)){upper=1;}
    if(!std::isalnum(c)){alphanumeric=1;}

}
if(lenght==1 && upper==1 && alphanumeric==1){
    return true;
} 
else{ return false;
    }


}

}
