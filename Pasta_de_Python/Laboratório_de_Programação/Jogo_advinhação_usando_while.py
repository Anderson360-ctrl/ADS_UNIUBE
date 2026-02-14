import random

numero_secreto = random.randint(1, 20)
tentativas_restantes = 5  # Defina aqui o número máximo de tentativas
tentativas_feitas = 0
print("=== Laboratório de Programação ===")
print("=== Jogo de Adivinhação ===")
print('Bem vindos ao jogo de adivinhação!')
print('Você tem 5 tentativas para adivinhar o número secreto entre 1 e 20.')
print('Boa sorte!')

while tentativas_restantes > 0:
    try:
        chute = int(input(f"Tentativa {tentativas_feitas + 1}: "))
    except ValueError:
        print("Por favor, digite um número inteiro válido.")
        continue

    tentativas_feitas += 1
    tentativas_restantes -= 1

    if chute == numero_secreto:
        print(f"\n🎉 Muito bem! Você acertou o número {numero_secreto} em {tentativas_feitas} tentativas.")
        break
    elif chute < numero_secreto:
        print("🔻 O número é maior.")
    else:
        print("🔺 O número é menor.")

    if tentativas_restantes > 0:
        print(f"Você ainda tem {tentativas_restantes} tentativa(s).\n")
    else:
        print(f"\n⛔ Suas tentativas acabaram! O número secreto era {numero_secreto}.")