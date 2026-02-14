print("===Laboratório de Programação===")
print("===lista de cadastro de frutas===")
frutas = []

while True:
    fruta = input("Digite o nome de uma fruta: ")
    frutas.append(fruta)

    while True:
        continuar = input("Deseja continuar cadastrando frutas? (S/N): ").strip().upper()
        if continuar in ["S", "N"]:
            break
        else:
            print("Entrada inválida. Digite apenas 'S' para sim ou 'N' para não.")

    if continuar == "N":
        break

print("\nFrutas cadastradas:")
for fruta in frutas:
    print(f"- {fruta}")