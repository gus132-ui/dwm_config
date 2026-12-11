/* vanitygaps + movestack declarations. Included before config.h, which
 * refers to these functions; the definitions in vanitygaps.c and
 * movestack.c come after it, since they read the gap settings there. */
/* Key binding functions */
static void defaultgaps(const Arg *arg);
static void incrgaps(const Arg *arg);
static void togglegaps(const Arg *arg);
/* Layouts (delete the ones you do not need) */
static void bstack(Monitor *m);
static void centeredmaster(Monitor *m);
static void dwindle(Monitor *m);
static void gaplessgrid(Monitor *m);
static void fibonacci(Monitor *m, int s);
static void tile(Monitor *m);
/* Internals */
static void getgaps(Monitor *m, int *oh, int *ov, int *ih, int *iv, unsigned int *nc);
static void getfacts(Monitor *m, int msize, int ssize, float *mf, float *sf, int *mr, int *sr);
static void setgaps(int oh, int ov, int ih, int iv);

/* movestack.c */
static void movestack(const Arg *arg);
