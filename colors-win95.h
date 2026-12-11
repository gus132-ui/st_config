/* win95 colour scheme for st.
 *
 * The classic: #c0c0c0 3D face, navy title bar, white fields, black text.
 * Windows 95 "Windows Standard" system colours and the 16-colour console
 * palette, on a white Window background. Hues kept; the ones too pale on
 * white (green, olive, teal, grey, bright red/yellow/magenta/cyan) are
 * darkened to the light-scheme floor: normal >= 6.5:1, bright >= 5.0:1.
 * Slot 7 is the #c0c0c0 face: the panel colour on light schemes.
 * Hand-made 2026-12-11 (palettes/win95.json had no st file).
 */
static const char *colorname[] = {
	/* 0-7: normal colors */
	[0] = "#000000", /* black   21.0 */
	[1] = "#800000", /* red     10.9 (maroon) */
	[2] = "#006b00", /* green    6.8 */
	[3] = "#5e5e00", /* yellow   6.8 (olive) */
	[4] = "#000080", /* blue    16.0 (navy title bar) */
	[5] = "#800080", /* magenta  9.4 (purple) */
	[6] = "#006666", /* cyan     6.8 (teal) */
	[7] = "#c0c0c0", /* white   3D face, panel */

	/* 8-15: bright colors */
	[8]  = "#6e6e6e", /*  5.1 */
	[9]  = "#c80000", /*  6.1 */
	[10] = "#008000", /*  5.1 */
	[11] = "#727200", /*  5.1 */
	[12] = "#0000ff", /*  8.6 */
	[13] = "#b000b0", /*  6.0 */
	[14] = "#007878", /*  5.3 */
	[15] = "#ffffff",

	/* extra slots */
	[256] = "#000000", /* default foreground */
	[257] = "#ffffff", /* default background */
	[258] = "#000080", /* cursor             */
};
