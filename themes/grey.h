static const char col_gray1[] = "#000000";
// static const char col_gray1[] = "#222222";
static const char col_gray2[] = "#444444";
static const char col_gray3[] = "#bbbbbb";
static const char col_gray4[] = "#eeeeee";
static const char col_cyan[]  = "#4d6a8e";

static const char *colors[][3] = {
    /*               fg         bg         border   */
    [SchemeNorm] = { col_gray3, col_gray1, col_gray2 },
    [SchemeSel]  = { col_gray4, col_cyan,  col_cyan  },

    /* Statusbar right */
    [SchemeStatus] = { col_gray3, col_gray1, col_gray1 },
    [SchemeLayout]  = { col_gray3,  col_gray1, col_gray1 },

    /* Tagbar left */
    [SchemeTagsSel]  = { col_gray4, col_gray1,  col_cyan },
    [SchemeTagsNorm] = { col_gray2, col_gray1, col_gray1 },
    [SchemeTagsOcc]  = { col_gray3,  col_gray1, col_gray1 },

    /* Indicator like underline or boxes */
    [SchemeTagIndicator] = { col_cyan, col_gray1, col_cyan },

    /* Infobar middle */
    [SchemeInfoSel]  = { col_gray4, col_gray1, col_gray1 },
    [SchemeInfoNorm] = { col_gray3, col_gray1, col_gray1 },
};
