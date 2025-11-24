# 🔁 Pipex - Comunicação entre Processos e *Pipes* (42 School)

[](https://github.com/arthur-menezes202/pipex---school-42)
[](https://en.wikipedia.org/wiki/C_\(programming_language\))
[](https://www.42sp.org.br/)

## 📝 Visão Geral do Projeto

**Pipex** é a recriação simplificada do mecanismo de *pipe* (`|`) encontrado nos *shells* de linha de comando (como `bash`).

O objetivo é executar dois comandos conectados por um *pipe*, redirecionando a saída do primeiro comando para a entrada do segundo, de forma semelhante a:

```bash
< arquivo_de_entrada cmd1 | cmd2 > arquivo_de_saida
```

Este projeto exige a utilização de chamadas de sistema (system calls) de baixo nível para gerenciamento de processos e I/O.

## 🎯 Objetivo de Aprendizagem

O desenvolvimento do Pipex é fundamental para entender como os sistemas operacionais UNIX (e seus derivados) gerenciam a execução de programas e a comunicação entre eles.

Os principais focos de aprendizado são:

  * **Processos (`fork`):** Criação de processos filhos independentes para executar comandos distintos simultaneamente.
  * **Comunicação Interprocessos (IPC - *Pipes*):** Utilização da chamada de sistema `pipe()` para criar um canal de comunicação que permite a transferência de dados da saída (`stdout`) de um processo para a entrada (`stdin`) de outro.
  * **Redirecionamento de I/O (`dup2`):** Manipulação dos *File Descriptors* (FDs) padrões (0, 1 e 2) para redirecionar a entrada e a saída dos processos (lendo de um arquivo e escrevendo em outro).
  * **Execução de Comandos (`execve`):** Localização e execução de binários externos no sistema de arquivos.

## 🛠️ Requisitos de Implementação

A implementação obrigatória da `pipex` deve replicar o comportamento de *shell* para a seguinte sintaxe, manipulando FDs de entrada e saída:

| Componente | Função |
| :--- | :--- |
| **`argv[1]`** | O nome do arquivo de entrada. |
| **`argv[2]`** | O primeiro comando a ser executado (`cmd1`). Sua saída é redirecionada. |
| **`argv[3]`** | O segundo comando a ser executado (`cmd2`). Sua entrada é o *pipe* de `cmd1`. |
| **`argv[4]`** | O nome do arquivo de saída. |

A função deve garantir que a ordem de execução e o fluxo de dados entre os processos e os arquivos externos sejam precisos.

## ⚙️ Instalação e Uso

### Compilação

Para compilar o executável `pipex`, utilize o `make`:

```bash
git clone https://github.com/arthur-menezes202/pipex---school-42.git
cd pipex---school-42
make
```

### Execução

O programa recebe **quatro** argumentos: o arquivo de entrada, dois comandos e o arquivo de saída.

**Sintaxe:**

```bash
./pipex arquivo_entrada cmd1 cmd2 arquivo_saida
```

**Exemplo de Execução (equivalente a `cat file1.txt | grep 'keyword' > file2.txt`):**

```bash
./pipex file1.txt "cat" "grep keyword" file2.txt
```

## 🧑‍💻 Autor

| [](https://www.google.com/search?q=https://github.com/arthur-menezes202) | **Arthur Menezes** |
| :---: | :--- |
| | **Perfil GitHub:** [@arthur-menezes202](https://www.google.com/search?q=https://github.com/arthur-menezes202) |
| | **School 42:** armeneze
