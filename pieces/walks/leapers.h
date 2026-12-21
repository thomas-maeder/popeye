#if !defined(PIECES_WALKS_LEAPERS_H)
#define PIECES_WALKS_LEAPERS_H

/* This module implements leaper pieces */

#include "position/board.h"
#include "position/position.h"
#include "pieces/walks/vectors.h"
#include "solving/observation.h"

/* Generate moves for a leaper piece
 * @param kbeg start of range of vector indices to be used
 * @param kend end of range of vector indices to be used
 */
void leaper_generate_moves(vec_index_type kbeg, vec_index_type kend);

bool leapers_check(vec_index_type b, vec_index_type c, validator_id evaluate);

bool king_check(validator_id evaluate);
bool knight_check(validator_id evaluate);
bool alfil_check(validator_id evaluate);
bool antilope_check(validator_id evaluate);
bool bison_check(validator_id evaluate);
bool bucephale_check(validator_id evaluate);
bool okapi_check(validator_id evaluate);
bool camel_check(validator_id evaluate);
bool dabbaba_check(validator_id evaluate);
bool fers_check(validator_id evaluate);
bool girafe_check(validator_id evaluate);
bool gnu_check(validator_id evaluate);
bool leap15_check(validator_id evaluate);
bool leap16_check(validator_id evaluate);
bool leap24_check(validator_id evaluate);
bool leap25_check(validator_id evaluate);
bool leap35_check(validator_id evaluate);
bool leap36_check(validator_id evaluate);
bool leap37_check(validator_id evaluate);
bool rccinq_check(validator_id evaluate);
bool squirrel_check(validator_id evaluate);
bool vizir_check(validator_id evaluate);
bool zebra_check(validator_id evaluate);
bool zebu_check(validator_id evaluate);

#endif
