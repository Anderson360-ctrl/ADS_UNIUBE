import java.util.Random;
// Crie três conjuntos de palavras que serão selecionadas
//Adicione as palavras que bem entender

public class PhraseOMatic {
    public static void main(String[] args) {
        String[] wordListOne = {
                "agnostic", "opinionated", "voice activated", "haptically driven",
                "extensible", "reactive", "agent based", "functional", "AI enabled",
                "strong typed"};

        String[] wordListTwo = { "Loosely coupled", "six sigma",
                "asynchronous", "event driven", "pubsub", "Iot", "cloudnative", "six sigma",
                "service oriented", "containerized", "severless", "microservices",
                "distribuited ledger"};

        String[] wordListThree = {"framework", "library", "DSL", "RES API",
                "repository", "pipeline", "servicemesh", "architecture",
                "perspective", "design", "orientation"};

        // Descubra quantas palavras estão em cada lista

        int oneLength = wordListOne.length;
        int twoLength = wordListTwo.length;
        int threeLength = wordListThree.length;

        // Gere três numeros aleatorios
        java.util.Random randomGenerator = new java.util.Random();
        int rand1 = randomGenerator.nextInt(oneLength);
        int rand2 = randomGenerator.nextInt(twoLength);
        int rand3 = randomGenerator.nextInt(threeLength);


        // Crie uma Frase
        String prhase = wordListOne[rand1] + " " + wordListTwo[rand2] + wordListThree[rand3];

        // Exiba a frase

        System.out.println(" Precisamos de " + prhase);
    }
}
