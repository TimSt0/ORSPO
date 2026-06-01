#include <stdio.h>
#include "custom_string.h"

int main() {
    String s = string_create("Hello");
    s.print(&s);
    s.push_back(&s, ' ');
    s.append(&s, "World");
    s.print(&s);
    s.clear(&s);
    s.print(&s);
    s.destroy(&s);
    return 0;
}