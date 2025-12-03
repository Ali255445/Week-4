#include "emoji_support.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    enable_emoji_support();
    
    // srand gør at hver gang vi vil bruge rand bruger den den nuværende tid som seed.
    srand(time(NULL));
    
    printf("Welcome to Rock Paper Scissors Spock Lizard! 🎮\n");
    
    char menu_choice;
    int player_score = 0;
    int agent_score = 0;
    
    // Main menu loop
    while (1) {
        printf("\n(s) Start game\n(e) Exit\n");
        printf("Choose: ");
        
        menu_choice = getchar();
        while (getchar() != '\n'); // Clear forkert input
        
        if (menu_choice == 'e') {
            printf("Goodbye! 👋\n");
            break;
        }
        
        if (menu_choice != 's') {
            printf("Please choose 's' or 'e'\n");
            continue;
        }
        
        // Start på nyt spil
        printf("\nGame started! First to 5 wins 🏆\n");
        player_score = 0;
        agent_score = 0;
        
        //  loop
        while (player_score < 5 && agent_score < 5) {
            printf("\nChoose your shape:\n");
            printf("0=🪨Rock  1=🦎Lizard  2=✂️Scissors  3=🗒️Paper  4=🖖Spock\n");
            printf("Your choice (0-4): ");
            
            int player_choice;
            if (scanf("%d", &player_choice) != 1) {
                printf("❌ Please enter a number!\n");
                while (getchar() != '\n'); // Clear forkert input
                continue;
            }
           
            
            if (player_choice < 0 || player_choice > 4) {
                printf("❌ Choose 0, 1, 2, 3, or 4\n");
                continue;
            }
            
            // tilfældigt valg for agent
            int agent_choice = rand() % 5;
            printf("Agent chose: %d\n", agent_choice);
            
            // Valg
            if (player_choice == 0) printf("You: 🪨Rock    ");
            if (player_choice == 1) printf("You: 🦎Lizard  ");
            if (player_choice == 2) printf("You: ✂️Scissors");
            if (player_choice == 3) printf("You: 🗒️Paper   ");
            if (player_choice == 4) printf("You: 🖖Spock   ");
            
            if (agent_choice == 0) printf("Agent: 🪨Rock\n");
            if (agent_choice == 1) printf("Agent: 🦎Lizard\n");
            if (agent_choice == 2) printf("Agent: ✂️Scissors\n");
            if (agent_choice == 3) printf("Agent: 🗒️Paper\n");
            if (agent_choice == 4) printf("Agent: 🖖Spock\n");
            
            // Bestemmelse af vinder
            if (player_choice == agent_choice) {
                printf("It's a tie! 🤝\n");
            } else if (
                (player_choice == 0 && (agent_choice == 2 || agent_choice == 1)) || // Rock beats Scissors, Lizard
                (player_choice == 1 && (agent_choice == 3 || agent_choice == 4)) || // Lizard beats Paper, Spock
                (player_choice == 2 && (agent_choice == 3 || agent_choice == 1)) || // Scissors beats Paper, Lizard
                (player_choice == 3 && (agent_choice == 0 || agent_choice == 4)) || // Paper beats Rock, Spock
                (player_choice == 4 && (agent_choice == 0 || agent_choice == 2))    // Spock beats Rock, Scissors
            ) {
                printf("You win this round! 🎉\n");
                player_score++;
            } else {
                printf("Agent wins this round! 🤖\n");
                agent_score++;
            }
            
            printf("Score: You %d - %d Agent\n", player_score, agent_score);
        }
        
        // Game over
        if (player_score >= 5) {
            printf("\n🏆 YOU WON THE GAME! 🏆\n");
        } else {
            printf("\n🤖 AGENT WON THE GAME! 🤖\n");
        }
    }
    
    return 0;
}