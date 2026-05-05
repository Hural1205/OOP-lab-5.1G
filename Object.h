#pragma once
class Object {
private:
    static int count;
public:
    Object() { count++; }
    static int Counter() { return count; }
};
