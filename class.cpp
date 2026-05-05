#include <iostream>
#include <string>

using namespace std;

class Aluno {
    public:
        string nome;
        int idade;
        string curso;

        Aluno(string nome, int idade, string curso){
            this->nome = nome;
            this->idade = idade;
            this->curso = curso; 
        }
};


int main (){

    Aluno aluno1("Bernardo", 19, "T.I");
    Aluno aluno2("Luana", 19, "T.I");
    Aluno aluno3("Julio", 21, "T.I");

    cout << aluno1.nome << "\n";
    cout << aluno1.idade << "\n";
    cout << aluno1.curso << "\n";

}