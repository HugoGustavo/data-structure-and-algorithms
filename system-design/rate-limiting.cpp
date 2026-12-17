#include <algorithm>
#include <chrono>
#include <iostream>
#include <thread>

using namespace std;

class TokenBucket {
private:
    double rate;
    double capacity;
    double tokens;

    chrono::steady_clock::time_point lastRefill;

public:
    TokenBucket(double rate, double capacity)
        : rate(rate),
          capacity(capacity),
          tokens(capacity),
          lastRefill(chrono::steady_clock::now()) {}

    bool allowRequest() {
        auto now = chrono::steady_clock::now();

        // Elapsed time in seconds
        chrono::duration<double> elapsed = now - lastRefill;

        // Add tokens based on elapsed time
        tokens += elapsed.count() * rate;

        // Do not exceed bucket capacity
        tokens = min(tokens, capacity);

        lastRefill = now;

        // Allow request if a token is available
        if (tokens >= 1.0) {
            tokens -= 1.0;
            return true;
        }

        return false;
    }
};


int main() {
    TokenBucket bucket(2.0, 5.0);
    for (int i = 0; i < 50; ++i) {
        if (bucket.allowRequest()) {
            cout << "Request allowed\n";
        } else {
            cout << "Request denied\n";
        }

        this_thread::sleep_for(chrono::milliseconds(100));
    }

    return 0;
}