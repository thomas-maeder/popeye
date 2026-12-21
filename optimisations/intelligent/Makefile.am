# -*- Makefile -*-
#
# Generated from the former optimisations/intelligent/makefile.local.
# Add or remove a module to/from the single _SOURCES list below.

AM_CPPFLAGS = -I$(top_srcdir) -I$(top_builddir)
DEFAULT_INCLUDES =

noinst_LIBRARIES = liboptimisations_intelligent.a

liboptimisations_intelligent_a_SOURCES = \
	intelligent.c intelligent.h \
	moves_left.c moves_left.h \
	proof.c proof.h \
	duplicate_avoider.c duplicate_avoider.h \
	limit_nr_solutions_per_target.c limit_nr_solutions_per_target.h \
	place_white_piece.c place_white_piece.h \
	place_white_king.c place_white_king.h \
	place_black_piece.c place_black_piece.h \
	block_flights.c block_flights.h \
	guard_flights.c guard_flights.h \
	intercept_check_from_guard.c intercept_check_from_guard.h \
	intercept_check_by_black.c intercept_check_by_black.h \
	intercept_guard_by_white.c intercept_guard_by_white.h \
	intercept_black_move.c intercept_black_move.h \
	pin_black_piece.c pin_black_piece.h \
	count_nr_of_moves.c count_nr_of_moves.h \
	piece_usage.c piece_usage.h \
	filter.c filter.h \
	piece_usage.enum.h

# Rules for regenerating the .enum.h header from its .enum source.
enum_files = piece_usage.enum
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
