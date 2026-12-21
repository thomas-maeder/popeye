#if !defined(UTILITIES_BOOLEAN_H)
#define UTILITIES_BOOLEAN_H

#if defined(__cplusplus)

/* use the C++ type bool */

#else

#if defined(__STDC_VERSION__)

#if __STDC_VERSION__ >= 199901L

/* use the C type bool */
#include <stdbool.h>

#else

/* assume C pre-99 */

typedef enum
{
  false,
  true
} bool;

#endif

#else

/* assume C90 or older */

typedef enum
{
  false,
  true
} bool;

#endif

#endif

#endif
