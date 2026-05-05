#include <iostream>
#include <string>

using namespace std;

/**
 * TUTORIAL DE PONTEIROS EM C++
 * 
 * Um ponteiro é uma variável que armazena o ENDEREÇO DE MEMÓRIA de outra variável.
 * Em vez de guardar um valor diretamente (como 10 ou 'A'), ele guarda onde esse valor está.
 */

int main() {
    // ---------------------------------------------------------
    // 1. O OPERADOR DE ENDEREÇO (&)
    // ---------------------------------------------------------
    int numero = 42;
    cout << "--- Exemplo 1: O Operador & ---" << endl;
    cout << "Valor da variável 'numero': " << numero << endl;
    cout << "Endereço de memória de 'numero': " << &numero << endl; // & extrai o endereço
    cout << endl;

    // ---------------------------------------------------------
    // 2. DECLARAÇÃO E INICIALIZAÇÃO DE PONTEIROS
    // ---------------------------------------------------------
    // O tipo do ponteiro deve ser o mesmo da variável que ele aponta.
    // Usamos o asterisco (*) na declaração.
    int* ponteiroParaNumero = &numero; 

    cout << "--- Exemplo 2: O que o ponteiro guarda ---" << endl;
    cout << "Valor guardado no ponteiro: " << ponteiroParaNumero << " (é o endereço de 'numero')" << endl;
    cout << endl;

    // ---------------------------------------------------------
    // 3. DESREFERENCIAÇÃO (ACESSANDO O VALOR)
    // ---------------------------------------------------------
    // Usamos o asterisco (*) antes do nome do ponteiro para acessar o VALOR no endereço.
    cout << "--- Exemplo 3: Desreferenciação ---" << endl;
    cout << "Valor apontado pelo ponteiro (*ponteiroParaNumero): " << *ponteiroParaNumero << endl;
    cout << endl;

    // ---------------------------------------------------------
    // 4. MODIFICANDO O VALOR ATRAVÉS DO PONTEIRO
    // ---------------------------------------------------------
    *ponteiroParaNumero = 100; // Altera o valor da variável original 'numero'

    cout << "--- Exemplo 4: Modificando via ponteiro ---" << endl;
    cout << "Novo valor de 'numero' após alteração via ponteiro: " << numero << endl;
    cout << endl;

    // ---------------------------------------------------------
    // 5. PONTEIROS E ARRAYS
    // ---------------------------------------------------------
    // O nome de um array funciona quase como um ponteiro para o seu primeiro elemento.
    int notas[] = {10, 20, 30};
    int* ptrNotas = notas; // Não precisa de '&' para arrays

    cout << "--- Exemplo 5: Ponteiros e Arrays ---" << endl;
    cout << "Primeiro elemento via array: " << notas[0] << endl;
    cout << "Primeiro elemento via ponteiro: " << *ptrNotas << endl;
    cout << "Segundo elemento (ptrNotas + 1): " << *(ptrNotas + 1) << endl;
    cout << endl;

    // ---------------------------------------------------------
    // 6. PONTEIROS NULOS (BOAS PRÁTICAS)
    // ---------------------------------------------------------
    // Sempre inicialize ponteiros que não apontam para nada com nullptr.
    int* ponteiroVazio = nullptr;

    cout << "--- Exemplo 6: Ponteiro Nulo ---" << endl;
    if (ponteiroVazio == nullptr) {
        cout << "O ponteiro está vazio e é seguro verificar isso antes de usar." << endl;
    }
    cout << endl;

    return 0;
}
