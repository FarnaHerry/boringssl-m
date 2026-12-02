// Included first by every module unit of boringssl-m, in the global module
// fragment, before any BoringSSL header.
#pragma once

#if defined(_WIN32)
#  ifndef NOMINMAX
#    define NOMINMAX
#  endif
#  ifndef WIN32_LEAN_AND_MEAN
#    define WIN32_LEAN_AND_MEAN
#  endif
#endif

// Spells any type as a single type-id, so a generated declaration can name a
// parameter of function-pointer or array type as `mwrap_boringssl_t<T> name`.
template <class T> using mwrap_boringssl_t = T;
