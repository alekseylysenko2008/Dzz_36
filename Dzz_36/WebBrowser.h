#pragma once
#include <string>
#include "MyStack.h"

class WebBrowser {
private:
    myStack::Stack<std::string> backStack;
    myStack::Stack<std::string> forwardStack;
    std::string current;

public:
    WebBrowser() : current("about:blank") {}

    void visit(const std::string& url) {
        backStack.push_back(current);
        current = url;

        while (!forwardStack.isEmpty())
            forwardStack.pop_back();
    }

    std::string back() {
        if (backStack.isEmpty())
            return current;

        forwardStack.push_back(current);
        current = backStack.top();
        backStack.pop_back();
        return current;
    }

    std::string forward() {
        if (forwardStack.isEmpty())
            return current;

        backStack.push_back(current);
        current = forwardStack.top();
        forwardStack.pop_back();
        return current;
    }

    std::string getCurrent() const {
        return current;
    }
};
