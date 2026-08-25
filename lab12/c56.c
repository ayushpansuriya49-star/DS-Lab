#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Node structure for each song
typedef struct Song {
    char title[100];
    char artist[100];
    struct Song *next;
} Song;

Song *head = NULL;   // Playlist head pointer
Song *current = NULL; // Currently playing song

// Function to add a song to the playlist
void addSong(char *title, char *artist) {
    Song *newSong = (Song *)malloc(sizeof(Song));
    strcpy(newSong->title, title);
    strcpy(newSong->artist, artist);
    newSong->next = NULL;

    if (head == NULL) {
        head = newSong;
    } else {
        Song *temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newSong;
    }
    printf("Added: %s by %s\n", title, artist);
}

// Function to play the first song
void playFirst() {
    if (head == NULL) {
        printf("Playlist is empty!\n");
        return;
    }
    current = head;
    printf("Now Playing: %s by %s\n", current->title, current->artist);
}

// Function to play next song
void playNext() {
    if (current == NULL || current->next == NULL) {
        printf("No next song available!\n");
        return;
    }
    current = current->next;
    printf("Now Playing: %s by %s\n", current->title, current->artist);
}

// Function to display playlist
void displayPlaylist() {
    if (head == NULL) {
        printf("Playlist is empty!\n");
        return;
    }
    Song *temp = head;
    printf("\n--- Playlist ---\n");
    while (temp != NULL) {
        printf("%s by %s\n", temp->title, temp->artist);
        temp = temp->next;
    }
    printf("----------------\n");
}

// Function to delete a song by title
void deleteSong(char *title) {
    if (head == NULL) {
        printf("Playlist is empty!\n");
        return;
    }
    Song *temp = head, *prev = NULL;

    while (temp != NULL && strcmp(temp->title, title) != 0) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Song not found!\n");
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Deleted: %s\n", title);
}

int main() {
    addSong("Shape of You", "Ed Sheeran");
    addSong("Blinding Lights", "The Weeknd");
    addSong("Believer", "Imagine Dragons");

    displayPlaylist();

    playFirst();
    playNext();

    deleteSong("Believer");
    displayPlaylist();

    return 0;
}
