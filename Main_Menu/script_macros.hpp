#define QUOTE(var1) #var1

#define MENU_PATH \332nd_Aux\Main_Menu
#define MENU_DATA(file) QUOTE(MENU_PATH\data\file)

#define MENU_UNIT (SafeZoneH / 30)
#define MENU_LEFT (SafeZoneX + 0.045 * SafeZoneW)
#define MENU_RIGHT (SafeZoneX + 0.955 * SafeZoneW)
#define MENU_BAR_TOP (0.055 * SafeZoneH)
#define MENU_BAR_BOTTOM (0.09 * SafeZoneH)
#define MENU_TOP (SafeZoneY + 0.13 * SafeZoneH)
#define MENU_NAV_TOP (SafeZoneY + 0.36 * SafeZoneH)
#define MENU_NAV_X (MENU_LEFT + 0.9 * MENU_UNIT)
#define MENU_NAV_STEP 1
#define MENU_FOOT_TOP (SafeZoneY + SafeZoneH - 0.5 * MENU_BAR_BOTTOM - 0.6 * MENU_UNIT)
#define MENU_FOOT_STEP (0.085 * SafeZoneW)

#define MENU_NAV_ROW(row) y = QUOTE(MENU_NAV_TOP + row * MENU_NAV_STEP * MENU_UNIT)
#define MENU_FOOT_COL(col) x = QUOTE(MENU_LEFT + col * MENU_FOOT_STEP)

#define MENU_COLOR_TEXT {1,1,1,0.88}
#define MENU_COLOR_DIM {1,1,1,0.7}
#define MENU_COLOR_ACCENT {0.96,0.36,0.12,1}
#define MENU_COLOR_DISCORD {0.55,0.62,1,1}

#define MENU_IDC_SLIDE_BOTTOM 33201
#define MENU_IDC_SLIDE_TOP 33202
#define MENU_IDC_MARKER 33210
#define MENU_IDC_CURTAIN 33215
#define MENU_IDC_BAR_TOP 33216
#define MENU_IDC_BAR_BOTTOM 33217
#define MENU_IDC_SHADE 33218
#define MENU_IDC_CONNECTING 33219
#define MENU_IDC_SLIDES 33220
#define MENU_IDC_CREDIT 33221

#define MENU_SOUND_HOVER {"\A3\ui_f\data\sound\RscButtonMenu\soundEnter",0.12,1}
#define MENU_SOUND_CLICK {"\A3\ui_f\data\sound\RscButtonMenu\soundClick",0.14,1}
#define MENU_SOUND_NONE {"",0.1,1}
