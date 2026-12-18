
#include "stdio.h"
#include "windows.h"
#include "stdlib.h"

void gotoxy(int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

int main() {
    int i, j, k;
    int x, y;
    char display[] = "HAPPY NEW YEAR, EVERYONE IN THE PLANET EARTH!";

    system("cls");

    gotoxy(50, 20);
    printf("%s", display);

    for (i = 0; i < 5; i++) {

        x = 20 + (i * 20);
        
        for (y = 25; y >= 5; y--) {
            system("cls");

            gotoxy(50, 20);
            printf("%s", display);

            gotoxy(x, y);
            printf("|");

            Sleep(40);
        }

        for (j = 1; j <= 6; j++) {
            system("cls");

            gotoxy(50, 20);
            printf("%s", display);

            gotoxy(x, 5 - j);
            printf("*");

            gotoxy(x - j, 5);
            printf("*");

            gotoxy(x + j, 5);
            printf("*");

            gotoxy(x, 5 + j);
            printf("*");

            gotoxy(x - j, 5 - j);
            printf("*");

            gotoxy(x + j, 5 - j);
            printf("*");

            gotoxy(x - j, 5 + j);
            printf("*");

            gotoxy(x + j, 5 + j);
            printf("*");

            Sleep(100);
        }

        system("cls");
        gotoxy(50, 20);
        printf("%s", display);

    }

    gotoxy(0, 30);
    
   printf("                                               ......\n");
printf("                                         ..:^:::::::::::::..\n");
printf("                                   ..::^^^^^:............::^^:..\n");
printf("                               .::..:::::..       ....... ..:^^^^:\n");
printf("                             .....::^^:.              ..::....^^^~^:.\n");
printf("                           .::..::::::.   ..            .::::..:^~~~~:.\n");
printf("                         .::....:...   ..:::::::....      .:^^:::^~~~~~:\n");
printf("                        .:......    .:^~!!!7!!!!~~^:::::.  .:^~~^:^~~~~~^.\n");
printf("                        :.....    .^!77???JJJ????77!~^^^^::..:^~~^^^^~~~~~:\n");
printf("                       ::...    .^!7???JJYYYYYYYJJJ??7!~^^^:..^^~!~^^~~~^~~^\n");
printf("                      .:..:.   .^!7??JJYYYYYYY5YY5YYYJJ?!~~~^::^:~!~^^~~~^~~^\n");
printf("                      :..:.   .:~!7?JJYYYY5555555555555YJ?!~~^:::.^~~^^~^~^~^^\n");
printf("                      :..:    :^~!??JJYYYYY555555555PPP55Y?!!~^:::.^!~^^^^^^^^:\n");
printf("                     .....   .^~!7??JJYYYY5555555PPPPPPP55Y?7!~^::.:~~~^^^^^^^^.\n");
printf("                     .....  .:~!!7?JJYYYY55555555PPPPPPPPP5YJ7!~:::::~~^^^^:^^^^\n");
printf("                     :...   .^~!7??JJYYYY55555P555PPPPPPPPPP5J7!^:::::~^^:::::^^:\n");
printf("                    ... .   :^~7??JJJYYYYYYY555555555PPPPP55YJ7!^::::.^^:::::.::^.\n");
printf("                    ..  .   :~!7777????JJJYYYY55555YYJJ?7777?JJ?7~^::.:::.::...:::\n");
printf("                    ..      :^~~~~~~~~~~~!7?JYYY5YYJ??777?JY5555Y?~^^:..:.......:^.\n");
printf("                   ..       :~!77?????77!!77?JJY55YYJJ?7!~~~~~!7\?\?!~^^:..:.......::\n");
printf("                   ..       ^!77!!~~^^^^~!!!!7JY5P5YJ?!~!:..^!~^~!77~^^:..........^.\n");
printf("                  ...       ^!!~^::^^::^~~!?77?YPGP5P5?7??7?JYYYYYYJ?7~^:.........::\n");
printf("                  :.        ~!7!!!!77????????7J5GGPPPPP5YYY555PPPGP5YY?~^::........::\n");
printf("                 .:.        ~7777????JJJJJJ???Y5GBGGGGGGPPPPPPPGGGGGP5YJ!::........::\n");
printf("                  :..       ^7??JJJYYYYYYY???J5PGBGGGGGPPPPPPGGGBGGGGPPY?^::.......::\n");
printf("                 .:..       :7??JJYYYY5YY?7??Y5PGBBBGGGP555PPPGGGBGGGGP5J!~^    ....:\n");
printf("                  ::.       .!7??JJYYYYYJ7?J??JY5PPPPGGG55555PPPGGGGGGPPY!^.     ...:.\n");
printf("                  .::        :7???JJYYYJ?77?7!7?JJJ??J5PGGP55555PPPGGGGPY.    ..  ..^.\n");
printf("                   ::.        !????JJJJ???77777?J?J555GGGGGP5555PPPGGGPP7   ..::. .:^\n");
printf("                   :^.        ^7???????????????JYJYPGGGGGP5Y5555PPGGGGPY:  ...::. .::\n");
printf("                   .^..        ~???????7!~!!!!!!!777777?JJJY55PPPPGGPPY:   ...^: ..::\n");
printf("                    :...        ~????J???7~^^^~~~!!77?JJ5PBBGGPPPPPPPJ:    ...:. ..::\n");
printf("                    :...         :7????????7!!!77??JJYYPGBBBGGGPPP5Y!.    ...... ...:.\n");
printf("                    .....         .~7????????????JJJY5PPGGGGGGGP55YJ.     . ...  ...:.\n");
printf("                    ..  ..          .~7?????JJJYYY55PPPGGGGGGGP5YY5J.       ...    .::\n");
printf("                    .    ..           :!7???JJJY555PGGGGGGGGPYYY555J.       ...     .:.\n");
printf("                    .     .           .~!!7?JJJYYY55PPPPPP5YYY5PPP5Y^       .  .     ::\n");
printf("                   ..                 .~~!!77?JJJYYYYYYYYYY55PPPPP55!          .     .:.\n");
printf("                   .                  :~~!!!!777????JJYYY5PPPPPPPPP57...        .     .:\n");
printf("                  :.                  .~~!!!777777?JJY55PPPPPGGPPPP5~.:...             ..\n");
printf("                 ::                   .^~!!77777??JYY555PPPPGGGGPPPY:.:::...            :\n");
printf("                ..                    .^~!!77??JJJYY55PPPPPPGGGGGGP~.::::::.....         .\n");
printf("                                      .~~!!77?JYYY555PPPPPPGGGGGGP?:.::::::::::::..........\n");
printf("       ..                             .~77????J5555PPPPPPPGGGGGGGY~..:::::::::::::.....::::...\n");
printf(" .........       .                 ...:!7?JJJJY5PPPPPPGGGGGGGGGGP7:..::::::::::::::........::::::...\n");
printf("....................             ......7JJJY555PGGGGGGGGPPGGGGPPY!:..:::::::::::::::.........:::::::\n");
printf("...................  .... .      ......7PP55PPGGGGGGGGPPPPGGGGGG5~..:::::::::::::::::.........::::::\n");
printf("..................  ...................~PPPPPPGGGGGGGGGGGGGGGGGG?:..::::::::::::::::::.........::::::\n");
printf("..................      ...............^5PPPGPPPGGGGGGGGGGGGGGGY~..:::::::::::::::::::.........:::::\n");
printf(".............  ..........  ............:YPPPPGGPPPGGGGGGGGBGGG57^..:::::::::::::........::.......:::\n");
printf(".............   ......................:.?PPPPGGGGGPYPGGGGGGGGGJ~:.:::::::::::.::::::::::::.......:::\n");
printf("  ............  ......................:.!PPPPGGGGP5Y5GGGGGGGG57^..:::::::::::::::::.:::::.......::::\n");
printf("   ...........  ........................^5PPGGG5J5P5P5GGGGGGPJ!:.:::::::::::::::::..::::........::::\n");
printf("    ...........  .......................:JGGGGGPJJYP55PGGGGG57^..:::::::::::::::.....:::.......:::::\n");
printf("    ...........  ........................7GGGGGGGG55PGGGGGGPJ!...::::::::::::::::....::........:::::\n");
printf("    ............  .......................~GGGGGGGGGGGGGGGGPY7^..:::::::::::::::::.::::.........:::::\n");
printf("    ............. .......................:5GGGGGGGGGGGGGPP5?!..:::::::::::::::::..:::........:::::::\n");
printf("     ............  .......................?BGGGGGGGGGGPPPPY7^..:::::::::::::::::..::.........:::::::\n");
printf("     .............  ......................^GGGGGGGGGPPPP5Y?~....:::::::::::..::::::.........:::::...\n");
printf("       ............  ......................JBGGGGGGPP555Y?!.....::::::::::....::::.........::::.....\n");
printf("       .............  .....................~GBGGGGPP55YY?7^ .....:::::::......:::.....:.:::::::::::.\n");
printf("          ........... ......................YBBGGGP5YYJJ7~....................::...:::::::::::::::..\n");
printf("           ..........  .....................7BBGGGP5JJ\?\?!:....................:....................\n"); 

    printf("                                        from me to you!\n");

getchar();

return 0;
}