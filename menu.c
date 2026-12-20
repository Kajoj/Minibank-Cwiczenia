#include <stdio.h>

void writeMenu(){
    const char menuHeader[] = "==================";
    const char menuTitle[] =  "Aplikacja Minibank";
    const char menu1Option[] = "1. Sprawdź saldo";
    const char menu2Option[] = "2. Wpłać środki";
    const char menu3Option[] = "3. Wypłać środki";
    const char menu4Option[] = "4. Historia rachunku";
    const char menu5Option[] = "5. Wyjdź z programu";
    const char menuPrompt[] = "Wybierz opcję: ";

    const char * list[] = [
        menuHeader, menuTitle, menuHeader,
        menu1Option, menu2Option, menu3Option,
        menu4Option, menu5Option, menuHeader,
        menuPrompt
    ]

    for (int i = 0; i<10;i++){
        printf("%s\n", list[i]);
    }
}

int menu(){
    int response = 0;
    while (1==1){
        writeMenu();
        scanf("%d", &response);

        if (response==1)
            printf("Wybrano sprawdź saldo.");
        if (response==2)
            printf("Wybrano wpłata środków.");
        if (response==3)
            printf("Wybrano wypłata środków.");
        if (response==4)
            printf("Wybrano historia konta.");
        if (response==5)
            break;
    }
    return 0;
}