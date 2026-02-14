public class TesteAmbiente {
    public static void main(String[] args) {
        System.out.println("Ambiente Java funcionando corretamente!");
        
        // Teste de variáveis e laço
        for (int i = 1; i <= 5; i++) {
            System.out.println("Contando: " + i);
        }

        // Teste de método
        int resultado = somar(3, 4);
        System.out.println("Resultado da soma: " + resultado);
    }

    public static int somar(int a, int b) {
        return a + b;
    }
}
