# -*- Makefile -*-
#
# Generated from the former position/makefile.local.
# Add or remove a module to/from the single _SOURCES list below.

AM_CPPFLAGS = -I$(top_srcdir) -I$(top_builddir)
DEFAULT_INCLUDES =

noinst_LIBRARIES = libposition.a

libposition_a_SOURCES = \
	side.c side.h \
	color.c color.h \
	position.c position.h \
	board.c board.h \
	pieceid.c pieceid.h \
	underworld.c underworld.h \
	move_diff_code.c move_diff_code.h \
	side.enum.h \
	color.enum.h \
	castling_rights.h

# Rules for regenerating the .enum.h header from its .enum source.
enum_files = side.enum color.enum
EXTRA_DIST = $(enum_files)
enum_headers = $(enum_files:.enum=.enum.h)
BUILT_SOURCES = $(enum_headers)
enum_include_guard = $(subst a,A,$(subst b,B,$(subst c,C,$(subst d,D,$(subst e,E,$(subst f,F,$(subst g,G,$(subst h,H,$(subst i,I,$(subst j,J,$(subst k,K,$(subst l,L,$(subst m,M,$(subst n,N,$(subst o,O,$(subst p,P,$(subst q,Q,$(subst r,R,$(subst s,S,$(subst t,T,$(subst u,U,$(subst v,V,$(subst w,W,$(subst x,X,$(subst y,Y,$(subst z,Z,$(subst .,_,$(subst /,_,$(subst \,_,$(subst -,_,$(subst +,_,$(strip $(subdir)/$@))))))))))))))))))))))))))))))))
$(enum_headers): %.enum.h: %.enum
	( \
		echo "#if !defined(${enum_include_guard})"; \
		echo "#define ${enum_include_guard}"; \
		echo ""; \
		$(CPP) -E -P -imacros $< -D ENUMERATION_DECLARE $(top_srcdir)/utilities/enumeration.h; \
		echo "/* include $(notdir $<) to make sure that all the dependencies are generated correctly: */"; \
		echo "#include \"$(notdir $<)\""; \
		echo "#undef ENUMERATION_TYPENAME"; \
		echo "#undef ENUMERATORS"; \
		echo ""; \
		echo "#endif"; \
	) > $@
