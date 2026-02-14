public class FrasesAleatoria {
    public static void main(String[] args) {
        String [] PalavraDaListaUm = {" AI desativada ", " Agente baseado ", " Agnostico ", " Funcional ", " Opiniao ", " Relativo ", " Voz ativada ", " tipo de erro "};

        String[] PalavraDaListaDois = {" Deus é amor ", " Jesus é o caminho ", " Há uma chance ", " Passei de ano ", " Serviço orientado ", " Anderson analista de sistemas ", " Me formei "};

        String[] PalavraDaListaTres = {" Deus é Fiel ", " Eu sobrevivi ", " Vamos assistir um filme ", " semana de prova ", " Sou programador java ", " o programa funcionou ", " não há limites ", " Lutar sempre ", " Desistir jamais "};

        int umLength = PalavraDaListaUm.length;
        int doisLength = PalavraDaListaDois.length;
        int tresLength = PalavraDaListaTres.length;

        java.util.Random randomGenerator = new java.util.Random();
        int rand1 = randomGenerator.nextInt(umLength);
        int rand2 = randomGenerator.nextInt(doisLength);
        int rand3 = randomGenerator.nextInt(tresLength);

        String palavra = PalavraDaListaUm [rand1] + "  " + PalavraDaListaDois[rand2] + " " + PalavraDaListaTres[rand3];

        System.out.println("Precisamos de  " + palavra);

    }
}
