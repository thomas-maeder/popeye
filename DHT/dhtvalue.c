/* This is dhtvalue.c --  Version 1.5
 * This code is copyright by
 *	Elmar Bartel 1993-99
 *	Institut fuer Informatik, TU Muenchen, Germany
 *	bartel@informatik.tu-muenchen.de
 * You may use this code as you wish, as long as this
 * comment with the above copyright notice is kept intact
 * and in place.
 */
#include "dhtvalue.h"
#include "dht.h"
#include "debugging/assert.h"

static size_t max_num_bytes;
static size_t num_bytes_allocated = 0;

char const *dhtValueTypeToString[dhtValueTypeCnt]
	= { "dhtSimpleValue",
	    "dhtStringValue",
	    "dhtCompactMemoryValue",
	    "dhtMemoryValue",
	    "dhtByteCountedMemoryValue",
	    "dhtUser1Value",
	    "dhtUser2Value",
	    "dhtUser3Value",
	    "dhtUser4Value"
	    /* , "dhtNewValue" */
	  }
;

dhtValueProcedures *dhtProcedures[dhtValueTypeCnt]
	= {
#if defined(REGISTER_SIMPLE)
		&dhtSimpleProcs,
#endif /*REGISTER_SIMPLE*/
#if defined(REGISTER_STRING)
		&dhtStringProcs,
#endif /*REGISTER_STRING*/
#if defined(REGISTER_COMPACT)
		&dhtCompactMemoryProcs,
#endif /*REGISTER_COMPACT*/
#if defined(REGISTER_MEMORY)
		&dhtMemoryProcs,
#endif /*REGISTER_MEMORY*/
#if defined(REGISTER_BCMEM)
		&dhtBCMemoryProcs,
#endif /*REGISTER_BCMEM*/
	  }
;

unsigned long int dhtvalue_set_max_kilos(const unsigned long int n) {
    if (n > (((size_t) -1) >> 10)) {
        max_num_bytes = ((((size_t) -1) >> 10) << 10);
    } else {
        max_num_bytes = (((size_t) n) << 10);
    }
    assert(max_num_bytes >= num_bytes_allocated);
    return (max_num_bytes >> 10);
}

void * dhtvalue_tracked_malloc(const size_t n) {
    assert(max_num_bytes >= num_bytes_allocated);
    if (n > (max_num_bytes - num_bytes_allocated)) {
        return NULL;
    }
    void *const ptr = malloc(n);
    if (ptr) {
        num_bytes_allocated += n;
    }
    return ptr;
}

void dhtvalue_tracked_free(void *const ptr, const size_t n) {
    if (ptr) {
        assert(n <= num_bytes_allocated);
        free(ptr);
        num_bytes_allocated -= n;
    } else {
        assert(!n);
    }
}

dhtStatus dhtRegisterValue(dhtValueType t, char const *ts, dhtValueProcedures *proc) {
    if (t >= dhtValueTypeCnt) {
    	sprintf(dhtError,
	  "dhtRegisterValue: dhtValueType > dhtValueTypeCount (=%d).",
	  dhtValueTypeCnt);
    	return dhtFailedStatus;
    }
    dhtProcedures[t]= proc;
    if (ts)
	dhtValueTypeToString[t]= ts;
    return dhtOkStatus;
}
