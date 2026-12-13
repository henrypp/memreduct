#pragma once

// The public Routine SDK exposes the section-aware configuration calls as *_ex.
#define _r_config_getboolean _r_config_getboolean_ex
#define _r_config_getfont _r_config_getfont_ex
#define _r_config_getlong _r_config_getlong_ex
#define _r_config_getlong64 _r_config_getlong64_ex
#define _r_config_getulong _r_config_getulong_ex
#define _r_config_setboolean _r_config_setboolean_ex
#define _r_config_setfont _r_config_setfont_ex
#define _r_config_setlong _r_config_setlong_ex
#define _r_config_setlong64 _r_config_setlong64_ex
#define _r_config_setulong _r_config_setulong_ex

#define _r_button_ischecked _r_ctrl_isbuttonchecked
#define _r_button_setcheck _r_ctrl_checkbutton
#define _r_button_setmargins _r_ctrl_setbuttonmargins
#define _r_button_setshield _r_ctrl_setbuttonshield
#define _r_wnd_sendcommand(hwnd, id, code) SendMessageW ((hwnd), WM_COMMAND, MAKEWPARAM ((id), (code)), (LPARAM)GetDlgItem ((hwnd), (id)))
#define _r_log(level, guid, title, description, status) _r_log ((level), (guid), (title), (status), (description))

static BOOLEAN _r_config_invertboolean (
	_In_ LPCWSTR key,
	_In_ BOOLEAN default_value,
	_In_opt_ LPCWSTR section
)
{
	BOOLEAN enabled = !_r_config_getboolean (key, default_value, section);

	_r_config_setboolean (key, enabled, section);

	return enabled;
}
