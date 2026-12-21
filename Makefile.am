# -*- Makefile -*-

SUBDIRS = \
    solving/machinery \
    input \
    input/plaintext \
    input/plaintext/geometry \
    conditions \
    conditions/amu \
    conditions/ultraschachzwang \
    conditions/marscirce \
    conditions/circe \
    conditions/anticirce \
    conditions/owu \
    conditions/maff \
    conditions/singlebox \
    conditions/einstein \
    conditions/transmuting_kings \
    conditions/koeko \
    optimisations/orthodox_mating_moves \
    optimisations/killer_move \
    optimisations/count_nr_opponent_moves \
    options \
    options/no_short_variations \
    options/maxsolutions \
    options/stoponshortsolutions \
    options/movenumbers \
    optimisations/intelligent \
    optimisations/intelligent/mate \
    optimisations/intelligent/stalemate \
    optimisations \
    optimisations/ohneschach \
    retro \
    solving \
    solving/battle_play \
    solving/help_play \
    solving/boolean \
    solving/goals \
    pieces \
    pieces/walks \
    pieces/walks/pawns \
    pieces/walks/angle \
    pieces/walks/chinese \
    pieces/walks/argentinian \
    pieces/attributes \
    pieces/attributes/neutral \
    pieces/attributes/paralysing \
    pieces/attributes/kamikaze \
    pieces/attributes/total_invisible \
    DHT \
    stipulation/battle_play \
    stipulation/help_play \
    stipulation/goals \
    stipulation/goals/mate \
    stipulation/goals/stalemate \
    stipulation/goals/doublestalemate \
    stipulation/goals/autostalemate \
    stipulation/goals/automate \
    stipulation/goals/any \
    stipulation/goals/circuit \
    stipulation/goals/circuit_by_rebirth \
    stipulation/goals/exchange \
    stipulation/goals/exchange_by_rebirth \
    stipulation/goals/target \
    stipulation/goals/check \
    stipulation/goals/doublemate \
    stipulation/goals/countermate \
    stipulation/goals/capture \
    stipulation/goals/steingewinn \
    stipulation/goals/enpassant \
    stipulation/goals/castling \
    stipulation/goals/proofgame \
    stipulation/goals/atob \
    stipulation/goals/chess81 \
    stipulation/goals/kiss \
    stipulation/goals/king_capture \
    stipulation/goals/immobile \
    stipulation/goals/notcheck \
    stipulation \
    stipulation/boolean \
    optimisations/goals \
    optimisations/goals/castling \
    optimisations/goals/enpassant \
    optimisations/goals/chess81 \
    optimisations/goals/capture \
    optimisations/goals/target \
    output \
    output/latex \
    output/latex/line \
    output/latex/tree \
    output/plaintext \
    output/plaintext/tree \
    output/plaintext/line \
    position \
    position/effects \
    platform \
    utilities \
    debugging

if PLATFORM_UNIX
SUBDIRS += platform/unix
endif
if PLATFORM_OTHER
SUBDIRS += platform/other
endif
if PLATFORM_DOS
SUBDIRS += platform/dos
endif
if PLATFORM_WINDOWS32
SUBDIRS += platform/windows32
endif
if PLATFORM_WINDOWS64
SUBDIRS += platform/windows64
endif
if BUILD_WASM
install-exec-hook:
	$(INSTALL_PROGRAM) py.wasm index.html $(DESTDIR)$(bindir)/
endif

AM_CPPFLAGS = -I$(top_srcdir) -I$(top_builddir)
DEFAULT_INCLUDES =

CC_FOR_BUILD = @CC_FOR_BUILD@
CFLAGS_FOR_BUILD = @CFLAGS_FOR_BUILD@
CPPFLAGS_FOR_BUILD = @CPPFLAGS_FOR_BUILD@
LDFLAGS_FOR_BUILD = @LDFLAGS_FOR_BUILD@

bin_PROGRAMS = py
noinst_PROGRAMS = gengmarr

py_SOURCES = pymain.c
nodist_py_SOURCES = pygmarr.c
py_LDADD = \
    $(top_builddir)/solving/machinery/libsolving_machinery.a \
    $(top_builddir)/input/libinput.a \
    $(top_builddir)/input/plaintext/libinput_plaintext.a \
    $(top_builddir)/input/plaintext/geometry/libinput_plaintext_geometry.a \
    $(top_builddir)/conditions/libconditions.a \
    $(top_builddir)/conditions/amu/libconditions_amu.a \
    $(top_builddir)/conditions/ultraschachzwang/libconditions_ultraschachzwang.a \
    $(top_builddir)/conditions/marscirce/libconditions_marscirce.a \
    $(top_builddir)/conditions/circe/libconditions_circe.a \
    $(top_builddir)/conditions/anticirce/libconditions_anticirce.a \
    $(top_builddir)/conditions/owu/libconditions_owu.a \
    $(top_builddir)/conditions/maff/libconditions_maff.a \
    $(top_builddir)/conditions/singlebox/libconditions_singlebox.a \
    $(top_builddir)/conditions/einstein/libconditions_einstein.a \
    $(top_builddir)/conditions/transmuting_kings/libconditions_transmuting_kings.a \
    $(top_builddir)/conditions/koeko/libconditions_koeko.a \
    $(top_builddir)/optimisations/orthodox_mating_moves/liboptimisations_orthodox_mating_moves.a \
    $(top_builddir)/optimisations/killer_move/liboptimisations_killer_move.a \
    $(top_builddir)/optimisations/count_nr_opponent_moves/liboptimisations_count_nr_opponent_moves.a \
    $(top_builddir)/options/liboptions.a \
    $(top_builddir)/options/no_short_variations/liboptions_no_short_variations.a \
    $(top_builddir)/options/maxsolutions/liboptions_maxsolutions.a \
    $(top_builddir)/options/stoponshortsolutions/liboptions_stoponshortsolutions.a \
    $(top_builddir)/options/movenumbers/liboptions_movenumbers.a \
    $(top_builddir)/optimisations/intelligent/liboptimisations_intelligent.a \
    $(top_builddir)/optimisations/intelligent/mate/liboptimisations_intelligent_mate.a \
    $(top_builddir)/optimisations/intelligent/stalemate/liboptimisations_intelligent_stalemate.a \
    $(top_builddir)/optimisations/liboptimisations.a \
    $(top_builddir)/optimisations/ohneschach/liboptimisations_ohneschach.a \
    $(top_builddir)/retro/libretro.a \
    $(top_builddir)/solving/libsolving.a \
    $(top_builddir)/solving/battle_play/libsolving_battle_play.a \
    $(top_builddir)/solving/help_play/libsolving_help_play.a \
    $(top_builddir)/solving/boolean/libsolving_boolean.a \
    $(top_builddir)/solving/goals/libsolving_goals.a \
    $(top_builddir)/pieces/libpieces.a \
    $(top_builddir)/pieces/walks/libpieces_walks.a \
    $(top_builddir)/pieces/walks/pawns/libpieces_walks_pawns.a \
    $(top_builddir)/pieces/walks/angle/libpieces_walks_angle.a \
    $(top_builddir)/pieces/walks/chinese/libpieces_walks_chinese.a \
    $(top_builddir)/pieces/walks/argentinian/libpieces_walks_argentinian.a \
    $(top_builddir)/pieces/attributes/libpieces_attributes.a \
    $(top_builddir)/pieces/attributes/neutral/libpieces_attributes_neutral.a \
    $(top_builddir)/pieces/attributes/paralysing/libpieces_attributes_paralysing.a \
    $(top_builddir)/pieces/attributes/kamikaze/libpieces_attributes_kamikaze.a \
    $(top_builddir)/pieces/attributes/total_invisible/libpieces_attributes_total_invisible.a \
    $(top_builddir)/DHT/libdht.a \
    $(top_builddir)/stipulation/battle_play/libstipulation_battle_play.a \
    $(top_builddir)/stipulation/help_play/libstipulation_help_play.a \
    $(top_builddir)/stipulation/goals/libstipulation_goals.a \
    $(top_builddir)/stipulation/goals/mate/libstipulation_goals_mate.a \
    $(top_builddir)/stipulation/goals/stalemate/libstipulation_goals_stalemate.a \
    $(top_builddir)/stipulation/goals/doublestalemate/libstipulation_goals_doublestalemate.a \
    $(top_builddir)/stipulation/goals/autostalemate/libstipulation_goals_autostalemate.a \
    $(top_builddir)/stipulation/goals/automate/libstipulation_goals_automate.a \
    $(top_builddir)/stipulation/goals/any/libstipulation_goals_any.a \
    $(top_builddir)/stipulation/goals/circuit/libstipulation_goals_circuit.a \
    $(top_builddir)/stipulation/goals/circuit_by_rebirth/libstipulation_goals_circuit_by_rebirth.a \
    $(top_builddir)/stipulation/goals/exchange/libstipulation_goals_exchange.a \
    $(top_builddir)/stipulation/goals/exchange_by_rebirth/libstipulation_goals_exchange_by_rebirth.a \
    $(top_builddir)/stipulation/goals/target/libstipulation_goals_target.a \
    $(top_builddir)/stipulation/goals/check/libstipulation_goals_check.a \
    $(top_builddir)/stipulation/goals/doublemate/libstipulation_goals_doublemate.a \
    $(top_builddir)/stipulation/goals/countermate/libstipulation_goals_countermate.a \
    $(top_builddir)/stipulation/goals/capture/libstipulation_goals_capture.a \
    $(top_builddir)/stipulation/goals/steingewinn/libstipulation_goals_steingewinn.a \
    $(top_builddir)/stipulation/goals/enpassant/libstipulation_goals_enpassant.a \
    $(top_builddir)/stipulation/goals/castling/libstipulation_goals_castling.a \
    $(top_builddir)/stipulation/goals/proofgame/libstipulation_goals_proofgame.a \
    $(top_builddir)/stipulation/goals/atob/libstipulation_goals_atob.a \
    $(top_builddir)/stipulation/goals/chess81/libstipulation_goals_chess81.a \
    $(top_builddir)/stipulation/goals/kiss/libstipulation_goals_kiss.a \
    $(top_builddir)/stipulation/goals/king_capture/libstipulation_goals_king_capture.a \
    $(top_builddir)/stipulation/goals/immobile/libstipulation_goals_immobile.a \
    $(top_builddir)/stipulation/goals/notcheck/libstipulation_goals_notcheck.a \
    $(top_builddir)/stipulation/libstipulation.a \
    $(top_builddir)/stipulation/boolean/libstipulation_boolean.a \
    $(top_builddir)/optimisations/goals/liboptimisations_goals.a \
    $(top_builddir)/optimisations/goals/castling/liboptimisations_goals_castling.a \
    $(top_builddir)/optimisations/goals/enpassant/liboptimisations_goals_enpassant.a \
    $(top_builddir)/optimisations/goals/chess81/liboptimisations_goals_chess81.a \
    $(top_builddir)/optimisations/goals/capture/liboptimisations_goals_capture.a \
    $(top_builddir)/optimisations/goals/target/liboptimisations_goals_target.a \
    $(top_builddir)/output/liboutput.a \
    $(top_builddir)/output/latex/liboutput_latex.a \
    $(top_builddir)/output/latex/line/liboutput_latex_line.a \
    $(top_builddir)/output/latex/tree/liboutput_latex_tree.a \
    $(top_builddir)/output/latex/liboutput_latex.a \
    $(top_builddir)/output/plaintext/liboutput_plaintext.a \
    $(top_builddir)/output/plaintext/tree/liboutput_plaintext_tree.a \
    $(top_builddir)/output/plaintext/line/liboutput_plaintext_line.a \
    $(top_builddir)/position/libposition.a \
    $(top_builddir)/position/effects/libposition_effects.a \
    $(top_builddir)/platform/libplatform.a \
    $(top_builddir)/platform/@POPEYE_PLATFORM@/libplatform_@POPEYE_PLATFORM@.a \
    $(top_builddir)/utilities/libutilities.a \
    $(top_builddir)/debugging/libdebugging.a

gengmarr_SOURCES = gengmarr.c position/position.c position/board.c
gengmarr_CPPFLAGS = $(AM_CPPFLAGS) -DAUXILIARY

# gengmarr runs on the build machine, not on the target machine.  Link it
# without $(LIBS), which is reserved for the target executable.
gengmarr_LINK = $(CC_FOR_BUILD) $(AM_CFLAGS) $(CFLAGS_FOR_BUILD) $(AM_LDFLAGS) $(LDFLAGS_FOR_BUILD) -o $@
gengmarr$(EXEEXT): $(gengmarr_OBJECTS) $(gengmarr_DEPENDENCIES) $(EXTRA_gengmarr_DEPENDENCIES)
	@rm -f gengmarr$(EXEEXT)
	$(AM_V_GEN)$(gengmarr_LINK) $(gengmarr_OBJECTS) $(gengmarr_LDADD)
$(gengmarr_OBJECTS): CC = $(CC_FOR_BUILD)
$(gengmarr_OBJECTS): CFLAGS = $(CFLAGS_FOR_BUILD)
$(gengmarr_OBJECTS): CPPFLAGS = $(CPPFLAGS_FOR_BUILD)

BUILT_SOURCES = pygmarr.c
CLEANFILES = pygmarr.c

pygmarr.c: gengmarr$(EXEEXT)
	$(builddir)/gengmarr$(EXEEXT) > $@
