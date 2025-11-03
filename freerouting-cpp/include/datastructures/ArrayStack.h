#ifndef ARRAY_STACK_H
#define ARRAY_STACK_H

#include <vector>
#include <stdexcept>

template <typename T>
class ArrayStack {
public:
    explicit ArrayStack(size_t p_initial_capacity = 16) {
        nodes_.reserve(p_initial_capacity);
    }

    void reset() {
        nodes_.clear();
    }

    void push(const T& p_element) {
        nodes_.push_back(p_element);
    }

    T pop() {
        if (nodes_.empty()) {
            // The original Java code returns null. C++ templates can be tricky with this.
            // If T is a pointer, we can return nullptr. If not, this is problematic.
            // A more robust C++ solution would be to use std::optional or check is_empty() before calling.
            // For now, we'll assume T is a pointer type as is common in the original codebase.
            if constexpr (std::is_pointer<T>::value) {
                return nullptr;
            } else {
                // Or throw for non-pointer types to indicate an error.
                throw std::out_of_range("ArrayStack::pop(): stack is empty");
            }
        }
        T result = nodes_.back();
        nodes_.pop_back();
        return result;
    }

private:
    std::vector<T> nodes_;
};

#endif // ARRAY_STACK_H
