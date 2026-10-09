/* Transfiguration colour scheme for st.
 *
 * Split out of config.def.h so a colour scheme can be swapped by changing
 * one #include line. Contains exactly what used to be the inline
 * colorname[] array in config.def.h -- no other behaviour changes.
 *
 * Transfiguration icon palette -- colors sampled from the icon:
 * hills, terracotta robes, gold halos, salmon clouds
 */
/* Lifted 2026-10-09: normal 3.4:1, bright 5.6:1 on the background, same hues. */
static const char *colorname[] = {
	/* 0-7: normal colors */
	[0] = "#333b34", /* black   (hill shadow)   */
	[1] = "#c2614e", /* red     (terracotta)    */
	[2] = "#738358", /* green   (olive robe)    */
	[3] = "#c9a55e", /* yellow  (gold-mustard)  */
	[4] = "#68818e", /* blue    (slate-teal)    */
	[5] = "#a96e6c", /* magenta (dusty rose)    */
	[6] = "#5e8c7e", /* cyan    (hill teal)     */
	[7] = "#d6ccb4", /* white   (parchment)     */

	/* 8-15: bright colors */
	[8]  = "#6b6b5c",
	[9]  = "#e18f7d",
	[10] = "#9baa7a",
	[11] = "#ddbe7e",
	[12] = "#8da9b6",
	[13] = "#ca9894", /* salmon clouds */
	[14] = "#84ae9e",
	[15] = "#f0e9d8",

	/* extra slots (if your config has more, keep them or set as needed) */
	[256] = "#e6dec6", /* default foreground (warm cream)  */
	[257] = "#262e28", /* default background (dark hills)  */
	[258] = "#d3b380", /* cursor = gold halo               */
};
