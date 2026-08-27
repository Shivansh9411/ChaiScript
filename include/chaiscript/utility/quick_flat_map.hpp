#include <stdexcept>
#include <cstdlib>
#ifndef CHAISCRIPT_UTILITY_QUICK_FLAT_MAP_HPP
#define CHAISCRIPT_UTILITY_QUICK_FLAT_MAP_HPP

namespace chaiscript::utility {
  template<typename Key, typename Value, typename Comparator = std::equal_to<>>
  struct QuickFlatMap {
    Comparator comparator;

    template<typename Lookup>
    auto find(const Lookup &s) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Lookup>
    auto find(const Lookup &s) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Lookup>
    auto find(const Lookup &s, const std::size_t t_hint) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    auto size() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    auto begin() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    auto end() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    auto begin() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    auto end() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    auto &back() noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    const auto &back() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    Value &operator[](const Key &s) {
    __builtin_trap() /* STUB: not implemented */;
}

    Value &at_index(const std::size_t idx) noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    const Value &at_index(const std::size_t idx) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    bool empty() const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Itr>
    void assign(Itr begin, Itr end) {
    __builtin_trap() /* STUB: not implemented */;
}

    Value &at(const Key &s) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename M>
    auto insert_or_assign(Key &&key, M &&m) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename M>
    auto insert_or_assign(const Key &key, M &&m) {
    __builtin_trap() /* STUB: not implemented */;
}

    const Value &at(const Key &s) const {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Lookup>
    size_t count(const Lookup &s) const noexcept {
    __builtin_trap() /* STUB: not implemented */;
}

    std::vector<std::pair<Key, Value>> data;

    using value_type = std::pair<Key, Value>;
    using iterator = typename decltype(data)::iterator;
    using const_iterator = typename decltype(data)::const_iterator;

    std::pair<iterator, bool> insert(value_type &&value) {
    __builtin_trap() /* STUB: not implemented */;
}

    void grow() {
    __builtin_trap() /* STUB: not implemented */;
}
  };

} // namespace chaiscript::utility

#endif
