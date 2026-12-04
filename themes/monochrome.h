static const char col_black[] = "#050505";
static const char col_bg[]    = "#090909";
static const char col_dark[]  = "#111111";
static const char col_gray[]  = "#222222";
static const char col_light[] = "#777777";
static const char col_fg[]    = "#b0b0b0";
static const char col_white[] = "#d0d0d0";

static const char *colors[][3] = {
	/*               fg          bg         border   */
	[SchemeNorm] = { col_fg,     col_bg,    col_gray  },
	[SchemeSel]  = { col_white,  col_dark,  col_white },

	/* Statusbar right */
	[SchemeStatus] = {col_fg, col_bg, col_bg},

	/* Tagbar left */
	[SchemeTagsSel] = {col_white, col_dark, col_bg},
	[SchemeTagsNorm] = {col_fg, col_bg, col_bg},

	/* Infobar middle */
	[SchemeInfoSel] = {col_fg, col_bg, col_bg},
	[SchemeInfoNorm] = {col_fg, col_bg, col_bg},
};
