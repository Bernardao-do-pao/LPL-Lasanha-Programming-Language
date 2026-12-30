#include <iostream>
#include <fstream>
#include <string>

// Para rodar corretamente:
// 1. Compile (rode no terminal):
//      1.1: g++ bernardix.cpp -o a.exe (para windows)
//      1.2: g++ -std=c++20 bernardix.cpp -o a.out && ./a.out (para linux, estou usando mint, se executar esse, ignore o passo 2)
// 2. Execute (rode no terminal, somente windows): .\a.exe
// Lembre, quando executar o código, de abrir um novo terminal e digitar os códigos acima na ordem, dica: use ctrl + shift + ' (aspas)

int main (int arch, char const *argv [])
{

    std::ifstream a;
    a.open("teste.lsn", std::ios::in);
    
    //if (a.is_open())
    //{
    //    std::cout<<"aberto com sucesso"<<std::endl;
    //}
    //else
    //{
    //    std::cout<<"não foi possível abrir"<<std::endl;
    //}     

    std::string linha;
    
    while (std::getline(a, linha))
    {

        if (linha.starts_with("fala "))
            {
                auto exemplo_fala = linha.find("\"");
                auto exemplo_fala2 = linha.find("\"", exemplo_fala + 1);
                
                std::cout << linha.substr(exemplo_fala + 1,exemplo_fala2 - exemplo_fala - 1) << std::endl;
                
            }
    

        if (linha.starts_with("bota "))
            {
                auto exemplo_inp = linha.find("\"");
                auto exemplo_inp2 = linha.find("\"", exemplo_inp + 1);
                
                std::string inp;

                std::cout << linha.substr(exemplo_inp + 1,exemplo_inp2 - exemplo_inp - 1) << std::endl;
                

                std::getline(std::cin, inp);

                //std::cout<<inp<<std::endl;

                
            }

        }

}
