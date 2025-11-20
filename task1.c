#include<stdio.h>
#include <string.h>
#include <stdlib.h>

char songs[10][100];      
int totalSongs = 0;
FILE *fptr;

void addSong();
void deleteSong();
void loadPlaylist();
void updateSong();
void displayPlaylist();

int main(){

    int choice = 0;
    char opt;

    printf("Do you want to keep the old playlist data? (y/n): ");
    scanf(" %c", &opt);

    if(opt == 'y' || opt == 'Y'){
        loadPlaylist();
    } else {
        fptr = fopen("songs.txt", "w");
        if(fptr != NULL) fclose(fptr);
        totalSongs = 0;
    }

    do {
        printf("\n================= PLAYLIST MENU =================\n");
        printf("1- Add a song\n");
        printf("2- Delete a song\n");
        printf("3- Update a song\n");
        printf("4- Display playlist\n");
        printf("-1- Exit\n");
        printf("================================================\n");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addSong();
            system("cls");
            displayPlaylist();
            break;
        case 2:
            deleteSong();
            system("cls");
            displayPlaylist();
            break;
        case 3:
            updateSong();
            system("cls");
            displayPlaylist();
            break;
        case 4:
            displayPlaylist();
            break;
        default:
            break;
        }

    } while (choice != -1);

    return 0;
}

void loadPlaylist() {
    fptr = fopen("songs.txt", "r");
    if (!fptr) return;

    totalSongs = 0;
    while(fgets(songs[totalSongs], 100, fptr)) {
        songs[totalSongs][strcspn(songs[totalSongs], "\n")] = 0;
        totalSongs++;
    }

    fclose(fptr);
}

void addSong(){
    char input[100];    

    if(totalSongs >= 10){
        printf("Playlist is full!\n\n");
        return;
    }

    printf("Enter the name of Song: ");
    scanf(" %[^\n]", input);  

    strcpy(songs[totalSongs], input);
    totalSongs++;   

    fptr = fopen("songs.txt", "w");     
    if(fptr == NULL) return;
    for(int i=0;i<totalSongs;i++){
        fprintf(fptr, "%d. %s\n", i+1, songs[i]);
    }
    fclose(fptr);

    printf("Song added successfully !!!!!!!!\n\n");  
}

void deleteSong() {

    char name[100];
    int location = -1;

    printf("Enter the name of song to be deleted: ");
    scanf(" %[^\n]", name);   

    for (int i = 0; i < totalSongs; i++) {
        if (strcmp(songs[i], name) == 0) {
            location = i;
            break; 
        }
    }

    if (location == -1) {
        printf("Song name not found!\n");
        return;  
    }

    for (int i = location; i < totalSongs - 1; i++) {
        strcpy(songs[i], songs[i + 1]);
    }

    totalSongs--;  
    fptr = fopen("songs.txt", "w"); 
    if (fptr == NULL) return;

    for (int i = 0; i < totalSongs; i++) {
        fprintf(fptr, "%d. %s\n", i+1, songs[i]);
    }

    fclose(fptr);
    printf("Song deleted successfully.\n\n");
}

void updateSong() {

    char name[100];
    char newName[100];
    int location = -1;

    printf("Enter old name: ");
    scanf(" %[^\n]", name);

    for (int i = 0; i < totalSongs; i++) {
        if (strcmp(songs[i], name) == 0) {
            location = i;
            break; 
        }
    }

    if (location == -1) {
        printf("Song name not found!\n");
        return;  
    }

    printf("Enter new name: ");
    scanf(" %[^\n]", newName);
    strcpy(songs[location], newName);

    fptr = fopen("songs.txt", "w"); 
    if (fptr == NULL) return;

    for (int i = 0; i < totalSongs; i++) {
        fprintf(fptr, "%d. %s\n", i+1, songs[i]);
    }

    fclose(fptr);
    printf("Song updated successfully !!!!!!!!!!\n");
}

void displayPlaylist() {
    if(totalSongs == 0){
        printf("\nPlaylist is empty!\n\n");
        return;
    }

    printf("\nCurrent Playlist:\n");
    for(int i = 0; i < totalSongs; i++){
        printf("%d. %s\n", i+1, songs[i]);
    }
    printf("\n");
}
