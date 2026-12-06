#pragma once

#include <godot_cpp/classes/node.hpp>

using namespace godot;

class Test : public Node
{
	GDCLASS(Test, Node)
protected:  
	static void _bind_methods();

private:
    String my_data = "Some more words";

    String get_my_data() const;

    void set_my_data(const String &new_data);

	void say_hello();
};
