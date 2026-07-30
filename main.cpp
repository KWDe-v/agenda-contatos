#include <iostream>
#include <vector>
#include <string>

// Estrutura que representa um contato da agenda.
struct Contato {
    std::string nome;
    std::string telefone;
};

// Agenda de contatos em memoria, com um menu simples de opcoes.
int main() {
    std::vector<Contato> contatos;
    int opcao;

    do {
        std::cout << "\n=== Agenda de Contatos ===\n";
        std::cout << "1 - Adicionar contato\n";
        std::cout << "2 - Listar contatos\n";
        std::cout << "0 - Sair\n";
        std::cout << "Escolha: ";
        std::cin >> opcao;
        std::cin.ignore(); // limpa o Enter que ficou no buffer

        if (opcao == 1) {
            Contato c;
            std::cout << "Nome: ";
            std::getline(std::cin, c.nome);
            std::cout << "Telefone: ";
            std::getline(std::cin, c.telefone);
            contatos.push_back(c);
            std::cout << "Contato adicionado!\n";
        } else if (opcao == 2) {
            if (contatos.empty()) {
                std::cout << "Nenhum contato cadastrado.\n";
            } else {
                std::cout << "\n--- Lista de Contatos ---\n";
                for (size_t i = 0; i < contatos.size(); i++) {
                    std::cout << i + 1 << ". " << contatos[i].nome
                              << " - " << contatos[i].telefone << "\n";
                }
            }
        }
    } while (opcao != 0);

    std::cout << "Ate logo!\n";
    return 0;
}
