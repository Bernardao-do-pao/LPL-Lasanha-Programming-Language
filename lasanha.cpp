#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <variant>
#include <cctype>

// Para rodar corretamente:
// 1. Compile (rode no terminal):
//      1.1: g++ lasanha.cpp -o a.exe (para windows)
//      1.2: g++ -std=c++20 lasanha.cpp -o a.out && ./a.out (para linux, estou usando mint, se executar esse, ignore o passo 2)
// 2. Execute (somente windows): .\a.exe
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
    std::map<std::string, std::variant<int, std::string>> variaveis;
    
    while (std::getline(a, linha))
    {

        if (linha.starts_with("fala "))
            {
                auto conteudo_fala = linha.substr(5);

                if (conteudo_fala.starts_with("\""))
                {
                    auto exemplo_fala = linha.find("\"");
                    auto exemplo_fala2 = linha.find("\"", exemplo_fala + 1);
                
                    std::cout << linha.substr(exemplo_fala + 1,exemplo_fala2 - exemplo_fala - 1) << std::endl;
                }
                else
                {
                    if (variaveis.contains(conteudo_fala))
                    {
                        if (std::holds_alternative<int>(variaveis[conteudo_fala]))
                        {
                            std::cout << std::get<int>(variaveis[conteudo_fala]) << std::endl;
                        }
                        else
                        {
                            std::cout << std::get<std::string>(variaveis[conteudo_fala]) << std::endl;
                        }
                    }
                    else
                    {
                        std::cout << "ERRO: Variável '" << conteudo_fala << "' não declarada." << std::endl;
                    }
                }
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

        if (linha.starts_with("var "))
            {
                auto var1 = linha.find("=");

                std::string var = linha.substr(4, var1 - 5);
                std::string varv = linha.substr(var1 + 2);

                if (varv.starts_with("\"") && varv.ends_with("\""))
                {
                    auto ex_varv1 = varv.find("\"");
                    auto ex_varv2 = varv.find("\"", ex_varv1 + 1);

                    varv = varv.substr(ex_varv1 + 1,ex_varv2 - ex_varv1 - 1);
                    variaveis[var] = varv;
                }
                else
                {
                    try
                    {

                        std::size_t posicao;
                        int valor = std::stoi(varv, &posicao);

                        if(posicao != varv.size())
                        {
                            throw std::invalid_argument("valor inválido");
                        }
                        variaveis[var] = valor;
                    }
                    catch(const std::exception& e)
                    {
                        std::cout << "ERRO: Valor inválido na declaração da variável '" << var << "'." << std::endl;
                    }    
                }
            }             
    }
}
