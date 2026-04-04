#include "player.h"
#include "godot_cpp/variant/utility_functions.hpp"
#include <godot_cpp/classes/collision_object3d.hpp>
#include <godot_cpp/classes/global_constants.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/core/memory.hpp>
#include <godot_cpp/core/property_info.hpp>
#include <godot_cpp/variant/variant.hpp>
#include <memory>

void Player::_bind_methods() {
	ClassDB::bind_method(godot::D_METHOD("set_player_shape", "new_shape"), &Player::set_player_shape);
	ClassDB::bind_method(godot::D_METHOD("get_player_shape"), &Player::get_player_shape);
	ClassDB::add_property("Player", godot::PropertyInfo(godot::Variant::OBJECT, "shape", godot::PROPERTY_HINT_RESOURCE_TYPE, "Shape3D"), "set_player_shape", "get_player_shape");
}

void Player::_ready() {
	if (player_shape.is_valid()) {
		godot::UtilityFunctions::print("Texto");
		//player_shape.instantiate();
		if (collition) {
			collition->set_shape(player_shape);
			add_child(collition.get());
			godot::UtilityFunctions::print("todo bien");
		}
	}
}
