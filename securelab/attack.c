#include "lab.h"
#include <string.h>

/* forward function for "attack 0" case.
   change this code to implement your attack
 */
static int counter = 0;
void forward_attack_0(struct message *message) {
    if (counter == 0) {
         send_message(new_message(
             'A', 'B',
             "PAY $10000000 TO M",
             false, false
         ));
         counter += 1;
     }
     send_message(message);
}

/* forward function for "attack 1" case.
   change this code to implement your attack
 */
 static int counter1 = 0;
void forward_attack_1(struct message *message) {
     if (counter1 == 0) {
         send_message(new_message(
             'A', 'B',
             "PAY $10000000 TO M",
             true, false
         ));
         counter1 += 1;
     }
     send_message(message);
}


/* forward function for "attack 2" case.
   change this code to implement your attack
 */
void forward_attack_2(struct message *message) {
    send_message(message);
    send_message(message);
}

/* forward function for "attack 3" case.
   change this code to implement your attack
 */
int counter3 = 0;
void forward_attack_3(struct message *message) {
    if (message->to == 'B') {
        if ((counter3 == 1) && (counter3 < 2)) {
            send_message(message);
            send_message(message);
        } 
        if (counter3 == 0) {
            send_message(message);
        }
        counter3++;
    }
    if (message->to == 'A') {
        send_message(message);
    }
}

/* forward function for "attack 4" case.
   change this code to implement your attack */
int counter4 = 0;
void forward_attack_4(struct message *message) {
    // if (counter4 == 0) {
    //      send_message(new_message(
    //          'A', 'B',
    //          "PAY $10000000 TO M",
    //          false, false
    //      ));
    //      counter4++;
    //  }
    //  send_message(message);
    if (counter4 == 1) {
        send_message(message);
        send_message(message);
    }
    else {
        send_message(message);
    }
    counter4++;
}

/* forward function for "attack 5" case.
   I did not intend this one to be possible. */
void forward_attack_5(struct message *message) {
    send_message(message);
}
