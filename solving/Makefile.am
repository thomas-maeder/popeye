# -*- Makefile -*-
#
# Generated from the former solving/makefile.local.
# Add or remove a module to/from the single _SOURCES list below.

AM_CPPFLAGS = -I$(top_srcdir) -I$(top_builddir)
DEFAULT_INCLUDES =

noinst_LIBRARIES = libsolving.a

libsolving_a_SOURCES = \
	testers.c testers.h \
	move_effect_journal.c move_effect_journal.h \
	find_shortest.c find_shortest.h \
	find_by_increasing_length.c find_by_increasing_length.h \
	fork_on_remaining.c fork_on_remaining.h \
	play_suppressor.c play_suppressor.h \
	move_generator.c move_generator.h \
	king_move_generator.c king_move_generator.h \
	non_king_move_generator.c non_king_move_generator.h \
	single_piece_move_generator.c single_piece_move_generator.h \
	for_each_move.c for_each_move.h \
	find_move.c find_move.h \
	legal_move_counter.c legal_move_counter.h \
	capture_counter.c capture_counter.h \
	castling.c castling.h \
	trivial_end_filter.c trivial_end_filter.h \
	avoid_unsolvable.c avoid_unsolvable.h \
	selfcheck_guard.c selfcheck_guard.h \
	post_move_iteration.c post_move_iteration.h \
	king_capture_avoider.c king_capture_avoider.h \
	recursion_stopper.c recursion_stopper.h \
	observation.c observation.h \
	check.c check.h \
	find_square_observer_tracking_back_from_target.c find_square_observer_tracking_back_from_target.h \
	ply.c ply.h \
	proofgames.c proofgames.h \
	binary.c binary.h \
	constraint.c constraint.h \
	dead_end.c dead_end.h \
	dummy_move.c dummy_move.h \
	end_of_branch.c end_of_branch.h \
	end_of_branch_goal.c end_of_branch_goal.h \
	setplay_fork.c setplay_fork.h \
	if_then_else.c if_then_else.h \
	move_inverter.c move_inverter.h \
	move_played.c move_played.h \
	move_player.c move_player.h \
	moves_traversal.c moves_traversal.h \
	temporary_hacks.c temporary_hacks.h \
	pipe.c pipe.h \
	fork.c fork.h \
	end_of_branch_tester.c end_of_branch_tester.h \
	conditional_pipe.c conditional_pipe.h \
	testing_pipe.c testing_pipe.h \
	duplex.c duplex.h \
	zeroposition.c zeroposition.h \
	incomplete.c incomplete.h \
	has_solution_type.h \
	has_solution_type.enum.h

# Rules for regenerating the .enum.h header from its .enum source.
enum_files = has_solution_type.enum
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
