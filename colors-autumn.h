/* Autumn colour scheme for st -- transfiguration's autumn edition.
 *
 * Sampled from Pieter Bruegel the Elder, The Return of the Herd (1565):
 * ImageMagick k-means over the painting, then assigned to slots by hand.
 * Slots 1/2/4 stay recognisably red/green/blue so diffs still read.
 */
/* Lifted 2026-10-09 to the generated schemes' floor: normal 3.4:1, bright
 * 5.6:1, muted 2.7:1 on the background; same hues. */
static const char *colorname[] = {
	/* 0-7: normal colors */
	[0] = "#36302a", /* black   (umber shadow)     */
	[1] = "#a66137", /* red     (rust oxen)        */
	[2] = "#657862", /* green   (grey-green field) */
	[3] = "#a78452", /* yellow  (ochre hillside)   */
	[4] = "#61767b", /* blue    (river)            */
	[5] = "#9a6559", /* magenta (russet)           */
	[6] = "#5d796a", /* cyan    (valley)           */
	[7] = "#c1b9a6", /* white   (limestone)        */

	/* 8-15: bright colors */
	[8]  = "#6f614d",
	[9]  = "#c78a5d",
	[10] = "#8c9b90",
	[11] = "#c6a266",
	[12] = "#8fa3a4",
	[13] = "#b58f83",
	[14] = "#839e8e",
	[15] = "#eaddc7",

	/* extra slots */
	[256] = "#dfd2bb", /* default foreground (pale stone) */
	[257] = "#241f1b", /* default background (dark umber) */
	[258] = "#c6a266", /* cursor = ochre                  */
};
