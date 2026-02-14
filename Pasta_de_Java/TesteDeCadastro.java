import java.util.Scanner;
public class TesteDeCadastro {
    public static void main(String[] args){
        Scanner scanner = new Scanner(System.in);
        System.out.print("Diga qual o seu nome: ");
        String nome = scanner.nextLine();
        System.out.println("Olá " + nome + "\nSeja bem vindo ao curso de Análise e Desenvolvimento de Sistemas!");

        scanner.close();
    }
}
