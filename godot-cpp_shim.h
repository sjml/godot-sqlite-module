#pragma once

#include "core/config/project_settings.h"
#include "core/io/dir_access.h"
#include "core/io/file_access.h"
#include "core/io/json.h"
#include "core/core_bind.h"
#include "core/object/class_db.h"
#include "core/object/ref_counted.h"
#include "core/os/os.h"
#include "core/os/time.h"
#include "core/string/print_string.h"
#include "core/variant/typed_array.h"

namespace godot { class SQLite; }
using godot::SQLite;

namespace godot {
	using ::Array;
	using ::Callable;
	using ::CharString;
	using ::ClassDB;
	using ::Dictionary;
	using ::DirAccess;
	using ::Error;
	using ::FileAccess;
	using ::JSON;
	using ::CoreBind::Marshalls;
	using ::MethodInfo;
	using ::OS;
	using ::PackedByteArray;
	using ::PackedStringArray;
	using ::ProjectSettings;
	using ::PropertyInfo;
	using ::Ref;
	using ::RefCounted;
	using ::String;
	using ::StringName;
	using ::Time;
	using ::TypedArray;
	using ::Variant;
	using ::Vector;

	struct UtilityFunctions {
		static _FORCE_INLINE_ void print(const Variant &p_text) {
			print_line(p_text.stringify());
		}
	};
}


