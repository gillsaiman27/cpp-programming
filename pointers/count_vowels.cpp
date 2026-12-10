#include <iostream>
#include <string>

int count_vowels(const std :: string& name){

    char vowels[] = {'a','e','i','o','u','A','E','I','O','U'};

    const char* ptr = name.data();
    const char* end = ptr + name.length();

    int count = 0;

    while(ptr != end){
        for(int i = 0; i < 10; i++){
            if(*ptr == vowels[i]){
                count++;
                break;
            }
        }
        ptr++;
    }

    return count;
}

int main(){
    std :: string name;

    std :: cout << "\n-----------------------------------------------" << std :: endl;

    std :: cout << "Please enter a name : ";
    std :: getline(std :: cin, name);

    int result = count_vowels(name);
    if (result == 0){
        std :: cout << "No vowels found!" << std :: endl;
    }
    else{
        std :: cout << "Vowel count : " << result << std :: endl;
    }

    std :: cout << "-----------------------------------------------" << std :: endl;
    return 0;
}