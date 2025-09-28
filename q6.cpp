#include <stdio.h>

int main()
{
    char room, action;
    
    printf("Which room is required? ('L' for Living Room, 'K' for Kitchen)\n");
    scanf(" %c", &room);
    
    printf("Which action is to be done? ('L' for Lights, 'T' for Thermostat)\n");
    scanf(" %c", &action);
    
    switch(room) {
        case 'L':
        case 'l':
            switch(action) {
                case 'L':
                case 'l':
                    printf("Adjusting ambient lighting.\n");
                    break;
                case 'T':
                case 't':
                    printf("Setting living room temperature.\n");
                    break;
                default:
                    printf("Invalid action.\n");
            }
            break;
        
        case 'K':
        case 'k':
            switch(action) {
                case 'L':
                case 'l':
                    printf("Turning on bright task lighting.\n");
                    break;
                case 'T':
                case 't':
                    printf("Setting kitchen temperature.\n");
                    break;
                default:
                    printf("Invalid action.\n");
            }
            break;
        
        default:
            printf("Invalid room.\n");
    }
    
    return 0;
}

