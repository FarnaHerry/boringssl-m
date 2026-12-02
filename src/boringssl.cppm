// farnaherry.mwrap.boringssl — BoringSSL 0.20261105.0 (libcrypto and libssl) as
// C++23 modules. Every exported declaration is the upstream global of
// <openssl/...>, unchanged; the root re-exports the three modules below.
export module farnaherry.mwrap.boringssl;

export import farnaherry.mwrap.boringssl.crypto;
export import farnaherry.mwrap.boringssl.ssl;
export import farnaherry.mwrap.boringssl.macros;
