/* Terminal colors (16 first used in escape sequence) */
static const char *colorname[] = {
	/* 8 normal colors */
	"#2f363d",
	"#ff7b72",
	"#3fb950",
	"#d29922",
	"#539bf5",
	"#bc8cff",
	"#39c5cf",
	"#d0d7de",

	/* 8 bright colors */
	"#8b949e",
	"#ff9790",
	"#6af28c",
	"#e3b341",
	"#79c0ff",
	"#d2a8ff",
	"#56d4dd",
	"#ffffff",

	[255] = 0,

	/* more colors can be added after 255 to use with DefaultXX */
	"#cccccc",
	"#555555",
	"#d0d7de", /* default foreground colour */
	"#0d1117", /* default background colour */
};


/*
 * Default colors (colorname index)
 * foreground, background, cursor, reverse cursor
 */
unsigned int defaultfg = 258;
unsigned int defaultbg = 259;
unsigned int defaultcs = 256;
static unsigned int defaultrcs = 257;
