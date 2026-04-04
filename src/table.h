#pragma once

#include "utility.h"
#include <godot_cpp/classes/node3d.hpp>
#include <godot_cpp/classes/static_body3d.hpp>
#include <godot_cpp/classes/wrapped.hpp>
using namespace godot;

class Table : public StaticBody3D {
	GDCLASS(Table, StaticBody3D)

	godot_ptr<Node3D> punto{ memnew(Node3D) };

private:
	static void _bind_methods() {}
};
