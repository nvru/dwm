static const char col_black[] = "#000000";
static const char col_gray[]  = "#444444";
static const char col_white[] = "#c0caf5";

static const char *colors[][3] = {
	/*               fg          bg          border */
	[SchemeNorm] = { col_gray,   col_black,   col_black },
	[SchemeSel]  = { col_white,  col_black,   col_gray  },

	/* Statusbar right */
	[SchemeStatus] = { col_white, col_black, col_black },

	/* Tagbar left */
	[SchemeTagsSel]  = { col_white, col_black, col_black },
	[SchemeTagsNorm] = { col_gray,  col_black, col_black },
	[SchemeTagsOcc]  = { col_gray,  col_black, col_black },

	/* Indicator */
	[SchemeTagIndicator] = { col_white, col_black, col_black },

	/* Infobar middle */
	[SchemeInfoSel]  = { col_white, col_black, col_black },
	[SchemeInfoNorm] = { col_gray,  col_black, col_black },
};
