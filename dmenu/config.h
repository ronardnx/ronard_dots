/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int topbar = 1;                      /* -b  option; if 0, dmenu appears at bottom     */
static int centered = 1;                    /* -c  option; centers dmenu on screen like rofi */
static int min_width = 560;                 /* minimum width when centered */
static int fuzzy  = 1;                      /* -F  option; if 0, dmenu doesn't use fuzzy matching */

static unsigned int barpadh     = 5;        /* horizontal padding (matches dwm sidepad = 5) */
static unsigned int barpadv     = 5;        /* vertical padding (matches dwm vertpad = 5) */
static unsigned int barheight   = 0;        /* extra bar height */
static unsigned int barborder   = 2;        /* border width (matches rofi modal border) */

/* -l and -g options; controls number of lines and columns in grid if > 0 */
static unsigned int lines      = 10;
static unsigned int columns    = 1;
/* -h option; minimum height of a menu line */
static unsigned int lineheight = 32;
static unsigned int min_lineheight = 8;

/* -fn option overrides fonts[0]; default X11 font or font set */
static const char *fonts[] = {
	"UbuntuMono Nerd Font:size=13:antialias=true:autohint=true"
};
static const char *prompt      = "   Run:";      /* -p option; prompt to the left of input field */
static const char *colors[SchemeLast][2] = {
	/*                        fg         bg       */
	[SchemeNorm]          = { "#cdd6f4", "#1e1e2e" },
	[SchemeSel]           = { "#11111b", "#cba6f7" },
	[SchemeNormHighlight] = { "#fab387", "#1e1e2e" },
	[SchemeSelHighlight]  = { "#fab387", "#cba6f7" },
	[SchemeOut]           = { "#000000", "#00ffff" },
	[SchemeBorder]        = { "#cba6f7", "#cba6f7" },
};

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?"&[]"
 */
static const char worddelimiters[] = " ";
