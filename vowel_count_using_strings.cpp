#include <iostream>
#include <string>
#include <cctype> 
using namespace std;
int main() 
{
    string sentence;
    int vowelCount = 0,i; 
    char Letter;
    
    cout << "Enter a sentence: ";
    getline(cin, sentence);
  
    for (i = 0; i < sentence.length(); i++) 
      {
        letter = tolower(currentLetter); 
        
        if (letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter == 'u') 
        {
            vowelCount++; 
        }
    }
    cout << "\nTotal number of vowels in the sentence: " << vowelCount << "\n"; 
}
