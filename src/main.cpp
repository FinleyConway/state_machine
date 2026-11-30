#include <cstdio>

#include "state_machine/machine.hpp"

struct idle {
    void on_enter() { std::puts("idle.on_enter"); }
    void on_exit()  { std::puts("idle.on_exit"); }
};

struct active {
    void on_enter() { std::puts("active.on_enter"); }
    void on_exit()  { std::puts("active.on_exit"); }
};

struct running {
    using super = active;
 
    void on_enter() { std::puts("running.on_enter"); }
    void on_exit()  { std::puts("running.on_exit"); }
};

struct pause {
    using super = active;
 
    void on_enter() { std::puts("pause.on_enter"); }
    void on_exit()  { std::puts("pause.on_exit"); }
};

using States = state_list<idle, active, running, pause>;

int main() {
    machine<States> m;

    m.transition_to<idle>();
    m.transition_to<running>();
    m.transition_to<pause>();
}