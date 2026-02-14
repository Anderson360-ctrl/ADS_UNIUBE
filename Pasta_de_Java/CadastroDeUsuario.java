import java.util.Scanner;
public class CadastroDeUsuario {
    public static void main(String[] args){
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o seu nome: ");
        String nome = scanner.nextLine();

        System.out.print("Digite a sua Idade: ");
        int idade = scanner.nextInt();
        scanner.nextLine();

        System.out.print("Digite o seu e-mail: ");
        String email = scanner.nextLine();

        System.out.print("Digite o seu numero de telefone: ");  
        String telefone = scanner.nextLine();
        scanner.nextLine();

        System.out.print("Digite qual o seu gênero: ");
        String genero = scanner.nextLine();

        System.out.println("--- Dados cadastrados ---");
        System.out.println("Nome: " + nome);
        System.out.println("Idade: " + idade);
        System.out.println("E-mail: " + email);
        System.out.println("Telefone: " + telefone);
        System.out.println("Genero: " + genero);

        scanner.close();

    }

}
