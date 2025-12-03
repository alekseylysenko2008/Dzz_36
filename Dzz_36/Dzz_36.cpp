#include <iostream>
#include "MyStack.h"
#include "WebBrowser.h"

int main() {
    WebBrowser browser;

    browser.visit("google.com");
    browser.visit("youtube.com");
    browser.visit("github.com");

    std::cout << "Current: " << browser.getCurrent() << "\n";
    std::cout << "Back: " << browser.back() << "\n";
    std::cout << "Back: " << browser.back() << "\n";
    std::cout << "Forward: " << browser.forward() << "\n";

    browser.visit("stackoverflow.com");
    std::cout << "Current: " << browser.getCurrent() << "\n";

    return 0;
}
