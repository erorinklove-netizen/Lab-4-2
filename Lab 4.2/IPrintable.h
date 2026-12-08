#pragma once

class IPrintable {
public:
    virtual ~IPrintable() = default;
    virtual void printInfo() const = 0;
};
