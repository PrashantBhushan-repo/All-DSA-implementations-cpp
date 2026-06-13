#include <iostream>
#include <queue>
using namespace std;

/* ---------------- TCP Sender State ---------------- */

int InitialSeqNumber = 1000;
int SendBase = InitialSeqNumber;     // Oldest unacknowledged byte
int NextSeqNum = InitialSeqNumber;   // Next byte to send

bool timerRunning = false;

/* Each segment is represented by its starting sequence number */
queue<int> unackedSegments;

/* ---------------- Timer Functions ---------------- */

void startTimer() {
    timerRunning = true;
    cout << "[TIMER STARTED]\n";
}

void stopTimer() {
    timerRunning = false;
    cout << "[TIMER STOPPED]\n";
}

/* ---------------- Network Actions ---------------- */

void sendSegment(int seqNum, int length) {
    cout << "Sending segment with SeqNum = " << seqNum << endl;
    unackedSegments.push(seqNum);
}

void retransmitSegment(int seqNum) {
    cout << "Retransmitting segment with SeqNum = " << seqNum << endl;
}

/* ---------------- Event Handlers ---------------- */

void dataFromApplication(int dataLength) {
    // Create segment with sequence number NextSeqNum
    sendSegment(NextSeqNum, dataLength);

    // Start timer if not running
    if (!timerRunning) {
        startTimer();
    }

    // Update NextSeqNum
    NextSeqNum += dataLength;
}

void timerTimeout() {
    if (!unackedSegments.empty()) {
        int oldestSeq = unackedSegments.front();
        retransmitSegment(oldestSeq);
        startTimer();
    }
}

void ackReceived(int y) {
    // Cumulative ACK
    if (y > SendBase) {
        SendBase = y;
        cout << "ACK received for bytes < " << y << endl;

        // Remove acknowledged segments
        while (!unackedSegments.empty() && unackedSegments.front() < y) {
            unackedSegments.pop();
        }

        if (!unackedSegments.empty()) {
            startTimer();
        } else {
            stopTimer();
        }
    }
}

/* ---------------- Main (Simulation) ---------------- */

int main() {
    cout << "TCP Sender Simulation Started\n";

    // Application sends data
    dataFromApplication(100);   // bytes 1000–1099
    dataFromApplication(100);   // bytes 1100–1199

    // Receiver sends ACK
    ackReceived(1100);          // ACK first segment

    // Timeout occurs
    timerTimeout();             // retransmit second segment

    // Receiver sends ACK
    ackReceived(1200);          // ACK all data

    return 0;
}







/*
What problem is this algorithm solving?

Goal:
Send data reliably from sender to receiver over an unreliable network
(packets may be lost).

🔹 Important things the sender keeps track of

Think of the sender as maintaining only 3 things:

SendBase
→ sequence number of the oldest data not yet acknowledged

NextSeqNum
→ sequence number to be used for the next data to send

One Timer
→ running only for the oldest unacknowledged segment

🔹 Core Idea (Very Important)

At any time, the sender is only worried about
“What is the earliest data that has not been acknowledged?”

If that data is not acknowledged in time → retransmit it.

🔹 SIMPLE ALGORITHM (Plain Language)
🔸 Initialization

Set SendBase = initial sequence number

Set NextSeqNum = initial sequence number

Timer is OFF

🔸 Event 1: Data comes from application

When the application gives data to TCP:

Create a TCP segment

Put NextSeqNum as its sequence number

Send the segment to the network

If the timer is not running, start it

Increase NextSeqNum by data size

📌 Meaning:

We sent new data and now wait for its ACK.

🔸 Event 2: ACK is received from receiver

Suppose ACK number = y

If y > SendBase:

Move SendBase to y

This means all bytes before y are safely received

Remove all acknowledged segments from memory

If there are still unacknowledged segments:

Restart the timer

Else:

Stop the timer

📌 Meaning:

Receiver says: “I got everything before y.”

🔸 Event 3: Timer expires (Timeout)

This means:

“The oldest unacknowledged segment was probably lost.”

So the sender:

Retransmits the segment with sequence number = SendBase

Restarts the timer

📌 Meaning:

Resend the earliest missing data.

🔹 One-Line Summary (VERY IMPORTANT FOR GATE)

The TCP sender uses a single timer for the oldest unacknowledged segment, retransmits it upon timeout, advances SendBase upon cumulative ACK reception, and sends new data using NextSeqNum.
*/