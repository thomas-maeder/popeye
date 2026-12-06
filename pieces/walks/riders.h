#if !defined(PIECES_WALKS_RIDERS_H)
#define PIECES_WALKS_RIDERS_H

/* This module implements rider pieces */

#include "position/board.h"
#include "position/position.h"
#include "pieces/walks/vectors.h"
#include "solving/observation.h"

/* Generate moves to the square on a line segment
 * @param sq_base first square of line segment
 * @param k vector index indicating the direction of the line segment
 */
square generate_moves_on_line_segment(square sq_base, vec_index_type k);

/* Generate moves for a rider piece
 * @param kbeg start of range of vector indices to be used
 * @param kend end of range of vector indices to be used
 */
void rider_generate_moves(vec_index_type kbeg, vec_index_type kend);

bool riders_check(vec_index_type b, vec_index_type c, validator_id evaluate);

bool rook_check(validator_id evaluate);
bool queen_check(validator_id evaluate);
bool bishop_check(validator_id evaluate);
bool nightrider_check(validator_id evaluate);
bool elephant_check(validator_id evaluate);
bool waran_check(validator_id evaluate);
bool camel_rider_check(validator_id evaluate);
bool zebra_rider_check(validator_id evaluate);
bool gnu_rider_check(validator_id evaluate);

#endif
