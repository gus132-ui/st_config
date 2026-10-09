/* "Unitra Kasprzak RMS 451" colour scheme for st.
 *
 * Retro-radio-inspired palette, sampled from a photo of the Unitra
 * Kasprzak RMS 451 radio: warm walnut cabinet tones, faded dial brass,
 * dusty greens and browns. Same colorname[] structure as
 * colors-transfiguration.h (0-15 ANSI, 256/257/258 = default fg/bg/cursor)
 * -- swap the #include in config.def.h to switch schemes.
 */
/* Lifted 2026-10-09 to the generated schemes' floor: normal 3.4:1, bright
 * 5.6:1, muted 2.7:1 on the background; same hues. */
static const char *colorname[] = {
	/* 0-7: normal colors */
	[0] = "#3a3126", /* black   */
	[1] = "#9f5f4a", /* red     */
	[2] = "#6b7350", /* green   */
	[3] = "#8a7048", /* yellow  */
	[4] = "#647179", /* blue    */
	[5] = "#8a6d73", /* magenta */
	[6] = "#5f7a70", /* cyan    */
	[7] = "#c9c1b4", /* white   */

	/* 8-15: bright colors */
	[8]  = "#725c48",
	[9]  = "#bb8875",
	[10] = "#8c996e",
	[11] = "#aa9067",
	[12] = "#8898a0",
	[13] = "#ab8c92",
	[14] = "#82a196",
	[15] = "#ddd0b5",

	/* extra slots: default foreground, background, cursor */
	[256] = "#ddd0b5", /* default foreground */
	[257] = "#201b15", /* default background */
	[258] = "#b8895c", /* cursor              */
};
