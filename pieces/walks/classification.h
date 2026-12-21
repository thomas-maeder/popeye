#if !defined(PIECES_WALKS_CLASSIFICATION_H)
#define PIECES_WALKS_CLASSIFICATION_H

#include "pieces/pieces.h"
#include "position/position.h"
#include "utilities/boolean.h"

bool is_king(piece_walk_type p);
bool is_pawn(piece_walk_type p);
bool is_forwardpawn(piece_walk_type p);
bool is_locust(piece_walk_type p);
bool is_leaper(piece_walk_type p);
bool is_rider(piece_walk_type p);
bool is_chineserider(piece_walk_type p);
bool is_lion(piece_walk_type p);
bool is_simpledecomposedleaper(piece_walk_type p);
bool is_symmetricfairy(piece_walk_type p);
bool is_simplehopper(piece_walk_type p);

#endif
