#include <stdio.h>
#include <string.h>

int main() {
    char topic[100];
    int choice;

    printf("Enter topic/keyword: ");
    fgets(topic, sizeof(topic), stdin);
    topic[strcspn(topic, "\n")] = '\0'; // remove newline

    printf("\nChoose tone:\n1) Friendly\n2) Motivational\n3) Funny\n> ");
    scanf("%d", &choice);

    printf("\n--- Generated Caption ---\n");
    switch (choice) {
        case 1:
            printf("Talking about %s today! Let’s make it fun ✨ #%s\n", topic, topic);
            break;
        case 2:
            printf("Stay strong and keep pushing in %s 💪 #Motivation #%s\n", topic, topic);
            break;
        case 3:
            printf("%s is tough... but so are you 😂 #KeepGoing #%s\n", topic, topic);
            break;
        default:
            printf("Explore the world of %s 🚀 #%s\n", topic, topic);
    }

    return 0;
}
