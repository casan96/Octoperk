#pragma once
#include <godot_cpp/core/memory.hpp>
#include <memory>

template <typename T>
using godot_ptr = std::unique_ptr<T, decltype([](T *ptr) { memfree(ptr); })>;
