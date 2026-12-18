/* A New Hope — Programming II, 2024
 * Authors: Melina Vandorou and Adamantia Kaskantami
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

void printSpace(int **spaceship, char **ch_spaceship,int n, int m);
void printTable(int **spaceship, char **ch_spaceship, int n, int m, int i_leia, int j_leia, int level);
void printHelp(char **ch_spaceship, int n, int m);

void checkLetterC_1_3(char command[], int size, int *m1_empodiou, int *m2_empodiou);
void checkLetterC_2_4(char command[], int size, int *m1_empodiou, int *m2_empodiou);

void metakinhsh(int **spaceship, char **ch_spaceship, int n1_empodiou, int m1_empodiou, int n2_empodiou, int m2_empodiou, int *pl_empodiou);
void checkSquare_2_3_4(char entolh, int **spaceship, char **ch_spaceship, int *i_leia, int *j_leia, int *leia_lives, int *n, int *m, int diff, int *nikh);


int main(void)
{
    int n, m, ep_dyskolias, i, j, k;
    int **spaceship;
    char **ch_spaceship;
    int stormtroopers, empodia;
    int total_sq;
    int level = 0;
    int diff;

    char command[100];

    int n1_empodiou, m1_empodiou;
    int n2_empodiou, m2_empodiou;

    int iLeia_temp, jLeia_temp;

    int i_LeiaVader, j_LeiaVader;


    //Arxikopoihsh ths rand()
    srand(time(NULL));
    
    printf("Kalws Hlthate sto paixnidi!!\n");
    printf("Oi entoles tou paixnidiou einai:\n");
    printf("Entolh kinhshs: U/u/D/d/L/l/R/r\n");
    printf("Entolh metakinhshs empodiou: > \n");
    printf("Entolh bohtheias: H/h\n");
    printf("Entolh eksodou: X/x\n");
    printf("Epilekste epipedo dyskolias\n");

    
    printf("1: Eukolo epipedo dyskolias.\n");
    printf("2: Metrio epipedo dyskolias.\n");
    printf("3: Dyskolo epipedo dyskolias.\n");
    printf("4: Akatorthwto epipedo dyskolias.\n");
    do
    {
        printf("Epilekste epipedo dyskolias:");
        scanf("%d", &ep_dyskolias);

        if(ep_dyskolias < 1 || ep_dyskolias > 4)
        {
            printf("Lathos epilogh. Epilektse ksana!");
        }

    }while(ep_dyskolias < 1 || ep_dyskolias > 4);

    //Diabazoume kai elexgxoume ta oria n, m
    if(ep_dyskolias == 1)
    {
        do
        {
            printf("Eisagete ton arithmo grammwn tou tablo:");
            scanf("%d", &n);
            printf("Eisagete ton arithmo ton sthlwn tou tablo:");
            scanf("%d", &m);

            if(n*m < 100 || n > 26 || m > 26)
            {
                printf("Dwse pali tis diastaseis.\n");
            }
            
        } while(n*m < 100 || n > 26 || m > 26);   
    }
    else if(ep_dyskolias == 2)
    {
        do
        {
            printf("Eisagete ton arithmo grammwn tou tablo:");
            scanf("%d", &n);
            printf("Eisagete ton arithmo ton sthlwn tou tablo:");
            scanf("%d", &m);

            if(n*m < 40 || n > 26 || m > 26)
            {
                printf("Dwse pali tis diastaseis.\n");
            }
            
        } while(n*m < 40 || n > 26 || m > 26);    
    }
    else if(ep_dyskolias == 3)
    {
        do
        {
            printf("Eisagete ton arithmo grammwn tou tablo:");
            scanf("%d", &n);
            printf("Eisagete ton arithmo ton sthlwn tou tablo:");
            scanf("%d", &m);

            if(n*m < 20 || n > 26 || m > 26)
            {
                printf("Dwse pali tis diastaseis.\n");
            }
            
        } while(n*m < 20 || n > 26 || m > 26);   
    }
    else
    {
        do
        {
            printf("Eisagete ton arithmo grammwn tou tablo:");
            scanf("%d", &n);
            printf("Eisagete ton arithmo ton sthlwn tou tablo:");
            scanf("%d", &m);

            if(n*m < 14 || n > 26 || m > 26) 
            {
                printf("Dwse pali tis diastaseis.\n");
            }
            
        } while(n*m < 14 || n > 26 || m > 26);   
    }

    //Desmeush mnhmhs gia to tablo
    spaceship = (int**)malloc(n * sizeof(int*));
    
    if(spaceship == NULL)
    {
        printf("Aneparkhs xwros sthn mhnhmh");
        exit(1);
    }
    for(i = 0; i < n; i++)
    {
        spaceship[i] = (int*)malloc(m * sizeof(int));

        if(spaceship[i] == NULL)
        {
            printf("Aneparkhs xwros sthn mhnhmh");
            exit(1);
        }
    }

    //Desmeush mnhmhs gia ton pinaka char
    ch_spaceship = (char**)malloc(n * sizeof(char*));
    
    if(ch_spaceship == NULL)
    {
        printf("Aneparkhs xwros sthn mhnhmh");
        exit(1);
    }

    for(i = 0; i < n; i++)
    {
        ch_spaceship[i] = (char*)malloc(m * sizeof(char));

        if(ch_spaceship[i] == NULL)
        {
            printf("Aneparkhs xwros sthn mhnhmh");
            exit(1);
        }
    }

    total_sq = n * m;

    //Ypologismos plhthos stormtroopers kai empodiwn
    switch(ep_dyskolias)
    {
        case 1:

            stormtroopers = total_sq * 2 / 100;
            empodia = total_sq * 13 / 100;

            diff = 99;
        
        break;
        case 2:

            stormtroopers = total_sq * 5 / 100;
            empodia = total_sq * 10 / 100;

            diff = 39;

        break;
        case 3:

            stormtroopers = total_sq * 10 / 100;
            empodia = total_sq * 5 / 100;

            diff = 19;

        break;
        case 4:

            stormtroopers = total_sq * 15 / 100;
            empodia = 0;

            diff = 13;
            
        break;

    }

    int peripoleia[105];

    while((n * m) > diff)
    {
        level++;
        //Mhdenismos pinaka
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < m; j++)
            {
                spaceship[i][j] = 0;
                ch_spaceship[i][j] = '.';
            }
        }

        //Eisagwgh Darth Vader
        if(spaceship[0][0] == 0)
        {
            spaceship[0][0] = 4;
        }
        else if(spaceship[0][m - 1] == 0)
        {
            spaceship[0][m - 1] = 4;
        }
        else if(spaceship[n - 1][m - 1] == 0)
        {
            spaceship[n - 1][m - 1] = 4;
        }
        else if(spaceship[n - 1][0] == 0)
        {
            spaceship[n - 1][0] = 4;
        }

        //Thesh tou Vader sto tamplo
        int i_vader, j_vader;
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < m; j++)
            {
                if(spaceship[i][j] == 4)
                {
                    i_vader = i;
                    j_vader = j;
                }
            }
        }

        // printf("%d %d vader\n", i_vader, j_vader);



        //Eisagwgh empodiwn
        for(i = 0; i < empodia; i++)
        {
            int row = rand() % n;
            int col = rand() % m;

            if(spaceship[row][col] == 0)
            {
                spaceship[row][col] = 1;
            }
            else
            {
                empodia++;
            }
        }

        int row[100];
        int col[100];

        //Eisagwgh stromtroopers
        for(k = 0; k < stormtroopers; k++)
        {
            int row1 = rand() % n;
            int col2 = rand() % m;

            if(spaceship[row1][col2] == 0)
            {
                spaceship[row1][col2] = 2;
                peripoleia[k] = rand() % 4; // 0:panw 1:deksia 2:katw 3:aristera
                // printf("%d peripoleia\n", peripoleia[i]);
                // printf("row %d, col %d\n ", row[i], col[i]);
                row[k] = row1;
                col[k] = col2;
            }
            else
            {
                stormtroopers++; 
            }
        }

        //Eisagwgh tou R2D2
        int countR2D2 = 1;
        for(i = 0; i < countR2D2; i++)
        {
            int row = rand() % n;
            int col = rand() % m;

            if(spaceship[row][col] == 0)
            {
                spaceship[row][col] = 3;
            }
            else
            {
                countR2D2++;
            }

        }

        //Eisagwgh Leia
        int countLeia = 1;
        int i_leia, j_leia;
        for(i = 0; i < countLeia; i++)
        {
            int row = rand() % n;
            int col = rand() % m;

            if(spaceship[row][col] == 0)
            {
                spaceship[row][col] = 5;
                i_leia = row;
                j_leia = col;
            }
            else
            {
                countLeia++;
            }

        }



        for(i = 0; i < n; i++)
        {
            for(j = 0; j < m; j++)
            {
                if(spaceship[i][j] == 2)
                {
                    ch_spaceship[i][j] = '@';
                }
                else if(spaceship[i][j] == 3)
                {
                    ch_spaceship[i][j] = 'R';
                }
                else if(spaceship[i][j] == 1)
                {
                    ch_spaceship[i][j] = 'X';
                }
                else if(spaceship[i][j] == 4)
                {
                    ch_spaceship[i][j] = 'D';
                }
                else if(spaceship[i][j] == 5)
                {
                    ch_spaceship[i][j] = 'L';
                }

            }
            
        }


        //Let's play! 
        //Entolh kinhshs U,u,D,d,L,l,R,r

        int nikh = 0;
        int pl_help = 0;
        int pl_empodiou = 0;
        int leia_lives = 1;
        int pl_kinhsewnLeia = 1;

        while(!nikh)
        {

            // printSpace(spaceship, ch_spaceship, n, m);
            printTable(spaceship, ch_spaceship, n, m, i_leia, j_leia, level);

            scanf("%s", command);

            if((command[0] == 'H' || command[0] == 'h') && command[1] == '\0')
            {
                if(pl_help == 0)
                {
                    printHelp(ch_spaceship, n, m);
                    pl_help++;
                }
                else
                {
                    printf("Kseperases to orio bohtheiwn se ayton ton gyro.\n");
                }
                
            }
            else if((command[0] == 'X' || command[0] == 'x') && command[1] == '\0')
            {
                printf("end game:(\n");

                exit(1); 
            }
            else if(command[2] == '>' && command[5] == '\0')
            {
                //EISAI 1 
                if(((command[0] >= 65 && command[0] < 65 + m) || (command[0] >= 97 && command[0] < 97 + m)) && 
                    (command[1] >= 49 && command[1] < 49 + n) &&
                    ((command[3] >= 65 && command[3] < 65 + m) || (command[3] >= 97 && command[3] < 97 + m)) && 
                    (command[4] >= 49 && command[4] < 49 + n))
                {
                    //command[1]=arithmos monos && command[4]= arithmos monos 
                    n1_empodiou = ((int)command[1] - '0') - 1;
                    n2_empodiou = ((int)command[4] - '0') - 1;
                    printf("%d %d\n", n1_empodiou, n2_empodiou);

                    //elegxei an gia kefalaia h peza kai stelnei tis antistoixes times (1,3)
                    checkLetterC_1_3(command, 100, &m1_empodiou, &m2_empodiou);

                    //Metakinsh empodiou apo n1,m1 > n2,m2
                    metakinhsh(spaceship, ch_spaceship, n1_empodiou, m1_empodiou, n2_empodiou, m2_empodiou, &pl_empodiou);


                }
                else
                {
                    printf("Syntaktiko lathos.1\n");
                }
            }
            else if(command[3] == '>' && command[6] == '\0')
            {
                //EISAI 4
                if(((command[0] >= 65 && command[0] < 65 + m) || (command[0] >= 97 && command[0] < 97 + m)) && 
                    ((command[1] >= 49 && command[1] < 49 + n) && (command[2] >= 48 && command[2] < 48 + n)) && 
                    ((command[4] >= 65 && command[4] < 65 + m) || (command[4] >= 97 && command[4] < 97 + m)) && 
                    ((command[5] >= 49 && command[5] < 49 + n)))
                {
                    //command[1]+command[2]=arithmos 2psifios && command[4] = arithmos 1psifios 
                    n1_empodiou = ((((int)command[1] - '0') * 10 + ((int)command[2] - '0'))) - 1;
                    n2_empodiou = ((int)command[5] - '0') - 1;
                    printf("%d %d\n", n1_empodiou, n2_empodiou);

                    //elegxei an gia kefalaia h peza kai stelnei tis antistoixes times (2,4)
                    checkLetterC_2_4(command, 100, &m1_empodiou, &m2_empodiou);

                    //Metakinsh empodiou apo n1,m1 > n2,m2
                    metakinhsh(spaceship, ch_spaceship, n1_empodiou, m1_empodiou, n2_empodiou, m2_empodiou, &pl_empodiou);

                }
                else
                {
                    printf("Syntaktiko lathos.4\n");
                }
            }
            else if(command[2] == '>' && command[6] == '\0')
            {
                //EISAI 3
                if(((command[0] >= 65 && command[0] < 65 + m) || (command[0] >= 97 && command[0] < 97 + m)) && 
                    (command[1] >= 49 && command[1] < 49 + n) && 
                    ((command[3] >= 65 && command[3] < 65 + m) || (command[3] >= 97 && command[3] < 97 + m)) && 
                    ((command[4] >= 49 && command[4] < 49 + n) && (command[5] >= 48 && command[5] < 48 + n)))
                {
                    //command[1]=arithmos monopsifios && command[3]= arithmos 1psifios 
                    n1_empodiou = ((int)command[1] - '0') - 1;
                    n2_empodiou = ((((int)command[4] - '0') * 10 + ((int)command[5] - '0'))) - 1;
                    printf("%d %d\n", n1_empodiou, n2_empodiou);

                    //elegxei an gia kefalaia h peza kai stelnei tis antistoixes times (1,3)
                    checkLetterC_1_3(command, 100, &m1_empodiou, &m2_empodiou);

                    //Metakinsh empodiou apo n1,m1 > n2,m2
                    metakinhsh(spaceship, ch_spaceship, n1_empodiou, m1_empodiou, n2_empodiou, m2_empodiou, &pl_empodiou);

                }
                else
                {
                    printf("Syntaktiko lathos.3\n");
                }
            }
            else if(command[3] == '>' && command[7] == '\0')
            {   
                //EISAI 2
                if(((command[0] >= 65 && command[0] < 65 + m) || (command[0] >= 97 && command[0] < 97 + m)) && 
                    ((command[1] >= 49 && command[1] < 49 + n) && (command[2] >= 48 && command[2] < 48 + n)) && 
                    ((command[4] >= 65 && command[4] < 65 + m) || (command[4] >= 97 && command[4] < 97 + m)) && 
                    ((command[5] >= 49 && command[5] < 49 + n) && (command[6] >= 48 && command[6] < 48 + n)))
                {
                    //command[1]+command[2]=arithmos 2psifios && command[5]+command[6]= arithmos 2psifios 
                    n1_empodiou = ((((int)command[1] - '0') * 10 + ((int)command[2] - '0'))) - 1;
                    n2_empodiou = ((((int)command[5] - '0') * 10 + ((int)command[6] - '0'))) - 1;
                    printf("%d %d\n", n1_empodiou, n2_empodiou);

                    //elegxei an gia kefalaia h peza kai stelnei tis antistoixes times (2,4)
                    checkLetterC_2_4(command, 100, &m1_empodiou, &m2_empodiou);

                    //Metakinsh empodiou apo n1,m1 > n2,m2
                    metakinhsh(spaceship, ch_spaceship, n1_empodiou, m1_empodiou, n2_empodiou, m2_empodiou, &pl_empodiou);
                }
                else
                {
                    printf("Syntaktiko lathos.2\n");
                }
            }
            else
            { 
                for(i = 0; command[i] != '\0'; i++)
                {
                    char entolh = command[i];

                    iLeia_temp = i_leia;
                    jLeia_temp = j_leia;

                    //Oi syntetagmenes pou tha kinhthei o Vader
                    i_LeiaVader = i_leia - i_vader;
                    j_LeiaVader = j_leia - j_vader;
                    
                    if(pl_kinhsewnLeia % 2 == 0 && pl_kinhsewnLeia != 0)
                    {
                        if(i_LeiaVader > 0) // Katalabainei oti h Leia einai deksia tou
                        {
                            if(spaceship[i_vader + 1][j_vader] == 0) // KATW
                            {
                                spaceship[i_vader][j_vader] = 0;
                                ch_spaceship[i_vader][j_vader] = '.';
                                i_vader++;
                                spaceship[i_vader][j_vader] = 4;
                                ch_spaceship[i_vader][j_vader] = 'D';
                            }      
                        }
                        else if(i_LeiaVader < 0) // Katalabainei oti h Leia einai aristera tou
                        {
                            if(spaceship[i_vader - 1][j_vader] == 0) // PANW
                            {
                                spaceship[i_vader][j_vader] = 0;
                                ch_spaceship[i_vader][j_vader] = '.';
                                i_vader--;
                                spaceship[i_vader][j_vader] = 4;
                                ch_spaceship[i_vader][j_vader] = 'D';
                            } 
                        }

                        if(j_LeiaVader > 0) // Katalabainei oti h Leia einai katw tou
                        {
                            if(spaceship[i_vader][j_vader + 1] == 0) // DEKSIA
                            {
                                spaceship[i_vader][j_vader] = 0;
                                ch_spaceship[i_vader][j_vader] = '.';
                                j_vader++;
                                spaceship[i_vader][j_vader] = 4;
                                ch_spaceship[i_vader][j_vader] = 'D';
                            } 
                        }    
                        else if(j_LeiaVader < 0) // Katalabainei oti h Leia einai apo panw 
                        {
                            if(spaceship[i_vader][j_vader - 1] == 0) // ARISTERA
                            {
                                spaceship[i_vader][j_vader] = 0;
                                ch_spaceship[i_vader][j_vader] = '.';
                                j_vader--;
                                spaceship[i_vader][j_vader] = 4;
                                ch_spaceship[i_vader][j_vader] = 'D';
                            } 
                        }
                    }

                    //Kinhsh twn strormtroopers
                    for(k = 0; k < stormtroopers; k++)
                    {
                        switch(peripoleia[k])
                        {
                            case 0: // panw
                                if(row[k] > 0 && spaceship[row[k] - 1][col[k]] == 0) // oi stormtroopers kouniountai otan einai entos tamplo kai to apo panw tou einai 0
                                {
                                    spaceship[row[k]][col[k]] = 0;
                                    ch_spaceship[row[k]][col[k]] = '.';
                                    row[k]--;
                                    spaceship[row[k]][col[k]] = 2;
                                    ch_spaceship[row[k]][col[k]] = '@';
                                }
                                else if(row[k] > 0 && spaceship[row[k] - 1][col[k]] == 5)
                                {
                                    checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                                }
                                else
                                {
                                    peripoleia[k] = 2;
                                }
                            break;
                            case 1: // deksia
                                if(col[k] < m - 1 && spaceship[row[k]][col[k] + 1] == 0) // oi stormtroopers kouniountai otan einai entos tamplo kai to apo panw tou einai 0
                                {
                                    spaceship[row[k]][col[k]] = 0;
                                    ch_spaceship[row[k]][col[k]] = '.';
                                    col[k]++;
                                    spaceship[row[k]][col[k]] = 2;
                                    ch_spaceship[row[k]][col[k]] = '@';
                                }
                                else if(col[k] < m - 1 && spaceship[row[k]][col[k] + 1] == 5)
                                {
                                    checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                                }
                                else
                                {
                                    peripoleia[k] = 3;
                                }
                            break;
                            case 2: // katw
                                if(row[k] < n - 1  && spaceship[row[k] + 1][col[k]] == 0) // oi stormtroopers kouniountai otan einai entos tamplo kai to apo panw tou einai 0
                                {
                                    spaceship[row[k]][col[k]] = 0;
                                    ch_spaceship[row[k]][col[k]] = '.';
                                    row[k]++;
                                    spaceship[row[k]][col[k]] = 2;
                                    ch_spaceship[row[k]][col[k]] = '@';
                                }
                                else if(row[k] < n - 1  && spaceship[row[k] + 1][col[k]] == 5)
                                {
                                    checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                                }
                                else
                                {
                                    peripoleia[k] = 0;
                                } 
                            break;
                            case 3: // aristera
                                if(col[k] > 0 && spaceship[row[k]][col[k] - 1] == 0) // oi stormtroopers kouniountai otan einai entos tamplo kai to apo panw tou einai 0
                                {
                                    spaceship[row[k]][col[k]] = 0;
                                    ch_spaceship[row[k]][col[k]] = '.';
                                    col[k]--;
                                    spaceship[row[k]][col[k]] = 2;
                                    ch_spaceship[row[k]][col[k]] = '@';
                                }
                                else if(col[k] > 0 && spaceship[row[k]][col[k] - 1] == 5)
                                {
                                    checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                                }
                                else
                                {
                                    peripoleia[k] = 1;
                                } 
                            break;
                        }
                    }

                    if(entolh == 'R' || entolh == 'r')
                    {
                        if(j_leia >= m - 1) // Oria tou tamplo
                        {
                            printf("Briskesai ektos tamplo. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia][j_leia + 1] == 1) // An exei empodio h Leia 
                        {
                            printf("Empodio(X) ston dromo sou. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia][j_leia + 1] == 0) // Paei deksia thn Leia.
                        {
                            spaceship[i_leia][j_leia] = 0;
                            spaceship[i_leia][j_leia + 1] = 5;
                            ch_spaceship[i_leia][j_leia] = '.';
                            ch_spaceship[i_leia][j_leia + 1] = 'L';
                            j_leia = j_leia + 1;
                        }  
                        else
                        {
                            checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                        }       
                    }
                    else if(entolh == 'L' || entolh == 'l')
                    {
                        if(j_leia <= 0)
                        {
                            printf("Briskesai ektos tamplo. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia][j_leia - 1] == 1)
                        {
                            printf("Empodio(X) ston dromo sou. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia][j_leia - 1] == 0)
                        {
                            spaceship[i_leia][j_leia] = 0;
                            spaceship[i_leia][j_leia - 1] = 5;
                            ch_spaceship[i_leia][j_leia] = '.';
                            ch_spaceship[i_leia][j_leia - 1] = 'L';
                            j_leia = j_leia - 1;
                        }
                        
                        else
                        {
                            checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);                        
                        }
                    }
                    else if(entolh == 'U' || entolh == 'u')
                    {
                        if(i_leia <= 0)
                        {
                            printf("Briskesai ektos tamplo. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia - 1][j_leia] == 1)
                        {
                            printf("Empodio(X) ston dromo sou. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia - 1][j_leia] == 0)
                        {
                            spaceship[i_leia][j_leia] = 0;
                            spaceship[i_leia - 1][j_leia] = 5;
                            ch_spaceship[i_leia][j_leia] = '.';
                            ch_spaceship[i_leia - 1][j_leia] = 'L';
                            i_leia = i_leia - 1;
                        }
                        else
                        {
                            checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                        }   
                    }
                    else if(entolh == 'D' || entolh == 'd')
                    {
                        if(i_leia >= n - 1)
                        {
                            printf("Briskesai ektos tamplo. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia + 1][j_leia] == 1)
                        {
                            printf("Empodio(X) ston dromo sou. Kane allh kinhsh.\n");
                        }
                        else if(spaceship[i_leia + 1][j_leia] == 0)
                        {
                            spaceship[i_leia][j_leia] = 0;
                            spaceship[i_leia + 1][j_leia] = 5;
                            ch_spaceship[i_leia][j_leia] = '.';
                            ch_spaceship[i_leia + 1][j_leia] = 'L';
                            i_leia = i_leia + 1;
                        }
                        else
                        {
                            checkSquare_2_3_4(entolh, spaceship, ch_spaceship, &i_leia, &j_leia, &leia_lives, &n, &m, diff, &nikh);
                        } 
                        
                    }
                    else
                    {
                        printf("Oi entoles tou paixnidiou einai:\n");
                        printf("Entolh kinhshs: U/u/D/d/L/l/R/r\n");
                        printf("Entolh metakinhshs empodiou: > \n");
                        printf("Entolh bohtheias: H/h\n");
                        printf("Entolh eksodou: X/x\n");
                        break;
                    }
                    
                    if(iLeia_temp != i_leia || jLeia_temp != j_leia)
                    {
                        pl_kinhsewnLeia++;
                    }
                }

            }

            for(i = 0; i < 100; i++) 
            {
                command[i] = '\0';
            }

            //printf("to pl kinhsewn leias %d\n", pl_kinhsewnLeia-1);

        }

    }



    for(i = 0; i < n; i++)
    {
        free(spaceship[i]);
        free(ch_spaceship[i]);
    }
    free(spaceship);
    free(ch_spaceship);

    return 0;
}


void printSpace(int **spaceship, char **ch_spaceship,int n, int m)
{
    int i, j;
    printf("\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            printf("%d ", spaceship[i][j]);

        }
        printf("\n");
    }

    printf("\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            printf("%c ", ch_spaceship[i][j]);

        }
        printf("\n");
    }


}

void printTable(int **spaceship, char **ch_spaceship, int n, int m, int i_leia, int j_leia, int level)
{
    int i, j;

    printf("    ");
    for (i = 65; i < 65 + m; i++)
    {
        printf("%c ", i );
    }

    printf("\n");
    printf("---");

    for (i = 0; i < m; i++)
    {
        printf("--");
    }

    printf("\n");

    for (i = 0; i < n; i++)
    {
        if (i < 9)
        {
            printf("%d | ", i + 1);
        }
        else
        {
            printf("%d| ", i + 1);
        }

        for (j = 0; j < m; j++)
        {
            if (spaceship[i][j] == 0 || spaceship[i][j] == 2 || spaceship[i][j] == 3)
            {
                
                if(j == j_leia)
                {
                    printf("%c ", ch_spaceship[i][j_leia]);
                }
                else if(i == i_leia)
                {
                    printf("%c ", ch_spaceship[i_leia][j]);
                }
                else
                {
                    printf("# ");
                }
            }
            else
            {
                printf("%c ", ch_spaceship[i][j]);
            }

        }
        printf("\n");
    }

    printf("\n");
    printf("Level %d \n", level);
    printf("Make your move(s): ");

}

void printHelp(char **ch_spaceship, int n, int m)
{
    int i, j;

    printf("    ");
    for (i = 65; i < 65 + m; i++)
    {
        printf("%c ", i );
    }

    printf("\n");
    printf("---");

    for (i = 0; i < m; i++)
    {
        printf("--");
    }

    printf("\n");

    for (i = 0; i < n; i++)
    {
        if (i < 9)
        {
            printf("%d | ", i + 1);
        }
        else
        {
            printf("%d| ", i + 1);
        }

        for (j = 0; j < m; j++)
        {
            printf("%c ", ch_spaceship[i][j]);
        }
        printf("\n");
    }

    printf("\n");

}

void checkLetterC_1_3(char command[], int size, int *m1_empodiou, int *m2_empodiou)
{
    if(isupper(command[0])) // an einai megalo 1o
    {
        *m1_empodiou = (int)command[0] - 65;
        printf("%d ", *m1_empodiou);
        if(isupper(command[3])) // megalo to 2o
        {
            *m2_empodiou = (int)command[3] - 65;
            printf("%d ", *m2_empodiou);
        }
        else // mikro to 2o
        {
            *m2_empodiou = (int)command[3] - 97;
            printf("%d ", *m2_empodiou);
        }
    }
    else // to 1o mikro
    {
        *m1_empodiou = (int)command[0] - 97;
        printf("%d ", *m1_empodiou);
        if(isupper(command[3])) // megalo to 2o
        {
            *m2_empodiou = (int)command[3] - 65;
            printf("%d ", *m2_empodiou);
        }
        else // mikro to 2o
        {
            *m2_empodiou = (int)command[3] - 97;
            printf("%d ", *m2_empodiou);
        }
        
    }   

}

void checkLetterC_2_4(char command[], int size, int *m1_empodiou, int *m2_empodiou)
{
	if(isupper(command[0])) // an einai megalo 1o
    {
        *m1_empodiou = (int)command[0] - 65;
        printf("%d ", *m1_empodiou);
        if(isupper(command[4])) // megalo to 2o
        {
            *m2_empodiou = (int)command[4] - 65;
            printf("%d ", *m2_empodiou);
        }
        else // mikro to 2o
        {
            *m2_empodiou = (int)command[4] - 97;
            printf("%d ", *m2_empodiou);
        }
    }
    else // to 1o mikro
    {
        *m1_empodiou = (int)command[0] - 97;
        printf("%d ", *m1_empodiou);
        if(isupper(command[4])) // megalo to 2o
        {
            *m2_empodiou = (int)command[4] - 65;
            printf("%d ", *m2_empodiou);
        }
        else // mikro to 2o
        {
            *m2_empodiou = (int)command[4] - 97;
            printf("%d ", *m2_empodiou);
        }
        
    }   
                	    
}

void metakinhsh(int **spaceship, char **ch_spaceship, int n1_empodiou, int m1_empodiou, int n2_empodiou, int m2_empodiou, int *pl_empodiou)
{
	if(*pl_empodiou < 2)
	{
        if(spaceship[n1_empodiou][m1_empodiou] == 1)
        {
            if(spaceship[n2_empodiou][m2_empodiou] == 0)
            {
                spaceship[n1_empodiou][m1_empodiou] = 0;
                ch_spaceship[n1_empodiou][m1_empodiou] = '.';

                spaceship[n2_empodiou][m2_empodiou] = 1;
                ch_spaceship[n2_empodiou][m2_empodiou] = 'X';

                (*pl_empodiou)++;
                printf("%d\n", *pl_empodiou);
            }
            else
            {
                printf("Lathos thesh metakinhshs! Dialekse allh.");
            }
        }
        else
        {
            printf("Auto pou dialekses den einai empodio!");
        }
	}
    else
    {
        printf("Exeis ftasei tis megistes metakinhseis gia ayton ton gyro!");
    }
} 

void checkSquare_2_3_4(char entolh, int **spaceship, char **ch_spaceship, int *i_leia, int *j_leia, int *leia_lives, int *n, int *m, int diff, int *nikh)
{
    if(entolh == 'R' || entolh == 'r')
    {
        if(spaceship[*i_leia][*j_leia + 1] == 4) // An einai o Darth Vader
        {
            printf("\nSyllhfthhkes apo ton Darth Vader(ton patera sou...:( oups!(!SPOILER ALERT!))\n");
            printf("\n\nGAME OVER :(\n\n");
            exit(1);
        }
        else if(spaceship[*i_leia][*j_leia + 1] == 2) // An einai stormtrooper
        {
            if(*leia_lives > 0)
            {
                printf("\nPolemhses kai kerdises enan stormtrooper alla traumatisthkes.\n");

                spaceship[*i_leia][*j_leia] = 0;
                spaceship[*i_leia][*j_leia + 1] = 5;
                ch_spaceship[*i_leia][*j_leia] = '.';
                ch_spaceship[*i_leia][*j_leia + 1] = 'L';
                (*j_leia)++;

                (*leia_lives)--;
            }
            else
            {
                printf("\nPolemhses kai aixmalwtisthkes apo enan stormtrooper :( @@!!\n");
                printf("\n\nGAME OVER :(\n\n");

                exit(1);
            }

        }
        else if(spaceship[*i_leia][*j_leia + 1] == 3) // An einai o R2D2
        {
            
            (*n)--;
            (*m)--;
                
            if(((*n) * (*m)) > diff)
            {
                printf("\nEtoimasou gia thn epomenh pista...\n");
            }
            else
            {
                printf("\n!Mpravo! Kerdiseeees!!!!!!!\n");
        
                exit(1);
            }

            *nikh = 1;
        }
    }
    else if(entolh == 'L' || entolh == 'l')
    {
        if(spaceship[*i_leia][*j_leia - 1] == 4) // An einai o Darth Vader
        {
            printf("\nSyllhfthhkes apo ton Darth Vader(ton patera sou...:( oups!(!SPOILER ALERT!))\n");
            printf("\n\nGAME OVER :(\n\n");
            exit(1);
        }
        else if(spaceship[*i_leia][*j_leia - 1] == 2) // An einai stormtrooper
        {
            if(*leia_lives > 0)
            {
                printf("\nPolemhses kai kerdises enan stormtrooper alla traumatisthkes.\n");

                spaceship[*i_leia][*j_leia] = 0;
                spaceship[*i_leia][*j_leia - 1] = 5;
                ch_spaceship[*i_leia][*j_leia] = '.';
                ch_spaceship[*i_leia][*j_leia - 1] = 'L';
                (*j_leia)--;

                (*leia_lives)--;
            }
            else
            {
                printf("\nPolemhses kai aixmalwtisthkes apo enan stormtrooper :( @@!!\n");
                printf("\n\nGAME OVER :(\n\n");

                exit(1);
            }

        }
        else if(spaceship[*i_leia][*j_leia - 1] == 3) // An einai o R2D2
        {
            printf("\nMPRAVO EISAI H KALYTERH! MPRAVO EKANES THN TYXH SOU!!!!!!!!!\n");
            printf("\n!!!!!!H Prigkipissa Leia twra xairetai!!!!!! HAHAH XAIIIROMAIII.\n ");
            
            (*n)--;
            (*m)--;
                
            if(((*n) * (*m)) > diff)
            {
                printf("\nEtoimasou gia thn epomenh pista...\n");
            }
            else
            {
                printf("\n!Mpravo! Kerdiseeees!!!!!!!\n");
                exit(1);
            }

            *nikh = 1;
        }
    }
    else if(entolh == 'U' || entolh == 'u')
    {
         if(spaceship[*i_leia - 1][*j_leia] == 4) // An einai o Darth Vader
        {
            printf("\nSyllhfthhkes apo ton Darth Vader(ton patera sou...:( oups!(!SPOILER ALERT!))\n");
            printf("\n\nGAME OVER :(\n\n");
            exit(1);
        }
        else if(spaceship[*i_leia - 1][*j_leia] == 2) // An einai stormtrooper
        {
            if(*leia_lives > 0)
            {
                printf("\nPolemhses kai kerdises enan stormtrooper alla traumatisthkes.\n");

                spaceship[*i_leia][*j_leia] = 0;
                spaceship[*i_leia - 1][*j_leia] = 5;
                ch_spaceship[*i_leia][*j_leia] = '.';
                ch_spaceship[*i_leia - 1][*j_leia] = 'L';
                (*i_leia)--;

                (*leia_lives)--;
            }
            else
            {
                printf("\nPolemhses kai aixmalwtisthkes apo enan stormtrooper :( @@!!\n");
                printf("\n\nGAME OVER :(\n\n");

                exit(1);
            }

        }
        else if(spaceship[*i_leia - 1][*j_leia] == 3) // An einai o R2D2
        {
            
            (*n)--;
            (*m)--;
                
            if(((*n) * (*m)) > diff)
            {
                printf("\nEtoimasou gia thn epomenh pista...\n");
            }
            else
            {
                printf("\n!Mpravo! Kerdiseeees!!!!!!!\n");

                exit(1);
            }
            

            *nikh = 1;
        }
    }
    else if(entolh == 'D' || entolh == 'd')
    {
         if(spaceship[*i_leia + 1][*j_leia] == 4) // An einai o Darth Vader
        {
            printf("\nSyllhfthhkes apo ton Darth Vader(ton patera sou...:( oups!(!SPOILER ALERT!))\n");
            printf("\n\nGAME OVER :(\n\n");
            exit(1);
        }
        else if(spaceship[*i_leia + 1][*j_leia] == 2) // An einai stormtrooper
        {
            if(*leia_lives > 0)
            {
                printf("\nPolemhses kai kerdises enan stormtrooper alla traumatisthkes.\n");

                spaceship[*i_leia][*j_leia] = 0;
                spaceship[*i_leia + 1][*j_leia] = 5;
                ch_spaceship[*i_leia][*j_leia] = '.';
                ch_spaceship[*i_leia + 1][*j_leia] = 'L';
                (*i_leia)++;

                (*leia_lives)--;
            }
            else
            {
                printf("\nPolemhses kai aixmalwtisthkes apo enan stormtrooper :( @@!!\n");
                printf("\n\nGAME OVER :(\n\n");

                exit(1);
            }

        }
        else if(spaceship[*i_leia + 1][*j_leia] == 3) // An einai o R2D2
        {
            
            (*n)--;
            (*m)--;
                
            if(((*n) * (*m)) > diff)
            {
                printf("\nEtoimasou gia thn epomenh pista...\n");
            }
            else
            {
                printf("\n!Mpravo! Kerdiseeees!!!!!!!\n");


                exit(1);
            }
            

            *nikh = 1;
        }
    }

}

