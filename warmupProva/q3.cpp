/*3) Implementar na biblioteca "lista.cpp" a seguinte função:
void insere_apos(const std::string &s1, const std::string &s2)
Ela recebe duas strings (s1 e s2) e deve inserir na lista o valor passado em s1 após o primeiro nodo que
contêm o valor s2, se este existir. Caso o valor passado em s2 não esteja contido na lista, a função deve
inserir s1 no final da lista.
Exemplo: l.insere_apos("x", "y");
Neste exemplo, o valor "x" deve ser inserido na lista após "y", se existir "y" nesta lista. Se não existir nenhum
"y", inserir no final da lista. Se existir mais de um "y", inserir depois da primeira ocorrência. Utilize o arquivo
teste2.cpp para validar sua implementação

   void insere_apos(const std::string &s1, const std::string &s2){
        node *e = find(s2);
        node *n = new node;
        if (e == nullptr)
        {
            push_back(s1);
            n->value = s1;
            last = e;
            e->previous = n;
            n->next = e;
            num_nodes++;
        }else{
        
        n->value = s1;
        n->next = e->next;
        n->previous = e;
        e->next = n;
        n->next->previous = n;
        num_nodes++;
        }}


*/