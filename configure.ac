AC_INIT([popeye], [4.104])
AC_CONFIG_SRCDIR([pymain.c])
AC_CONFIG_AUX_DIR([build-aux])

AM_INIT_AUTOMAKE([foreign subdir-objects])
AM_MAINTAINER_MODE([disable])

AC_PROG_CC
AM_PROG_AR
AC_PROG_RANLIB
AC_CANONICAL_HOST

AC_ARG_WITH([platform],
  [AS_HELP_STRING([--with-platform=PLATFORM],
                  [platform implementation: unix (default), other, dos, windows32, windows64])],
  [popeye_platform=$withval],
  [popeye_platform=unix])
case "$popeye_platform" in
  unix|other|dos|windows32|windows64) ;;
  *) AC_MSG_ERROR([invalid platform "$popeye_platform"]) ;;
esac
AC_SUBST([POPEYE_PLATFORM], [$popeye_platform])

AM_CONDITIONAL([PLATFORM_UNIX],     [test "x$popeye_platform" = xunix])
AM_CONDITIONAL([PLATFORM_OTHER],    [test "x$popeye_platform" = xother])
AM_CONDITIONAL([PLATFORM_DOS],      [test "x$popeye_platform" = xdos])
AM_CONDITIONAL([PLATFORM_WINDOWS32],[test "x$popeye_platform" = xwindows32])
AM_CONDITIONAL([PLATFORM_WINDOWS64],[test "x$popeye_platform" = xwindows64])
AM_CONDITIONAL([BUILD_WASM],        [test "x$CC" = xemcc])

if test "x$cross_compiling" = xno; then
  POPEYE_OSTYPE="`uname -s`-`uname -r`-`uname -m`"
else
  POPEYE_OSTYPE="$host"
fi
AC_SUBST([POPEYE_OSTYPE])

# Keep the definitions that were previously supplied by makefile.defaults
# and makefile.options.  VERSION is numeric because message.c prints it
# with %f.
CPPFLAGS="$CPPFLAGS -UVERSION -DVERSION=$PACKAGE_VERSION -DOSTYPE=\\\"$POPEYE_OSTYPE\\\""
CPPFLAGS="$CPPFLAGS -DSIGNALS -DMSG_IN_MEM -DFXF"
CPPFLAGS="$CPPFLAGS -DFXF_MAX_ALIGNMENT_TYPE=void* -DFXF_NOT_MULTIPLE_ALIGNMENT_TYPE=short"

# gengmarr is executed while building to generate pygmarr.c, so it has to be
# compiled for the build machine even when py is cross-compiled for the target.
AC_ARG_VAR([CC_FOR_BUILD], [C compiler command for the build machine])
AC_ARG_VAR([CFLAGS_FOR_BUILD], [C compiler flags for the build machine])
AC_ARG_VAR([CPPFLAGS_FOR_BUILD], [C preprocessor flags for the build machine])
AC_ARG_VAR([LDFLAGS_FOR_BUILD], [linker flags for the build machine])

if test "x$CC_FOR_BUILD" = x; then
  if test "x$cross_compiling" = xyes; then
    AC_CHECK_PROGS([CC_FOR_BUILD], [gcc cc clang])
    if test "x$CC_FOR_BUILD" = x; then
      AC_MSG_ERROR([cannot find a C compiler for the build machine; set CC_FOR_BUILD])
    fi
  else
    CC_FOR_BUILD="$CC"
  fi
fi

if test "x$CFLAGS_FOR_BUILD" = x; then
  if test "x$cross_compiling" = xyes; then
    CFLAGS_FOR_BUILD="-g -O2"
  else
    CFLAGS_FOR_BUILD="$CFLAGS"
  fi
fi
if test "x$CPPFLAGS_FOR_BUILD" = x; then
  if test "x$cross_compiling" = xyes; then
    CPPFLAGS_FOR_BUILD=
  else
    CPPFLAGS_FOR_BUILD="$CPPFLAGS"
  fi
fi
if test "x$LDFLAGS_FOR_BUILD" = x; then
  if test "x$cross_compiling" = xyes; then
    LDFLAGS_FOR_BUILD=
  else
    LDFLAGS_FOR_BUILD="$LDFLAGS"
  fi
fi

AC_SUBST([CC_FOR_BUILD])
AC_SUBST([CFLAGS_FOR_BUILD])
AC_SUBST([CPPFLAGS_FOR_BUILD])
AC_SUBST([LDFLAGS_FOR_BUILD])

AC_CONFIG_FILES([
    DHT/Makefile
    conditions/Makefile
    conditions/amu/Makefile
    conditions/anticirce/Makefile
    conditions/circe/Makefile
    conditions/einstein/Makefile
    conditions/koeko/Makefile
    conditions/maff/Makefile
    conditions/marscirce/Makefile
    conditions/owu/Makefile
    conditions/singlebox/Makefile
    conditions/transmuting_kings/Makefile
    conditions/ultraschachzwang/Makefile
    debugging/Makefile
    input/Makefile
    input/plaintext/Makefile
    input/plaintext/geometry/Makefile
    optimisations/Makefile
    optimisations/count_nr_opponent_moves/Makefile
    optimisations/goals/Makefile
    optimisations/goals/capture/Makefile
    optimisations/goals/castling/Makefile
    optimisations/goals/chess81/Makefile
    optimisations/goals/enpassant/Makefile
    optimisations/goals/target/Makefile
    optimisations/intelligent/Makefile
    optimisations/intelligent/mate/Makefile
    optimisations/intelligent/stalemate/Makefile
    optimisations/killer_move/Makefile
    optimisations/ohneschach/Makefile
    optimisations/orthodox_mating_moves/Makefile
    options/Makefile
    options/maxsolutions/Makefile
    options/movenumbers/Makefile
    options/no_short_variations/Makefile
    options/stoponshortsolutions/Makefile
    output/Makefile
    output/latex/Makefile
    output/latex/line/Makefile
    output/latex/tree/Makefile
    output/plaintext/Makefile
    output/plaintext/line/Makefile
    output/plaintext/tree/Makefile
    pieces/Makefile
    pieces/attributes/Makefile
    pieces/attributes/kamikaze/Makefile
    pieces/attributes/neutral/Makefile
    pieces/attributes/paralysing/Makefile
    pieces/attributes/total_invisible/Makefile
    pieces/walks/Makefile
    pieces/walks/angle/Makefile
    pieces/walks/argentinian/Makefile
    pieces/walks/chinese/Makefile
    pieces/walks/pawns/Makefile
    platform/Makefile
    platform/dos/Makefile
    platform/other/Makefile
    platform/unix/Makefile
    platform/windows32/Makefile
    platform/windows64/Makefile
    position/Makefile
    position/effects/Makefile
    retro/Makefile
    solving/Makefile
    solving/battle_play/Makefile
    solving/boolean/Makefile
    solving/goals/Makefile
    solving/help_play/Makefile
    solving/machinery/Makefile
    stipulation/Makefile
    stipulation/battle_play/Makefile
    stipulation/boolean/Makefile
    stipulation/goals/Makefile
    stipulation/goals/any/Makefile
    stipulation/goals/atob/Makefile
    stipulation/goals/automate/Makefile
    stipulation/goals/autostalemate/Makefile
    stipulation/goals/capture/Makefile
    stipulation/goals/castling/Makefile
    stipulation/goals/check/Makefile
    stipulation/goals/chess81/Makefile
    stipulation/goals/circuit/Makefile
    stipulation/goals/circuit_by_rebirth/Makefile
    stipulation/goals/countermate/Makefile
    stipulation/goals/doublemate/Makefile
    stipulation/goals/doublestalemate/Makefile
    stipulation/goals/enpassant/Makefile
    stipulation/goals/exchange/Makefile
    stipulation/goals/exchange_by_rebirth/Makefile
    stipulation/goals/immobile/Makefile
    stipulation/goals/king_capture/Makefile
    stipulation/goals/kiss/Makefile
    stipulation/goals/mate/Makefile
    stipulation/goals/notcheck/Makefile
    stipulation/goals/proofgame/Makefile
    stipulation/goals/stalemate/Makefile
    stipulation/goals/steingewinn/Makefile
    stipulation/goals/target/Makefile
    stipulation/help_play/Makefile
    utilities/Makefile
    Makefile
])

AC_OUTPUT
