import os

def renomear_arquivos_em_massa():
    print("=== RENOMEADOR DE ARQUIVOS ===\n")

    # Entrada do caminho da pasta
    pasta = input("Digite o caminho completo da pasta (ex: C:\\\\Users\\\\Anderson\\\\Documentos): ").strip()

    # Verificação se o diretório existe
    if not os.path.isdir(pasta):
        print(f"\n❌ Erro: A pasta '{pasta}' não existe.")
        return

    # Entrada do novo nome base
    novo_nome_base = input("Digite o novo nome base para os arquivos (ex: documento_): ").strip()

    # Obter lista de arquivos na pasta
    arquivos = os.listdir(pasta)
    arquivos.sort()  # Opcional: ordena os arquivos por nome

    if not arquivos:
        print("\n⚠️ Nenhum arquivo encontrado na pasta.")
        return

    print(f"\n🔄 Renomeando {len(arquivos)} arquivos...")

    # Loop de renomeação
    for i, nome_arquivo in enumerate(arquivos):
        caminho_antigo = os.path.join(pasta, nome_arquivo)

        # Verifica se é um arquivo (ignora pastas)
        if os.path.isfile(caminho_antigo):
            extensao = os.path.splitext(nome_arquivo)[1]  # Mantém a extensão (.txt, .jpg, etc.)
            novo_nome = f"{novo_nome_base}{i+1}{extensao}"
            caminho_novo = os.path.join(pasta, novo_nome)

            os.rename(caminho_antigo, caminho_novo)
            print(f"✔️ {nome_arquivo} ➜ {novo_nome}")

    print("\n✅ Renomeação concluída com sucesso!")

# Execução do programa
if __name__ == "__main__":
    renomear_arquivos_em_massa()
