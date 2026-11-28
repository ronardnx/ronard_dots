//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/	/*Update Interval*/	/*Update Signal*/
	{"", "/home/ronard/dwmblocks/scripts/sb-wifi",		15,		4},
	{"", "/home/ronard/dwmblocks/scripts/sb-volume",	5,		2},
	{"", "/home/ronard/dwmblocks/scripts/sb-battery",	30,		3},
	{"", "/home/ronard/dwmblocks/scripts/sb-clock",		30,		1},
};

//sets delimiter between status commands. NULL character ('\0') means no delimiter.
static char delim[] = " ";
static unsigned int delimLen = 1;
