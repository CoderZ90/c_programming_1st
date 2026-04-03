#include <stdio.h>

typedef char String[50];
typedef char Initials[3];

int main() {

    // typedef is a reserved keyword that gives an existing datatype a "nickname"
    // typedef existing_type new_name;
    String name = "Bro Code";

    Initials user1 = "AS";
    Initials user2 = "ST";
    Initials user3 = "PS";
    Initials user4 = "LL";

    printf("%s\n", name);

    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);
    printf("%s\n", user4);

    return 0;
}