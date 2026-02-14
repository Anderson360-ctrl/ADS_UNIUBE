import math
print("===Laboratório de Programação")
print("=== Operações com Intervalo Numérico ===")

while True:
    while True:
        try:
            numero1 = int(input("\nDigite o primeiro número: "))
            numero2 = int(input("Digite o segundo número (maior que o primeiro): "))

            if numero2 > numero1:
                break
            else:
                print("❗ Erro: o segundo número deve ser maior que o primeiro. Tente novamente.")
        except ValueError:
            print("❗ Entrada inválida. Digite apenas números inteiros.")

    soma = sum(range(numero1, numero2 + 1))
    print(f"\na) Soma do intervalo de {numero1} até {numero2}: {soma}")

    impares = [n for n in range(numero1, numero2 + 1) if n % 2 != 0]
    print(f"b) Números ímpares no intervalo: {impares}")

    mdc = math.gcd(numero1, numero2)
    print(f"c) Máximo Divisor Comum entre {numero1} e {numero2}: {mdc}")

    while True:
        continuar = input("\nDeseja realizar outra operação? [S/N]: ").strip().upper()
        if continuar == "S":
            break  
        elif continuar == "N":
            print("\n✅ Encerrando o programa. Obrigado por utilizar!")
            exit()
        else:
            print("❗ Entrada inválida. Digite apenas 'S' para sim ou 'N' para não.")