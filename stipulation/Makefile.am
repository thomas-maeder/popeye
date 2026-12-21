# -*- Makefile -*-
#
# Generated from the former stipulation/makefile.local.
# Add or remove a module to/from the single _SOURCES list below.

AM_CPPFLAGS = -I$(top_srcdir) -I$(top_builddir)
DEFAULT_INCLUDES =

noinst_LIBRARIES = libstipulation.a

libstipulation_a_SOURCES = \
	slice.c slice.h \
	structure_traversal.c structure_traversal.h \
	branch.c branch.h \
	move_played.c move_played.h \
	proxy.c proxy.h \
	constraint.c constraint.h \
	if_then_else.c if_then_else.h \
	testing_pipe.c testing_pipe.h \
	conditional_pipe.c conditional_pipe.h \
	move_inverter.c move_inverter.h \
	binary.c binary.h \
	pipe.c pipe.h \
	fork.c fork.h \
	stipulation.c stipulation.h \
	move.c move.h \
	slice_type.c slice_type.h \
	slice_structural_type.c slice_structural_type.h \
	slice_functional_type.c slice_functional_type.h \
	slice_contextual_type.c slice_contextual_type.h \
	slice_insertion.c slice_insertion.h \
	modifier.c modifier.h \
	whitetoplay.c whitetoplay.h \
	traversal.h \
	slice_type.enum.h \
	slice_structural_type.enum.h \
	slice_functional_type.enum.h \
	slice_contextual_type.enum.h

# Rules for regenerating the .enum.h header from its .enum source.
enum_files = slice_type.enum slice_structural_type.enum slice_functional_type.enum slice_contextual_type.enum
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
