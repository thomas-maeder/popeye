#if !defined(PIECES_WALKS_RADIAL_H)
#define PIECES_WALKS_RADIAL_H

/* This module implements radial pieces */

#include "solving/observation.h"

/* Generate moves for a radial knight
 */
void radialknight_generate_moves(void);

bool radialknight_check(validator_id evaluate);

/* Generate moves for a (lesser) tree hopper
 */
void treehopper_generate_moves(void);

bool treehopper_check(validator_id evaluate);

/* Generate moves for a greater tree hopper
 */
void greater_treehopper_generate_moves(void);

bool greatertreehopper_check(validator_id evaluate);

/* Generate moves for a (lesser) leaf hopper
 */
void leafhopper_generate_moves(void);

bool leafhopper_check(validator_id evaluate);

/* Generate moves for a greater leaf hopper
 */
void greater_leafhopper_generate_moves(void);

bool greaterleafhopper_check(validator_id evaluate);

#endif
