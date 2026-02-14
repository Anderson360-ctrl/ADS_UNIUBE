import minhas_funcoes as mf

print("=== Testes do módulo 'minhas_funcoes' ===")

# Teste da criação de matriz
print("\n1️⃣ Criando uma matriz 3x2:")
matriz = mf.criar_matriz(3, 2)
for linha in matriz:
    print(linha)

# Teste da multiplicação de matrizes
print("\n2️⃣ Multiplicando as matrizes A e B:")
A = [[1, 2], [3, 4]]
B = [[5, 6], [7, 8]]
try:
    resultado = mf.multiplicar_matrizes(A, B)
    for linha in resultado:
        print(linha)
except ValueError as e:
    print(f"Erro: {e}")

# Teste do produto escalar
print("\n3️⃣ Produto escalar entre as listas C e D:")
C = [1, 2, 3]
D = [4, 5, 6]
try:
    produto = mf.produto_escalar(C, D)
    print(f"C . D = {produto}")
except ValueError as e:
    print(f"Erro: {e}")