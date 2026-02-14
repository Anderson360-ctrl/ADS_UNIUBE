import java.util.Scanner;

public class Main {
    interface FactorialNumber {
        boolean test(int a, int b);
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Solicita os números ao usuário
        System.out.print("Digite o primeiro número (a): ");
        int a = scanner.nextInt();

        System.out.print("Digite o segundo número (b): ");
        int b = scanner.nextInt();

        // Define a função lambda para verificar se a é fatorial de b
        FactorialNumber isFactor = (numA, numB) -> (numB % numA) == 0;

        if(isFactor.test(a, b)) {
            System.out.println(a + " é fatorial de " + b);
        } else {
            System.out.println(a + " não é fatorial de " + b);
        }

        scanner.close();
    }



}
