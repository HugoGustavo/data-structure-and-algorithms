#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <functional>

using namespace std;

class EventBus {
public:
    map<string, vector<function<void(const string&, const string&)>>> subscribers;

    void subscribe(
        const string& eventType,
        function<void(const string&, const string&)> subscriber
    ) {
        subscribers[eventType].push_back(subscriber);
    }

    void publish(const string& eventType, const string& data) {
        if (subscribers.find(eventType) != subscribers.end()) {
            for (auto& subscriber : subscribers[eventType]) {
                subscriber(eventType, data);
            }
        }
    }
};

class OrderNotificationSubscriber {
public:
    void handleEvent(const string& eventType, const string& data) {
        if (eventType == "OrderPlaced") {
            cout << "Notification: Your order with ID "
                 << data << " has been placed!" << endl;
        }
    }
};

class OrderService {
public:
    EventBus& eventBus;

    // Pass by reference to use the same EventBus
    OrderService(EventBus& eventBus) : eventBus(eventBus) {}

    void placeOrder(const string& orderId) {
        eventBus.publish("OrderPlaced", orderId);
    }
};

int main() {
    EventBus eventBus;
    OrderNotificationSubscriber subscriber;

    eventBus.subscribe(
        "OrderPlaced",
        [&subscriber](const string& eventType, const string& data) {
            subscriber.handleEvent(eventType, data);
        }
    );

    OrderService orderService(eventBus);
    orderService.placeOrder("123");

    return 0;
}