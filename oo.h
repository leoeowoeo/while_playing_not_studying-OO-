#ifndef OO_H
#define OO_H

#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct SAVE_
{
        int atividade_sono;
        int celularpickup;
        int celularpos;
        int livropickup;
        int livro1;
        int livro2;
        int livro3;
        int revistapickup;
        int maepistola;
        int maepistoladef;
        int janelaaberta;
        int depoisprova;
        char momento[64];
        char imagem[6][13];
        int iniciado;
        int x;
        int y;
        int estagio;
        int quest;
        char faces[5][5];
        char olhos[10][3];
        char pernas[4][3];
        int selecao_face;
        int selecao_olhos;
        int selecao_pernas;
        int selecao_cor;
        int cor;
        int caixacaindo;
}SAVE;
// ADICIONAR NO oo.h, ANTES DA struct SAVE_
typedef struct {
    int x, y;
} Posicao;           // UM PAR DE COORDENADAS X,Y

typedef struct {
    Posicao armario;
    Posicao caixa;
    Posicao cama;
    Posicao celular;
    Posicao chuva;
    Posicao espelho;
    Posicao estante;
    Posicao gato;
    Posicao interruptor;
    Posicao janela;
    Posicao lixo;
    Posicao mesa;
    Posicao porta;
    Posicao rodape;
    Posicao tapete;


} Cenario;           // TODAS AS COORDENADAS DOS OBJETOS DO QUARTO



int inicio(int *interage,int *iniciar,int *epilepsia,SAVE *save,int *jogar,int estanoquarto);
//int inicio(int *interage,int *iniciar,int *epilepsia,SAVE save,int *jogar,int estanoquarto)
void pedrapapeltesoura(int *encararespelho);
int cobra(int *cor, int *jogarcelular5);
void dormir();
void cair_no_sono();
int prova_simples(SAVE*save,int *acertos);
int prova_cansado_simples(SAVE*save,int *acertos);
int prova_complexa(SAVE*save,int *acertos);
int prova_cansado_complexa(SAVE*save,int *acertos);
int mvwprintw_cansado(WINDOW *janela, int Yprova, int Xprova, const char*prova, int cansando);
int mvwprintw_cansado_complexa(WINDOW *janela, int Yprova, int Xprova, const char*prova, int cansando);
void abrirlivro(int *livro1,int *livro2,int *livro3);
void dialogoprovas();
void dialogoprovac();
void dialogoprovacs();
void dialogoprovacc();
int dialogofinal(int *finais_alcancados,int *acertos);
int dialogoMae(int *maexinga);
int personalizar(int *selecao_olhos, int *selecao_face,int *selecao_pernas, int xselecao, int yselecao);
int slow_mvwprintw(WINDOW *win,const char *str, int y, int x,  int delay_ms,int *skipado);
void transicao(int *epilepsia);
void dialogodepoisprova(int *acertos,int *maexinga,int *epilepsia);
void demo();
void iniciar(int slot,SAVE *save_atual);
int gravar(int slot,SAVE *save_atual);
int recarregar(int slot,SAVE *save_atual);
void menusave(SAVE *save_atual,int *jogar,int estanoquarto);
void gravar_imagem_do_momento(int xdogaroto, int ydogaroto,char imagem_do_momento[6][13]);
void printar_imagem_do_momento(int x, int y, char imagem_do_momento[6][13]);
void desenha_borda(int x, int y);
void animacaomenu(int yselecao,int xselecao);
void animacaopequenina(int yselecao,int xselecao);
void inicializar_cores(SAVE *save, int interage, int *par);
void desenhar_cama(Cenario *objetos, int cor, int interagirCam, int par);
void desenhar_estante(Cenario *objetos, int cor, int interagirEst, int par,
                        SAVE *save);
void desenhar_mesa(Cenario *objetos, int cor);
void desenhar_armario(Cenario *objetos, int cor, int armarioaberto, int interagirArm, int par);
void desenhar_espelho(Cenario *objetos, int cor, int par);
void desenhar_janela(Cenario *objetos, int cor, int janelaaberta, int interagirJan, 
                     int par,int chuvax, int chuvay, int *pos, int *pos2, int *pos3, int check);
void desenhar_porta(Cenario *objetos, int cor, int depoisprova, int maepistoladef, int maexinga, int acertos);
void desenhar_lixo(Cenario *objetos, int cor);
void desenhar_tapete(Cenario *objetos, int cor);
void desenhar_rodape(Cenario *objetos, int cor);
void desenhar_gato(Cenario *objetos, int vontadedepisca, int depoisprova);
void desenhar_celular_mesa(Cenario *objetos, SAVE *save, int interagirCel, int par);
void desenhar_chuva(Cenario *objetos, int cor, int *pos, int *pos2, int *pos3, int check);
void desenhar_jogador(SAVE *save, int vira, int passo, int pisca,
                        int cor, int selecao_face, int selecao_olhos, int selecao_pernas, int virahoriz);
void desenhar_hud(int ybarra, int xbarra, int cor, SAVE *save, int jogarcelular5, int encararespelho,
                   int dormircama, int jogartodosjogos, int ler1jogar3, int ler3jogatodos, int ler3dormir, char *quests[]);
void movimentar_jogador(int tecla, int *xf, int *yf, int *passo, int *lado, int *vira, int Xall, int Yall,int *virahoriz);
void processar_colisoes(Cenario *objetos, int *xf, int *yf, SAVE *save, int armarioaberto);
void processar_interacoes(Cenario *objetos, SAVE *save, int tecla, int Xall, int Yall,
                        int *espelho, int *dormindo, int *armarioaberto, int *interagirCam, int *interagirArm,
                        int *interagirJan, int *interagirCel, int *interagirEst, int *marcar, int *jogarcelular5,
                        int cor, int *revista_linha, int *revista_coluna,	int *livro1,	int *livro2,
                        int *livro3,	int *abrindolivro,	int *estudo,	int *estudando,	int *acertos,
                        int vira, int *interruptorON, int *interagirInt,int *interagirCaixa);
void espelhaogaroto(SAVE *save, int espelhox, int espelhoy, int pisca,int selecao_face,int selecao_pernas,
                        int selecao_olhos,int passo,int vira,int virahoriz);
void desenhar_interruptor(Cenario *objetos, int *interruptorON, int *interagirInt, int par, int cor);
void printar_celular(Cenario *objetos,SAVE save);
void printapracelular(int Xall,int Yall,int posy, int posx);
void printar_livro(int livropickup, int *abrindolivro, int livro1, int livro2, int livro3, int livroY, int livroX );
void desenhanafrente(Cenario *objetos, int cor, int armarioaberto, int interagirArm, int par);
void estudar(SAVE save,int livro1, int livro2,int livro3,int *estudando,int *estudo,int *tecla,int chuvax, int chuvay,
                       int *pos, int *pos2, int *pos3, int check);
void desenhar_caixa(Cenario *objetos, int cor, int interagirCaixa, int par, SAVE *save);
int campominado();
void jogodavelha();
#endif