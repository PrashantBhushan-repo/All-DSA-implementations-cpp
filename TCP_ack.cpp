#include <iostream>
#include <map>
using namespace std;

/* TCP Sender State */
int SendBase = 100;                 // oldest unacknowledged byte
bool timerRunning = false;

/* duplicate ACK counter */
map<int, int> dupAckCount;

/* Timer control */
void startTimer() {
    if (!timerRunning) {
        timerRunning = true;
        cout << "[TIMER STARTED]\n";
    }
}

void stopTimer() {
    if (timerRunning) {
        timerRunning = false;
        cout << "[TIMER STOPPED]\n";
    }
}

/* Retransmission */
void resendSegment(int seqNum) {
    cout << "FAST RETRANSMIT: Resending segment with SeqNum = "
         << seqNum << endl;
}

/* ACK received event */
void ackReceived(int y, bool hasUnackedSegments) {

    // -------- Case 1: New ACK --------
    if (y > SendBase) {
        cout << "\nNew ACK received: " << y << endl;

        SendBase = y;

        // reset duplicate ACK counter
        dupAckCount.clear();

        if (hasUnackedSegments) {
            startTimer();
        } else {
            stopTimer();
        }
    }

    // -------- Case 2: Duplicate ACK --------
    else {
        dupAckCount[y]++;
        cout << "\nDuplicate ACK received for " << y
             << " (count = " << dupAckCount[y] << ")\n";

        if (dupAckCount[y] == 3) {
            // FAST RETRANSMIT
            resendSegment(y);
        }
    }
}

/* MAIN FUNCTION */
int main() {

    cout << "Initial SendBase = " << SendBase << endl;

    // 1️⃣ New ACK arrives
    ackReceived(120, true);

    // 2️⃣ Duplicate ACKs arrive (packet loss)
    ackReceived(120, true);
    ackReceived(120, true);
    ackReceived(120, true);  // FAST RETRANSMIT here

    // 3️⃣ Finally ACK advances again
    ackReceived(140, false);

    return 0;
}
