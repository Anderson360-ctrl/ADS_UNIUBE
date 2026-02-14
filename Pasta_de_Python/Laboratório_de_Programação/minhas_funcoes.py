def criar_matriz(linhas, colunas):
    return [[0 for _ in range(colunas)] for _ in range(linhas)]

def multiplicar_matrizes(matriz_a, matriz_b):
    if len(matriz_a[0]) != len(matriz_b):
        raise ValueError("Número de colunas da matriz A deve ser igual ao número de linhas da matriz B.")
    
    resultado = []
    for i in range(len(matriz_a)):
        linha = []
        for j in range(len(matriz_b[0])):
            soma = 0
            for k in range(len(matriz_b)):
                soma += matriz_a[i][k] * matriz_b[k][j]
            linha.append(soma)
        resultado.append(linha)
    return resultado

def produto_escalar(lista_c, lista_d):
    if len(lista_c) != len(lista_d):
        raise ValueError("As listas devem ter o mesmo tamanho.")
    return sum(c * d for c, d in zip(lista_c, lista_d))