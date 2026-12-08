/// Relative file paths, looked up the way the 2.x extension did. The generated wrappers in Steamworks_API pass the
/// path arguments of the functions that read or write a file on disk through these (gml_transform in spec.gmidl).
/// An absolute path is passed to Steam unchanged.

/// @ignore
function __steamworks_path_is_absolute(_path)
{
	if (string_length(_path) == 0) return false;
	var _first = string_char_at(_path, 1);
	if (_first == "/" || _first == "\\") return true;
	// A Windows drive, such as "C:\" or "C:/"
	return string_length(_path) >= 2 && string_char_at(_path, 2) == ":";
}

/// A file or folder that Steam reads: a relative path is looked for in the game's save area, then in its bundle
/// (the included files), as 2.x did. A relative path found in neither, and an absolute path, are unchanged.
/// @ignore
function __steamworks_resolve_read_path(_path)
{
	if (!is_string(_path) || _path == "" || __steamworks_path_is_absolute(_path)) return _path;

	var _save = game_save_id + _path;
	if (file_exists(_save) || directory_exists(_save)) return _save;

	var _bundle = working_directory + _path;
	if (file_exists(_bundle) || directory_exists(_bundle)) return _bundle;

	return _path;
}

/// A file that Steam writes: a relative path goes in the game's save area, as 2.x did. An absolute path is unchanged,
/// so a game can choose where the file goes (GMEXT-Steamworks#201).
/// @ignore
function __steamworks_resolve_write_path(_path)
{
	if (!is_string(_path) || _path == "" || __steamworks_path_is_absolute(_path)) return _path;
	return game_save_id + _path;
}
