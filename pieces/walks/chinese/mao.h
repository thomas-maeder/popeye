#if !defined(PIECES_WALKS_CHINESE_MAO_H)
#define PIECES_WALKS_CHINESE_MAO_H

/* This module implements chinese pawns */

#include "position/board.h"
#include "solving/observation.h"

/* Determine the vector to the intermediate square given the vector to the
 * arrival square.
 */
numvec mao_intermediate_vector(numvec to_arrival);
numvec moa_intermediate_vector(numvec to_arrival);

bool maooacheck_onedir(square sq_pass,
                          vec_index_type vec_index_angle_departure_pass,
                          validator_id evaluate);

/* Generate moves for a Mao
 */
void mao_generate_moves(void);

bool mao_check(validator_id evaluate);

/* Generate moves for a Moa
 */
void moa_generate_moves(void);

bool moa_check(validator_id evaluate);

/* Generate moves for a Mao Rider
 */
void maorider_generate_moves(void);

bool maorider_check(validator_id evaluate);

/* Generate moves for a Moa Rider
 */
void moarider_generate_moves(void);

bool moarider_check(validator_id evaluate);

/* Generate moves for a Mao Rider Lion
 */
void maoriderlion_generate_moves(void);

bool maoriderlion_check(validator_id evaluate);

/* Generate moves for a Moa Rider Lion
 */
void moariderlion_generate_moves(void);

bool moariderlion_check(validator_id evaluate);

/* Generate moves for a Mao Hopper and Moa Hopper
 */
void maohopper_generate_moves(void);
void moahopper_generate_moves(void);

bool maohopper_check(validator_id evaluate);
bool moahopper_check(validator_id evaluate);

#endif
