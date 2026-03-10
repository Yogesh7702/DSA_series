// #include <iostream>
// using namespace std;

// void toupper(char word[], int n) {

// for(int i = 0; i < n; i++) {
//     char ch = word[i];

//     if(ch >= 'A' && ch <= 'Z') {
//               continue;
//     }
//     else {
//         word[i] = ch-'a' + 'A';
//     }
// }
// }

// int main () {

//     char word[] = "abcde";
//     toupper (word,4);

//     cout << word <<endl;

//     return 0;
// }

                                              // reverse the string

//     #include <iostream>
//     using namespace std;

// void reverse(char word[], int n) {

//     int st = 0, end = n-1;

//     while(st < end) {

//         swap (word[st], word[end]);

//         st++;
//         end--;
//     }
// }

//     int main () {
//         char word[] = "code";
//         reverse(word, 4);

//         cout << "reverse = " <<word << endl;

//         return 0;
//     }

//                                                  Valid palindrome

// #include <iostream>
// using namespace std;

//   bool ispalindrome(char str[], int n) {
//     int st = 0, end = n-1;

//     while(st < end) {
//         if(str [st++] != str[end--]) {
//             cout << "not valid palindrome\n";

//             return false;
//         }
//     }

//      cout <<"vlaid palindrome\n";
//      return true;

//   }

// int main () {
//     char word [] = "madam";
//     ispalindrome(word,5);

//     return 0;
// }

//                                 valid anagram

#include <iostream>
#include <string>
using namespace std;

bool isanagram(string str1, string str2)
{
  if (str1.length() != str2.length())
  {
    cout << "not valid anagram\n";
    return false;
  }

  int count[26] = {0};
  for (int i = 0; i < str1.length(); i++)
  {
    int idx = str1[i] - 'a';
    count[idx]++;
  }

  for (int i = 0; i <= str2.length(); i++)
  {
    int idx = str2[i] - 'a';

    if (count[idx] == 0)
    {
      cout << "not a valid anagram\n";
      return false;
    }

    count[idx]--;
  }
  cout << "valid anagram\n";
  return true;
}

int main()
{
   string str1 = "anagram";
   string str2 = "nagaram";

   isanagram(str1,str2);
   return 0;
}

//                                                       vowels count

// #include <iostream>
// #include <string>
// using namespace std;

// void vowels(string str){
//     char vowels[5] = {'a', 'e', 'i', 'o', 'u'};
//     int count = 0;

//     for(int i = 0; i < str.length(); i++) {
//         char ch = tolower(str[i]); // optional: to handle uppercase letters
//         for(int j = 0; j < 5; j++) {
//             if(ch == vowels[j]) {
//                 count++;
//                 break; // no need to check other vowels
//             }
//         }
//     }
//     cout << count << endl;
// }

// int main () {
//     string str;
//     getline(cin, str);
//     vowels(str);
// }

//                 word string swap

// #include <iostream>
// #include <string>
// using namespace std;

// void sw(string str1, string str2, int n)
// {

//   char temp = str1[0];
//   str1[0] = str2[n - 1];
//   str2[n - 1] = temp;

//   cout << str1 << endl;
//   cout << str2 << endl;
// }
//   int main()
//   {
//     string str1 = "bank";
//     string str2 = "kanb";

//     int len = str1.length();

//     sw(str1, str2, len);
//   }