import java.util.*;
import java.io.*;

public class FrasesNovas {

    public static void main(String[] args) {
        Scanner entrada = new Scanner(System.in);
        Random randomGenerator = new Random();

        // Inicialização manual das listas
        List<String> PalavraDaListaUm = Arrays.asList(
                "AI desativada",
                "Agente baseado",
                "Agnóstico",
                "Funcional",
                "Opinião",
                "Relativo",
                "Voz ativada",
                "Tipo de erro"
        );

        List<String> PalavraDaListaDois = Arrays.asList(
                "Deus é amor",
                "Jesus é o caminho",
                "Há uma chance",
                "Passei de ano",
                "Serviço orientado",
                "Anderson analista de sistemas",
                "Me formei"
        );

        List<String> PalavraDaListaTres = Arrays.asList(
                "Deus é fiel",
                "Eu sobrevivi",
                "Vamos assistir um filme",
                "Semana de prova",
                "Sou programador Java",
                "O programa funcionou",
                "Não há limites",
                "Lutar sempre",
                "Desistir jamais"
        );

        System.out.print("Quantas frases você deseja gerar? ");
        int quantidadeFrases = entrada.nextInt();
        entrada.nextLine(); // limpa o buffer

        List<String> frasesGeradas = new ArrayList<>();

        // Geração das frases
        for (int i = 0; i < quantidadeFrases; i++) {
            String frase = gerarFrase(PalavraDaListaUm, PalavraDaListaDois, PalavraDaListaTres, randomGenerator);
            frasesGeradas.add("Frase " + (i + 1) + ": precisamos de " + frase);
        }

        // Exibe as frases no console
        System.out.println("\n--- Frases Geradas ---");
        for (String frase : frasesGeradas) {
            System.out.println(frase);
        }

        // Salva as frases em um arquivo .txt
        salvarFrasesEmArquivo(frasesGeradas, "frases_geradas.txt");
        System.out.println("\nAs frases foram salvas no arquivo: frases_geradas.txt");

        entrada.close();
    }

    // Método para gerar uma frase aleatória
    public static String gerarFrase(List<String> lista1, List<String> lista2, List<String> lista3, Random rand) {
        String parte1 = lista1.get(rand.nextInt(lista1.size())).trim();
        String parte2 = lista2.get(rand.nextInt(lista2.size())).trim();
        String parte3 = lista3.get(rand.nextInt(lista3.size())).trim();
        return parte1 + " " + parte2 + " " + parte3;
    }

    // Método para salvar frases em um arquivo .txt
    public static void salvarFrasesEmArquivo(List<String> frases, String nomeArquivo) {
        try (BufferedWriter bw = new BufferedWriter(new FileWriter(nomeArquivo))) {
            for (String frase : frases) {
                bw.write(frase);
                bw.newLine();
            }
        } catch (IOException e) {
            System.out.println("Erro ao salvar o arquivo: " + nomeArquivo);
        }
    }
}


