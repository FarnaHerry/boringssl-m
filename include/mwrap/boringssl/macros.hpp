// <mwrap/boringssl/macros.hpp> — raw BoringSSL preprocessor macros for callers
// that need type-generic STACK_OF/LHASH_OF or conditional macros before
// `import farnaherry.mwrap.boringssl;`.
#ifndef MWRAP_BORINGSSL_MACROS_HPP
#define MWRAP_BORINGSSL_MACROS_HPP

#if defined(_WIN32)
#  ifndef NOMINMAX
#    define NOMINMAX
#  endif
#  ifndef WIN32_LEAN_AND_MEAN
#    define WIN32_LEAN_AND_MEAN
#  endif
#endif

#include <openssl/aead.h>
#include <openssl/bio.h>
#include <openssl/bytestring.h>
#include <openssl/cipher.h>
#include <openssl/curve25519.h>
#include <openssl/digest.h>
#include <openssl/err.h>
#include <openssl/evp.h>
#include <openssl/hkdf.h>
#include <openssl/hmac.h>
#include <openssl/mlkem.h>
#include <openssl/pem.h>
#include <openssl/rand.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>
#include <openssl/x509v3.h>

#endif  // MWRAP_BORINGSSL_MACROS_HPP
