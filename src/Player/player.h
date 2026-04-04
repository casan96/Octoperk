#pragma once

#include "../utility.h"
#include "godot_cpp/classes/wrapped.hpp"
#include <godot_cpp/classes/character_body3d.hpp>
#include <godot_cpp/classes/collision_shape3d.hpp>
#include <godot_cpp/classes/ref.hpp>
#include <godot_cpp/classes/shape3d.hpp>
#include <godot_cpp/core/memory.hpp>

using namespace godot;
class Player : public CharacterBody3D {
	GDCLASS(Player, CharacterBody3D)

	Ref<Shape3D> player_shape{};
	godot_ptr<CollisionShape3D> collition{ memnew(CollisionShape3D) };

private:
	static void _bind_methods();

public:
	void _ready() override;
	inline Ref<Shape3D> get_player_shape() { return player_shape; }
	inline void set_player_shape(Ref<Shape3D> new_shape) { player_shape = new_shape; }
};
