#pragma once

#include <variant>

#include "state_machine/state_list.hpp"

template<typename List>
struct to_variant;

template<typename... Ts>
struct to_variant<state_list<Ts...>> {
    using type = std::variant<std::monostate, Ts...>;
};

template<typename... Ts>
struct to_variant<type_list<Ts...>> {
    using type = std::variant<std::monostate, Ts...>;
};

template<typename List>
using to_variant_t = typename to_variant<List>::type;