#include <iostream>
#include <string>


using namespace std;

//SOLUÇÃO VISTA NO SITE DO LEETCODE
class Solution2 {
public:
    string mergeAlternately(string word1, string word2) {
        int l = word1.length();
        int m = word2.length();
        int i = 0, j = 0;
        string finalString;

        while (i < l || j < m) {

            if (i < l)
                finalString.push_back(word1[i++]);

            if (j < m)
                finalString.push_back(word2[j++]);

        }

        return finalString;
    }

};
//MINHA PRIMEIRA SOLUÇÃO -> MUITO MAIS COMPLEXA QUE A DE CIMA
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int l1 = word1.length();
        int l2 = word2.length();
        string finalString;



        for (int i = 0; i < l1 + l2; ++i) {
            
            if (i % 2 == 0) { //ENTRA EM I PAR
                //COLOCA WORD1
                //CHECA PRIMEIRO SE JA NAO ESTÁ NO FINAL. PQ SE JÁ ESTÁ, VAI TENTAR INSERIR UM '/0' NA STRING 
                if ( (i/2) >= word1.size()) { //se o proximo indice for fim da WORD1, entao append resto da WORD2
                    if (i > 2)
                        word2.erase(0, ((i / 2)));
                    else if (i == 2)
                        word2.erase(word2.begin());
                    
                    finalString = finalString + word2;
                    return finalString;
                }
                
                finalString.push_back(word1[i / 2]); //INSERE AQUI, DEPOIS DE CHECAR SE JA NAO TERMINOU. SE NAO PODE INSERIR '/0' NO MEIO.

            } else { //ENTRA EM I ÍMPAR
                //COLOCA WORD2
                
                if ( (i - 1) / 2 >= word2.size()) { //se o proximo indice for fim da WORD2, entao append resto da WORD1
                    if (i > 1)
                        word1.erase(0, ((i - 1) / 2) + 1);
           
                    finalString = finalString + word1;
                    return finalString;
                }
                finalString.push_back(word2[(i - 1) / 2]);

            }

        }
        return finalString;
    }
};


int main() {

    Solution2 sol;

    cout << "final answer: " << sol.mergeAlternately("abc", "pqr") << endl;

    return 0;

}