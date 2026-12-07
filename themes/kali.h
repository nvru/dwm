static const char col_bg[]    = "#0a0c10"; // background 
static const char col_bg_alt[]= "#161a23"; // dark panel
static const char col_fg[]    = "#c5cdd9"; // foreground
static const char col_gry[]   = "#4a5060"; // dim grey
static const char col_blu[]   = "#2777ff"; // Kali blue
static const char col_dblu[]  = "#1a4fb0"; // deep blue
static const char col_red[]   = "#ff2a3c"; // bright red

static const char *colors[][3] = {
	/*                      fg        bg          border */
	[SchemeNorm]         = {col_fg,   col_bg,     col_bg_alt},
	[SchemeSel]          = {col_blu,  col_bg,     col_red},

	/* Statusbar right */
	[SchemeStatus]       = {col_fg,   col_bg,     col_bg},

	/* Tagbar left */
	[SchemeTagsSel]      = {col_blu,  col_bg,     col_bg},
	[SchemeTagsNorm]     = {col_gry,  col_bg,     col_bg},
	[SchemeTagsOcc]      = {col_fg,   col_bg,     col_bg},

	/* Indicator like underline or boxes */
	[SchemeTagIndicator] = {col_red,  col_bg,     col_bg},

	/* Infobar middle */
	[SchemeInfoSel]      = {col_fg,   col_bg,     col_dblu},
	[SchemeInfoNorm]     = {col_gry,  col_bg,     col_bg},
};
