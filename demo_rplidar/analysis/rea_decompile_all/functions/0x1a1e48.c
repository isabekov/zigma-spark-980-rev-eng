// rea decompile_all
// name: FUN_001a1e48
// address: 0x1a1e48
// body: available
// range: 0x1a1e48-0x1a212f inclusive
// range: 0x1a2138-0x1a21a1 inclusive
// range: 0x1a21d8-0x1a230b inclusive
// range: 0x1a2328-0x1a2503 inclusive
// range: 0x1a250c-0x1a2837 inclusive
// range: 0x1a2854-0x1a30f7 inclusive
// range: 0x1a3114-0x1a3357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a217c to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a2bf0 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a31ee to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3216 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3318 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3342 to 0x1bd98 FUN_0001bd98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3354 to 0x1bd98 FUN_0001bd98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c0332) */
/* WARNING: Removing unreachable block (ram,0x001c0334) */
/* WARNING: Removing unreachable block (ram,0x001c0336) */
/* WARNING: Removing unreachable block (ram,0x001c033a) */
/* WARNING: Removing unreachable block (ram,0x001c033e) */
/* WARNING: Removing unreachable block (ram,0x001c0342) */
/* WARNING: Removing unreachable block (ram,0x001c0346) */
/* WARNING: Removing unreachable block (ram,0x001c034e) */
/* WARNING: Removing unreachable block (ram,0x001c0368) */
/* WARNING: Removing unreachable block (ram,0x001c036a) */
/* WARNING: Removing unreachable block (ram,0x001c036e) */
/* WARNING: Removing unreachable block (ram,0x001c0372) */
/* WARNING: Removing unreachable block (ram,0x001c0376) */
/* WARNING: Removing unreachable block (ram,0x001c037a) */
/* WARNING: Removing unreachable block (ram,0x001c0380) */
/* WARNING: Removing unreachable block (ram,0x001c0382) */
/* WARNING: Removing unreachable block (ram,0x001c038e) */
/* WARNING: Removing unreachable block (ram,0x001c0390) */
/* WARNING: Removing unreachable block (ram,0x001c03d2) */
/* WARNING: Removing unreachable block (ram,0x001c03d6) */
/* WARNING: Removing unreachable block (ram,0x001c040c) */
/* WARNING: Removing unreachable block (ram,0x001c0410) */
/* WARNING: Removing unreachable block (ram,0x001c041c) */
/* WARNING: Removing unreachable block (ram,0x001c0432) */
/* WARNING: Removing unreachable block (ram,0x001c0434) */
/* WARNING: Removing unreachable block (ram,0x001c044e) */
/* WARNING: Removing unreachable block (ram,0x001c0474) */
/* WARNING: Removing unreachable block (ram,0x001c00ba) */
/* WARNING: Removing unreachable block (ram,0x001c00f4) */
/* WARNING: Removing unreachable block (ram,0x001c067a) */
/* WARNING: Removing unreachable block (ram,0x001c00fc) */
/* WARNING: Removing unreachable block (ram,0x001c0106) */
/* WARNING: Removing unreachable block (ram,0x001c0114) */
/* WARNING: Removing unreachable block (ram,0x001c011a) */
/* WARNING: Removing unreachable block (ram,0x001c011c) */
/* WARNING: Removing unreachable block (ram,0x001c0124) */
/* WARNING: Removing unreachable block (ram,0x001c012c) */
/* WARNING: Removing unreachable block (ram,0x001c013c) */
/* WARNING: Removing unreachable block (ram,0x001c0156) */
/* WARNING: Removing unreachable block (ram,0x001c0158) */
/* WARNING: Removing unreachable block (ram,0x001c015a) */
/* WARNING: Removing unreachable block (ram,0x001c015c) */
/* WARNING: Removing unreachable block (ram,0x001c0676) */
/* WARNING: Removing unreachable block (ram,0x001c0164) */
/* WARNING: Removing unreachable block (ram,0x001c0178) */
/* WARNING: Removing unreachable block (ram,0x001c0184) */
/* WARNING: Removing unreachable block (ram,0x001c018e) */
/* WARNING: Removing unreachable block (ram,0x001c01aa) */
/* WARNING: Removing unreachable block (ram,0x001c01c0) */
/* WARNING: Removing unreachable block (ram,0x001c01be) */
/* WARNING: Removing unreachable block (ram,0x001c01c6) */
/* WARNING: Removing unreachable block (ram,0x001c01cc) */
/* WARNING: Removing unreachable block (ram,0x001c01ca) */
/* WARNING: Removing unreachable block (ram,0x001c01d2) */
/* WARNING: Removing unreachable block (ram,0x001c01d8) */
/* WARNING: Removing unreachable block (ram,0x001c0206) */
/* WARNING: Removing unreachable block (ram,0x001c068a) */
/* WARNING: Removing unreachable block (ram,0x001c020e) */
/* WARNING: Removing unreachable block (ram,0x001c021a) */
/* WARNING: Removing unreachable block (ram,0x001c022c) */
/* WARNING: Removing unreachable block (ram,0x001c0230) */
/* WARNING: Removing unreachable block (ram,0x001c0232) */
/* WARNING: Removing unreachable block (ram,0x001c023a) */
/* WARNING: Removing unreachable block (ram,0x001c0242) */
/* WARNING: Removing unreachable block (ram,0x001c0252) */
/* WARNING: Removing unreachable block (ram,0x001c026e) */
/* WARNING: Removing unreachable block (ram,0x001c0270) */
/* WARNING: Removing unreachable block (ram,0x001c0272) */
/* WARNING: Removing unreachable block (ram,0x001c0274) */
/* WARNING: Removing unreachable block (ram,0x001c0686) */
/* WARNING: Removing unreachable block (ram,0x001c027c) */
/* WARNING: Removing unreachable block (ram,0x001c0290) */
/* WARNING: Removing unreachable block (ram,0x001c029c) */
/* WARNING: Removing unreachable block (ram,0x001c02a6) */
/* WARNING: Removing unreachable block (ram,0x001c02bc) */
/* WARNING: Removing unreachable block (ram,0x001c02d4) */
/* WARNING: Removing unreachable block (ram,0x001c02d2) */
/* WARNING: Removing unreachable block (ram,0x001c02da) */
/* WARNING: Removing unreachable block (ram,0x001c02e0) */
/* WARNING: Removing unreachable block (ram,0x001c02de) */
/* WARNING: Removing unreachable block (ram,0x001c02e6) */
/* WARNING: Removing unreachable block (ram,0x001c02ec) */
/* WARNING: Removing unreachable block (ram,0x001c031a) */
/* WARNING: Removing unreachable block (ram,0x001c048e) */
/* WARNING: Removing unreachable block (ram,0x001c0496) */
/* WARNING: Removing unreachable block (ram,0x001c0556) */
/* WARNING: Removing unreachable block (ram,0x001c0596) */
/* WARNING: Removing unreachable block (ram,0x001c059a) */
/* WARNING: Removing unreachable block (ram,0x001c05bc) */
/* WARNING: Removing unreachable block (ram,0x001c05c0) */
/* WARNING: Removing unreachable block (ram,0x001c05ca) */
/* WARNING: Removing unreachable block (ram,0x001c05e0) */
/* WARNING: Removing unreachable block (ram,0x001c05f2) */
/* WARNING: Removing unreachable block (ram,0x001c060e) */
/* WARNING: Removing unreachable block (ram,0x001c04a4) */
/* WARNING: Removing unreachable block (ram,0x001c04e4) */
/* WARNING: Removing unreachable block (ram,0x001c0502) */
/* WARNING: Removing unreachable block (ram,0x001c052a) */
/* WARNING: Removing unreachable block (ram,0x001c0540) */
/* WARNING: Removing unreachable block (ram,0x001c0544) */
/* WARNING: Removing unreachable block (ram,0x001c0548) */
/* WARNING: Removing unreachable block (ram,0x001c054c) */
/* WARNING: Removing unreachable block (ram,0x001c0550) */
/* WARNING: Removing unreachable block (ram,0x001c085c) */
/* WARNING: Removing unreachable block (ram,0x001c0868) */
/* WARNING: Removing unreachable block (ram,0x001c086a) */
/* WARNING: Removing unreachable block (ram,0x001c086c) */
/* WARNING: Removing unreachable block (ram,0x001c086e) */
/* WARNING: Removing unreachable block (ram,0x001c2636) */
/* WARNING: Removing unreachable block (ram,0x001c0876) */
/* WARNING: Removing unreachable block (ram,0x001c0886) */
/* WARNING: Removing unreachable block (ram,0x001c0890) */
/* WARNING: Removing unreachable block (ram,0x001c089a) */
/* WARNING: Removing unreachable block (ram,0x001c08b8) */
/* WARNING: Removing unreachable block (ram,0x001c08d0) */
/* WARNING: Removing unreachable block (ram,0x001c08ce) */
/* WARNING: Removing unreachable block (ram,0x001c08d6) */
/* WARNING: Removing unreachable block (ram,0x001c08dc) */
/* WARNING: Removing unreachable block (ram,0x001c08da) */
/* WARNING: Removing unreachable block (ram,0x001c08e2) */
/* WARNING: Removing unreachable block (ram,0x001c08e8) */
/* WARNING: Removing unreachable block (ram,0x001c0910) */
/* WARNING: Removing unreachable block (ram,0x001c092a) */
/* WARNING: Removing unreachable block (ram,0x001c092c) */
/* WARNING: Removing unreachable block (ram,0x001c0930) */
/* WARNING: Removing unreachable block (ram,0x001c0934) */
/* WARNING: Removing unreachable block (ram,0x001c0938) */
/* WARNING: Removing unreachable block (ram,0x001c093c) */
/* WARNING: Removing unreachable block (ram,0x001c0948) */
/* WARNING: Removing unreachable block (ram,0x001c0962) */
/* WARNING: Removing unreachable block (ram,0x001c0964) */
/* WARNING: Removing unreachable block (ram,0x001c096a) */
/* WARNING: Removing unreachable block (ram,0x001c0970) */
/* WARNING: Removing unreachable block (ram,0x001c0974) */
/* WARNING: Removing unreachable block (ram,0x001c0978) */
/* WARNING: Removing unreachable block (ram,0x001c16e4) */
/* WARNING: Removing unreachable block (ram,0x001c16f8) */
/* WARNING: Removing unreachable block (ram,0x001c16fa) */
/* WARNING: Removing unreachable block (ram,0x001c16fc) */
/* WARNING: Removing unreachable block (ram,0x001c1704) */
/* WARNING: Removing unreachable block (ram,0x001c170e) */
/* WARNING: Removing unreachable block (ram,0x001c171a) */
/* WARNING: Removing unreachable block (ram,0x001c171e) */
/* WARNING: Removing unreachable block (ram,0x001c1720) */
/* WARNING: Removing unreachable block (ram,0x001c1728) */
/* WARNING: Removing unreachable block (ram,0x001c1730) */
/* WARNING: Removing unreachable block (ram,0x001c173c) */
/* WARNING: Removing unreachable block (ram,0x001c1750) */
/* WARNING: Removing unreachable block (ram,0x001c1752) */
/* WARNING: Removing unreachable block (ram,0x001c1754) */
/* WARNING: Removing unreachable block (ram,0x001c1756) */
/* WARNING: Removing unreachable block (ram,0x001c2532) */
/* WARNING: Removing unreachable block (ram,0x001c175e) */
/* WARNING: Removing unreachable block (ram,0x001c176e) */
/* WARNING: Removing unreachable block (ram,0x001c1778) */
/* WARNING: Removing unreachable block (ram,0x001c1782) */
/* WARNING: Removing unreachable block (ram,0x001c1798) */
/* WARNING: Removing unreachable block (ram,0x001c17ac) */
/* WARNING: Removing unreachable block (ram,0x001c17aa) */
/* WARNING: Removing unreachable block (ram,0x001c17b2) */
/* WARNING: Removing unreachable block (ram,0x001c17b8) */
/* WARNING: Removing unreachable block (ram,0x001c17b6) */
/* WARNING: Removing unreachable block (ram,0x001c17be) */
/* WARNING: Removing unreachable block (ram,0x001c17c4) */
/* WARNING: Removing unreachable block (ram,0x001c17f2) */
/* WARNING: Removing unreachable block (ram,0x001c251a) */
/* WARNING: Removing unreachable block (ram,0x001c17fa) */
/* WARNING: Removing unreachable block (ram,0x001c180a) */
/* WARNING: Removing unreachable block (ram,0x001c1816) */
/* WARNING: Removing unreachable block (ram,0x001c181a) */
/* WARNING: Removing unreachable block (ram,0x001c181c) */
/* WARNING: Removing unreachable block (ram,0x001c1824) */
/* WARNING: Removing unreachable block (ram,0x001c182c) */
/* WARNING: Removing unreachable block (ram,0x001c1838) */
/* WARNING: Removing unreachable block (ram,0x001c1852) */
/* WARNING: Removing unreachable block (ram,0x001c1854) */
/* WARNING: Removing unreachable block (ram,0x001c1856) */
/* WARNING: Removing unreachable block (ram,0x001c1858) */
/* WARNING: Removing unreachable block (ram,0x001c2510) */
/* WARNING: Removing unreachable block (ram,0x001c1860) */
/* WARNING: Removing unreachable block (ram,0x001c1876) */
/* WARNING: Removing unreachable block (ram,0x001c1880) */
/* WARNING: Removing unreachable block (ram,0x001c188a) */
/* WARNING: Removing unreachable block (ram,0x001c18b2) */
/* WARNING: Removing unreachable block (ram,0x001c18ca) */
/* WARNING: Removing unreachable block (ram,0x001c18c8) */
/* WARNING: Removing unreachable block (ram,0x001c18d0) */
/* WARNING: Removing unreachable block (ram,0x001c18d6) */
/* WARNING: Removing unreachable block (ram,0x001c18d4) */
/* WARNING: Removing unreachable block (ram,0x001c18dc) */
/* WARNING: Removing unreachable block (ram,0x001c18e6) */
/* WARNING: Removing unreachable block (ram,0x001c1910) */
/* WARNING: Removing unreachable block (ram,0x001c192a) */
/* WARNING: Removing unreachable block (ram,0x001c192c) */
/* WARNING: Removing unreachable block (ram,0x001c1930) */
/* WARNING: Removing unreachable block (ram,0x001c1934) */
/* WARNING: Removing unreachable block (ram,0x001c1938) */
/* WARNING: Removing unreachable block (ram,0x001c193c) */
/* WARNING: Removing unreachable block (ram,0x001c1946) */
/* WARNING: Removing unreachable block (ram,0x001c1960) */
/* WARNING: Removing unreachable block (ram,0x001c1962) */
/* WARNING: Removing unreachable block (ram,0x001c1966) */
/* WARNING: Removing unreachable block (ram,0x001c196a) */
/* WARNING: Removing unreachable block (ram,0x001c196e) */
/* WARNING: Removing unreachable block (ram,0x001c1972) */
/* WARNING: Removing unreachable block (ram,0x001c1ba2) */
/* WARNING: Removing unreachable block (ram,0x001c1bee) */
/* WARNING: Removing unreachable block (ram,0x001c1c04) */
/* WARNING: Removing unreachable block (ram,0x001c1c54) */
/* WARNING: Removing unreachable block (ram,0x001c1c72) */
/* WARNING: Removing unreachable block (ram,0x001c1cae) */
/* WARNING: Removing unreachable block (ram,0x001c1cc6) */
/* WARNING: Removing unreachable block (ram,0x001c1cd4) */
/* WARNING: Removing unreachable block (ram,0x001c1978) */
/* WARNING: Removing unreachable block (ram,0x001c19a4) */
/* WARNING: Removing unreachable block (ram,0x001c19be) */
/* WARNING: Removing unreachable block (ram,0x001c19c0) */
/* WARNING: Removing unreachable block (ram,0x001c19c4) */
/* WARNING: Removing unreachable block (ram,0x001c19c8) */
/* WARNING: Removing unreachable block (ram,0x001c19cc) */
/* WARNING: Removing unreachable block (ram,0x001c19d0) */
/* WARNING: Removing unreachable block (ram,0x001c19da) */
/* WARNING: Removing unreachable block (ram,0x001c19f4) */
/* WARNING: Removing unreachable block (ram,0x001c19f6) */
/* WARNING: Removing unreachable block (ram,0x001c19fa) */
/* WARNING: Removing unreachable block (ram,0x001c19fe) */
/* WARNING: Removing unreachable block (ram,0x001c1a02) */
/* WARNING: Removing unreachable block (ram,0x001c1a06) */
/* WARNING: Removing unreachable block (ram,0x001c1fb4) */
/* WARNING: Removing unreachable block (ram,0x001c1ffa) */
/* WARNING: Removing unreachable block (ram,0x001c2018) */
/* WARNING: Removing unreachable block (ram,0x001c1a0c) */
/* WARNING: Removing unreachable block (ram,0x001c1a54) */
/* WARNING: Removing unreachable block (ram,0x001c1a6a) */
/* WARNING: Removing unreachable block (ram,0x001c1ace) */
/* WARNING: Removing unreachable block (ram,0x001c1aee) */
/* WARNING: Removing unreachable block (ram,0x001c1b1c) */
/* WARNING: Removing unreachable block (ram,0x001c1b20) */
/* WARNING: Removing unreachable block (ram,0x001c1b38) */
/* WARNING: Removing unreachable block (ram,0x001c1b3e) */
/* WARNING: Removing unreachable block (ram,0x001c1b44) */
/* WARNING: Removing unreachable block (ram,0x001c097e) */
/* WARNING: Removing unreachable block (ram,0x001c09a2) */
/* WARNING: Removing unreachable block (ram,0x001c09aa) */
/* WARNING: Removing unreachable block (ram,0x001c09b4) */
/* WARNING: Removing unreachable block (ram,0x001c09c6) */
/* WARNING: Removing unreachable block (ram,0x001c09ca) */
/* WARNING: Removing unreachable block (ram,0x001c09cc) */
/* WARNING: Removing unreachable block (ram,0x001c09d4) */
/* WARNING: Removing unreachable block (ram,0x001c09dc) */
/* WARNING: Removing unreachable block (ram,0x001c09e8) */
/* WARNING: Removing unreachable block (ram,0x001c0a04) */
/* WARNING: Removing unreachable block (ram,0x001c0a06) */
/* WARNING: Removing unreachable block (ram,0x001c0a08) */
/* WARNING: Removing unreachable block (ram,0x001c0a0a) */
/* WARNING: Removing unreachable block (ram,0x001c260c) */
/* WARNING: Removing unreachable block (ram,0x001c0a12) */
/* WARNING: Removing unreachable block (ram,0x001c0a22) */
/* WARNING: Removing unreachable block (ram,0x001c0a32) */
/* WARNING: Removing unreachable block (ram,0x001c0a3c) */
/* WARNING: Removing unreachable block (ram,0x001c0a5a) */
/* WARNING: Removing unreachable block (ram,0x001c0a70) */
/* WARNING: Removing unreachable block (ram,0x001c0a6e) */
/* WARNING: Removing unreachable block (ram,0x001c0a76) */
/* WARNING: Removing unreachable block (ram,0x001c0a7e) */
/* WARNING: Removing unreachable block (ram,0x001c0a7c) */
/* WARNING: Removing unreachable block (ram,0x001c0a84) */
/* WARNING: Removing unreachable block (ram,0x001c0a8e) */
/* WARNING: Removing unreachable block (ram,0x001c0abc) */
/* WARNING: Removing unreachable block (ram,0x001c25f2) */
/* WARNING: Removing unreachable block (ram,0x001c0ac4) */
/* WARNING: Removing unreachable block (ram,0x001c0ad4) */
/* WARNING: Removing unreachable block (ram,0x001c0ae0) */
/* WARNING: Removing unreachable block (ram,0x001c0ae4) */
/* WARNING: Removing unreachable block (ram,0x001c0ae6) */
/* WARNING: Removing unreachable block (ram,0x001c0aee) */
/* WARNING: Removing unreachable block (ram,0x001c0af6) */
/* WARNING: Removing unreachable block (ram,0x001c0b02) */
/* WARNING: Removing unreachable block (ram,0x001c0b1c) */
/* WARNING: Removing unreachable block (ram,0x001c0b1e) */
/* WARNING: Removing unreachable block (ram,0x001c0b20) */
/* WARNING: Removing unreachable block (ram,0x001c0b22) */
/* WARNING: Removing unreachable block (ram,0x001c25ec) */
/* WARNING: Removing unreachable block (ram,0x001c0b2a) */
/* WARNING: Removing unreachable block (ram,0x001c0b40) */
/* WARNING: Removing unreachable block (ram,0x001c0b4a) */
/* WARNING: Removing unreachable block (ram,0x001c0b54) */
/* WARNING: Removing unreachable block (ram,0x001c0b7c) */
/* WARNING: Removing unreachable block (ram,0x001c0b94) */
/* WARNING: Removing unreachable block (ram,0x001c0b92) */
/* WARNING: Removing unreachable block (ram,0x001c0b9a) */
/* WARNING: Removing unreachable block (ram,0x001c0ba0) */
/* WARNING: Removing unreachable block (ram,0x001c0b9e) */
/* WARNING: Removing unreachable block (ram,0x001c0ba6) */
/* WARNING: Removing unreachable block (ram,0x001c0bb0) */
/* WARNING: Removing unreachable block (ram,0x001c0bd4) */
/* WARNING: Removing unreachable block (ram,0x001c0bee) */
/* WARNING: Removing unreachable block (ram,0x001c0bf2) */
/* WARNING: Removing unreachable block (ram,0x001c0bf6) */
/* WARNING: Removing unreachable block (ram,0x001c0bfa) */
/* WARNING: Removing unreachable block (ram,0x001c0bfe) */
/* WARNING: Removing unreachable block (ram,0x001c0c08) */
/* WARNING: Removing unreachable block (ram,0x001c0c22) */
/* WARNING: Removing unreachable block (ram,0x001c0c28) */
/* WARNING: Removing unreachable block (ram,0x001c0c2c) */
/* WARNING: Removing unreachable block (ram,0x001c0c32) */
/* WARNING: Removing unreachable block (ram,0x001c0c36) */
/* WARNING: Removing unreachable block (ram,0x001c1d08) */
/* WARNING: Removing unreachable block (ram,0x001c1d54) */
/* WARNING: Removing unreachable block (ram,0x001c1d6a) */
/* WARNING: Removing unreachable block (ram,0x001c1dce) */
/* WARNING: Removing unreachable block (ram,0x001c1dee) */
/* WARNING: Removing unreachable block (ram,0x001c1e1c) */
/* WARNING: Removing unreachable block (ram,0x001c1e20) */
/* WARNING: Removing unreachable block (ram,0x001c1e38) */
/* WARNING: Removing unreachable block (ram,0x001c1e3e) */
/* WARNING: Removing unreachable block (ram,0x001c1e46) */
/* WARNING: Removing unreachable block (ram,0x001c1e48) */
/* WARNING: Removing unreachable block (ram,0x001c1e64) */
/* WARNING: Removing unreachable block (ram,0x001c1b60) */
/* WARNING: Removing unreachable block (ram,0x001c1b6e) */
/* WARNING: Removing unreachable block (ram,0x001c1b88) */
/* WARNING: Removing unreachable block (ram,0x001c0c3e) */
/* WARNING: Removing unreachable block (ram,0x001c0c68) */
/* WARNING: Removing unreachable block (ram,0x001c0c7e) */
/* WARNING: Removing unreachable block (ram,0x001c0c80) */
/* WARNING: Removing unreachable block (ram,0x001c0c84) */
/* WARNING: Removing unreachable block (ram,0x001c0c88) */
/* WARNING: Removing unreachable block (ram,0x001c0c8c) */
/* WARNING: Removing unreachable block (ram,0x001c0c90) */
/* WARNING: Removing unreachable block (ram,0x001c0c98) */
/* WARNING: Removing unreachable block (ram,0x001c0cae) */
/* WARNING: Removing unreachable block (ram,0x001c0cb0) */
/* WARNING: Removing unreachable block (ram,0x001c0cb4) */
/* WARNING: Removing unreachable block (ram,0x001c0cb8) */
/* WARNING: Removing unreachable block (ram,0x001c0cbc) */
/* WARNING: Removing unreachable block (ram,0x001c0cc0) */
/* WARNING: Removing unreachable block (ram,0x001c1e66) */
/* WARNING: Removing unreachable block (ram,0x001c1eae) */
/* WARNING: Removing unreachable block (ram,0x001c1ec4) */
/* WARNING: Removing unreachable block (ram,0x001c1f14) */
/* WARNING: Removing unreachable block (ram,0x001c1f32) */
/* WARNING: Removing unreachable block (ram,0x001c1f6e) */
/* WARNING: Removing unreachable block (ram,0x001c1f86) */
/* WARNING: Removing unreachable block (ram,0x001c1f98) */
/* WARNING: Removing unreachable block (ram,0x001c1cee) */
/* WARNING: Removing unreachable block (ram,0x001c0cc6) */
/* WARNING: Removing unreachable block (ram,0x001c0d12) */
/* WARNING: Removing unreachable block (ram,0x001c0d28) */
/* WARNING: Removing unreachable block (ram,0x001c25ba) */
/* WARNING: Removing unreachable block (ram,0x001c0da8) */
/* WARNING: Removing unreachable block (ram,0x001c0dd2) */
/* WARNING: Removing unreachable block (ram,0x001c0e08) */
/* WARNING: Removing unreachable block (ram,0x001c0e0e) */
/* WARNING: Removing unreachable block (ram,0x001c0e2c) */
/* WARNING: Removing unreachable block (ram,0x001c0e30) */
/* WARNING: Removing unreachable block (ram,0x001c0e3a) */
/* WARNING: Removing unreachable block (ram,0x001c0e52) */
/* WARNING: Removing unreachable block (ram,0x001c0e6c) */
/* WARNING: Removing unreachable block (ram,0x001c0e92) */
/* WARNING: Removing unreachable block (ram,0x001c0ea8) */
/* WARNING: Removing unreachable block (ram,0x001c0eb6) */
/* WARNING: Removing unreachable block (ram,0x001c0ed8) */
/* WARNING: Removing unreachable block (ram,0x001c0ee0) */
/* WARNING: Removing unreachable block (ram,0x001c0ef0) */
/* WARNING: Removing unreachable block (ram,0x001c0efc) */
/* WARNING: Removing unreachable block (ram,0x001c0f00) */
/* WARNING: Removing unreachable block (ram,0x001c0f02) */
/* WARNING: Removing unreachable block (ram,0x001c0f0a) */
/* WARNING: Removing unreachable block (ram,0x001c0f12) */
/* WARNING: Removing unreachable block (ram,0x001c0f20) */
/* WARNING: Removing unreachable block (ram,0x001c0f3a) */
/* WARNING: Removing unreachable block (ram,0x001c0f3c) */
/* WARNING: Removing unreachable block (ram,0x001c0f3e) */
/* WARNING: Removing unreachable block (ram,0x001c0f40) */
/* WARNING: Removing unreachable block (ram,0x001c25b6) */
/* WARNING: Removing unreachable block (ram,0x001c0f48) */
/* WARNING: Removing unreachable block (ram,0x001c0f62) */
/* WARNING: Removing unreachable block (ram,0x001c0f6c) */
/* WARNING: Removing unreachable block (ram,0x001c0f76) */
/* WARNING: Removing unreachable block (ram,0x001c0f96) */
/* WARNING: Removing unreachable block (ram,0x001c0faa) */
/* WARNING: Removing unreachable block (ram,0x001c0fa8) */
/* WARNING: Removing unreachable block (ram,0x001c0fb0) */
/* WARNING: Removing unreachable block (ram,0x001c0fb6) */
/* WARNING: Removing unreachable block (ram,0x001c0fb4) */
/* WARNING: Removing unreachable block (ram,0x001c0fbc) */
/* WARNING: Removing unreachable block (ram,0x001c0fc6) */
/* WARNING: Removing unreachable block (ram,0x001c0ff0) */
/* WARNING: Removing unreachable block (ram,0x001c25a0) */
/* WARNING: Removing unreachable block (ram,0x001c0ff8) */
/* WARNING: Removing unreachable block (ram,0x001c1004) */
/* WARNING: Removing unreachable block (ram,0x001c1014) */
/* WARNING: Removing unreachable block (ram,0x001c1018) */
/* WARNING: Removing unreachable block (ram,0x001c101a) */
/* WARNING: Removing unreachable block (ram,0x001c1022) */
/* WARNING: Removing unreachable block (ram,0x001c102a) */
/* WARNING: Removing unreachable block (ram,0x001c103a) */
/* WARNING: Removing unreachable block (ram,0x001c1050) */
/* WARNING: Removing unreachable block (ram,0x001c1052) */
/* WARNING: Removing unreachable block (ram,0x001c1054) */
/* WARNING: Removing unreachable block (ram,0x001c1056) */
/* WARNING: Removing unreachable block (ram,0x001c259c) */
/* WARNING: Removing unreachable block (ram,0x001c105e) */
/* WARNING: Removing unreachable block (ram,0x001c1072) */
/* WARNING: Removing unreachable block (ram,0x001c107c) */
/* WARNING: Removing unreachable block (ram,0x001c1086) */
/* WARNING: Removing unreachable block (ram,0x001c10aa) */
/* WARNING: Removing unreachable block (ram,0x001c10c6) */
/* WARNING: Removing unreachable block (ram,0x001c10c4) */
/* WARNING: Removing unreachable block (ram,0x001c10cc) */
/* WARNING: Removing unreachable block (ram,0x001c10d2) */
/* WARNING: Removing unreachable block (ram,0x001c10d0) */
/* WARNING: Removing unreachable block (ram,0x001c10d8) */
/* WARNING: Removing unreachable block (ram,0x001c10de) */
/* WARNING: Removing unreachable block (ram,0x001c1106) */
/* WARNING: Removing unreachable block (ram,0x001c1120) */
/* WARNING: Removing unreachable block (ram,0x001c1124) */
/* WARNING: Removing unreachable block (ram,0x001c1128) */
/* WARNING: Removing unreachable block (ram,0x001c112c) */
/* WARNING: Removing unreachable block (ram,0x001c1130) */
/* WARNING: Removing unreachable block (ram,0x001c1136) */
/* WARNING: Removing unreachable block (ram,0x001c114c) */
/* WARNING: Removing unreachable block (ram,0x001c114e) */
/* WARNING: Removing unreachable block (ram,0x001c1152) */
/* WARNING: Removing unreachable block (ram,0x001c1156) */
/* WARNING: Removing unreachable block (ram,0x001c115a) */
/* WARNING: Removing unreachable block (ram,0x001c115e) */
/* WARNING: Removing unreachable block (ram,0x001c1166) */
/* WARNING: Removing unreachable block (ram,0x001c1170) */
/* WARNING: Removing unreachable block (ram,0x001c118c) */
/* WARNING: Removing unreachable block (ram,0x001c1194) */
/* WARNING: Removing unreachable block (ram,0x001c119e) */
/* WARNING: Removing unreachable block (ram,0x001c11ac) */
/* WARNING: Removing unreachable block (ram,0x001c11b0) */
/* WARNING: Removing unreachable block (ram,0x001c11b2) */
/* WARNING: Removing unreachable block (ram,0x001c11be) */
/* WARNING: Removing unreachable block (ram,0x001c11c8) */
/* WARNING: Removing unreachable block (ram,0x001c11d8) */
/* WARNING: Removing unreachable block (ram,0x001c11f2) */
/* WARNING: Removing unreachable block (ram,0x001c11f4) */
/* WARNING: Removing unreachable block (ram,0x001c11f6) */
/* WARNING: Removing unreachable block (ram,0x001c11f8) */
/* WARNING: Removing unreachable block (ram,0x001c256c) */
/* WARNING: Removing unreachable block (ram,0x001c1200) */
/* WARNING: Removing unreachable block (ram,0x001c1214) */
/* WARNING: Removing unreachable block (ram,0x001c1220) */
/* WARNING: Removing unreachable block (ram,0x001c122a) */
/* WARNING: Removing unreachable block (ram,0x001c124e) */
/* WARNING: Removing unreachable block (ram,0x001c1264) */
/* WARNING: Removing unreachable block (ram,0x001c1262) */
/* WARNING: Removing unreachable block (ram,0x001c126a) */
/* WARNING: Removing unreachable block (ram,0x001c1270) */
/* WARNING: Removing unreachable block (ram,0x001c126e) */
/* WARNING: Removing unreachable block (ram,0x001c1276) */
/* WARNING: Removing unreachable block (ram,0x001c127c) */
/* WARNING: Removing unreachable block (ram,0x001c12a6) */
/* WARNING: Removing unreachable block (ram,0x001c2556) */
/* WARNING: Removing unreachable block (ram,0x001c12ae) */
/* WARNING: Removing unreachable block (ram,0x001c12ba) */
/* WARNING: Removing unreachable block (ram,0x001c12cc) */
/* WARNING: Removing unreachable block (ram,0x001c12d0) */
/* WARNING: Removing unreachable block (ram,0x001c12d2) */
/* WARNING: Removing unreachable block (ram,0x001c12da) */
/* WARNING: Removing unreachable block (ram,0x001c12e2) */
/* WARNING: Removing unreachable block (ram,0x001c12f2) */
/* WARNING: Removing unreachable block (ram,0x001c130e) */
/* WARNING: Removing unreachable block (ram,0x001c1310) */
/* WARNING: Removing unreachable block (ram,0x001c1312) */
/* WARNING: Removing unreachable block (ram,0x001c1314) */
/* WARNING: Removing unreachable block (ram,0x001c2550) */
/* WARNING: Removing unreachable block (ram,0x001c131c) */
/* WARNING: Removing unreachable block (ram,0x001c1330) */
/* WARNING: Removing unreachable block (ram,0x001c133c) */
/* WARNING: Removing unreachable block (ram,0x001c1346) */
/* WARNING: Removing unreachable block (ram,0x001c1360) */
/* WARNING: Removing unreachable block (ram,0x001c1378) */
/* WARNING: Removing unreachable block (ram,0x001c1376) */
/* WARNING: Removing unreachable block (ram,0x001c137e) */
/* WARNING: Removing unreachable block (ram,0x001c1384) */
/* WARNING: Removing unreachable block (ram,0x001c1382) */
/* WARNING: Removing unreachable block (ram,0x001c138a) */
/* WARNING: Removing unreachable block (ram,0x001c1390) */
/* WARNING: Removing unreachable block (ram,0x001c13b2) */
/* WARNING: Removing unreachable block (ram,0x001c13cc) */
/* WARNING: Removing unreachable block (ram,0x001c13ce) */
/* WARNING: Removing unreachable block (ram,0x001c13d2) */
/* WARNING: Removing unreachable block (ram,0x001c13d6) */
/* WARNING: Removing unreachable block (ram,0x001c13da) */
/* WARNING: Removing unreachable block (ram,0x001c13de) */
/* WARNING: Removing unreachable block (ram,0x001c13e6) */
/* WARNING: Removing unreachable block (ram,0x001c1400) */
/* WARNING: Removing unreachable block (ram,0x001c1402) */
/* WARNING: Removing unreachable block (ram,0x001c1406) */
/* WARNING: Removing unreachable block (ram,0x001c140a) */
/* WARNING: Removing unreachable block (ram,0x001c140e) */
/* WARNING: Removing unreachable block (ram,0x001c1412) */
/* WARNING: Removing unreachable block (ram,0x001c141c) */
/* WARNING: Removing unreachable block (ram,0x001c16ba) */
/* WARNING: Removing unreachable block (ram,0x001c16d6) */
/* WARNING: Removing unreachable block (ram,0x001c06ca) */
/* WARNING: Removing unreachable block (ram,0x001c070e) */
/* WARNING: Removing unreachable block (ram,0x001c265e) */
/* WARNING: Removing unreachable block (ram,0x001c0716) */
/* WARNING: Removing unreachable block (ram,0x001c0720) */
/* WARNING: Removing unreachable block (ram,0x001c072e) */
/* WARNING: Removing unreachable block (ram,0x001c0732) */
/* WARNING: Removing unreachable block (ram,0x001c0734) */
/* WARNING: Removing unreachable block (ram,0x001c073c) */
/* WARNING: Removing unreachable block (ram,0x001c0744) */
/* WARNING: Removing unreachable block (ram,0x001c0750) */
/* WARNING: Removing unreachable block (ram,0x001c0764) */
/* WARNING: Removing unreachable block (ram,0x001c0766) */
/* WARNING: Removing unreachable block (ram,0x001c076a) */
/* WARNING: Removing unreachable block (ram,0x001c076c) */
/* WARNING: Removing unreachable block (ram,0x001c076e) */
/* WARNING: Removing unreachable block (ram,0x001c265a) */
/* WARNING: Removing unreachable block (ram,0x001c0776) */
/* WARNING: Removing unreachable block (ram,0x001c0786) */
/* WARNING: Removing unreachable block (ram,0x001c0792) */
/* WARNING: Removing unreachable block (ram,0x001c079c) */
/* WARNING: Removing unreachable block (ram,0x001c07b4) */
/* WARNING: Removing unreachable block (ram,0x001c07ca) */
/* WARNING: Removing unreachable block (ram,0x001c07c8) */
/* WARNING: Removing unreachable block (ram,0x001c07d0) */
/* WARNING: Removing unreachable block (ram,0x001c07d8) */
/* WARNING: Removing unreachable block (ram,0x001c07d6) */
/* WARNING: Removing unreachable block (ram,0x001c07de) */
/* WARNING: Removing unreachable block (ram,0x001c07e6) */
/* WARNING: Removing unreachable block (ram,0x001c0810) */
/* WARNING: Removing unreachable block (ram,0x001c263c) */
/* WARNING: Removing unreachable block (ram,0x001c0818) */
/* WARNING: Removing unreachable block (ram,0x001c0822) */
/* WARNING: Removing unreachable block (ram,0x001c082e) */
/* WARNING: Removing unreachable block (ram,0x001c0832) */
/* WARNING: Removing unreachable block (ram,0x001c0834) */
/* WARNING: Removing unreachable block (ram,0x001c083c) */
/* WARNING: Removing unreachable block (ram,0x001c0844) */
/* WARNING: Removing unreachable block (ram,0x001c0854) */
/* WARNING: Removing unreachable block (ram,0x001c16e0) */
/* WARNING: Removing unreachable block (ram,0x001c2328) */
/* WARNING: Removing unreachable block (ram,0x001c2356) */
/* WARNING: Removing unreachable block (ram,0x001c24be) */
/* WARNING: Removing unreachable block (ram,0x001c23ae) */
/* WARNING: Removing unreachable block (ram,0x001c23c8) */
/* WARNING: Removing unreachable block (ram,0x001c2418) */
/* WARNING: Removing unreachable block (ram,0x001c2430) */
/* WARNING: Removing unreachable block (ram,0x001c244e) */
/* WARNING: Removing unreachable block (ram,0x001c2468) */
/* WARNING: Removing unreachable block (ram,0x001c246c) */
/* WARNING: Removing unreachable block (ram,0x001c2470) */
/* WARNING: Removing unreachable block (ram,0x001c2474) */
/* WARNING: Removing unreachable block (ram,0x001c2478) */
/* WARNING: Removing unreachable block (ram,0x001c2048) */
/* WARNING: Removing unreachable block (ram,0x001c2070) */
/* WARNING: Removing unreachable block (ram,0x001c20da) */
/* WARNING: Removing unreachable block (ram,0x001c20fc) */
/* WARNING: Removing unreachable block (ram,0x001c217c) */
/* WARNING: Removing unreachable block (ram,0x001c2180) */
/* WARNING: Removing unreachable block (ram,0x001c219a) */
/* WARNING: Removing unreachable block (ram,0x001c21ba) */
/* WARNING: Removing unreachable block (ram,0x001c21ca) */
/* WARNING: Removing unreachable block (ram,0x001c21ec) */
/* WARNING: Removing unreachable block (ram,0x001c2260) */
/* WARNING: Removing unreachable block (ram,0x001c2280) */
/* WARNING: Removing unreachable block (ram,0x001c22a4) */
/* WARNING: Removing unreachable block (ram,0x001c22be) */
/* WARNING: Removing unreachable block (ram,0x001c22c0) */
/* WARNING: Removing unreachable block (ram,0x001c22c4) */
/* WARNING: Removing unreachable block (ram,0x001c22c8) */
/* WARNING: Removing unreachable block (ram,0x001c22cc) */
/* WARNING: Removing unreachable block (ram,0x001c22d0) */
/* WARNING: Removing unreachable block (ram,0x001c22dc) */
/* WARNING: Removing unreachable block (ram,0x001c22f6) */
/* WARNING: Removing unreachable block (ram,0x001c22f8) */
/* WARNING: Removing unreachable block (ram,0x001c22fc) */
/* WARNING: Removing unreachable block (ram,0x001c2300) */
/* WARNING: Removing unreachable block (ram,0x001c2304) */
/* WARNING: Removing unreachable block (ram,0x001c2308) */
/* WARNING: Removing unreachable block (ram,0x001c2312) */
/* WARNING: Removing unreachable block (ram,0x001c2480) */
/* WARNING: Removing unreachable block (ram,0x001c2488) */
/* WARNING: Removing unreachable block (ram,0x001c248e) */
/* WARNING: Removing unreachable block (ram,0x001c24a8) */
/* WARNING: Removing unreachable block (ram,0x001c24aa) */
/* WARNING: Removing unreachable block (ram,0x001c24ae) */
/* WARNING: Removing unreachable block (ram,0x001c24b2) */
/* WARNING: Removing unreachable block (ram,0x001c24b6) */
/* WARNING: Removing unreachable block (ram,0x001c24ba) */
/* WARNING: Removing unreachable block (ram,0x001c1426) */
/* WARNING: Removing unreachable block (ram,0x001c14a6) */
/* WARNING: Removing unreachable block (ram,0x001c14d4) */
/* WARNING: Removing unreachable block (ram,0x001c16b0) */
/* WARNING: Removing unreachable block (ram,0x001c15a0) */
/* WARNING: Removing unreachable block (ram,0x001c15e2) */
/* WARNING: Removing unreachable block (ram,0x001c1612) */
/* WARNING: Removing unreachable block (ram,0x001c1618) */
/* WARNING: Removing unreachable block (ram,0x001c1632) */
/* WARNING: Removing unreachable block (ram,0x001c1636) */
/* WARNING: Removing unreachable block (ram,0x001c1640) */
/* WARNING: Removing unreachable block (ram,0x001c165a) */
/* WARNING: Removing unreachable block (ram,0x001c1672) */
/* WARNING: Removing unreachable block (ram,0x001c1686) */
/* WARNING: Removing unreachable block (ram,0x001c169a) */
/* WARNING: Removing unreachable block (ram,0x001c169e) */
/* WARNING: Removing unreachable block (ram,0x001c16a2) */
/* WARNING: Removing unreachable block (ram,0x001c16a6) */

void FUN_001a1e48(uint param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 *puVar14;
  char *param2;
  int iVar15;
  void *pvVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  size_t __size;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined8 uVar35;
  double dVar36;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  int *local_bc;
  int local_b8;
  int *local_b4;
  uint local_a8;
  uint local_a4;
  double *local_a0;
  void *local_9c;
  void *local_88;
  void *local_84;
  undefined4 local_80;
  int *local_7c;
  int local_78;
  double *local_74;
  int local_70;
  int local_6c [2];
  
  iVar20 = *param_2;
  local_80 = 0;
  local_7c = (int *)0x0;
  local_78 = 0;
  local_74 = (double *)0x0;
  local_70 = 0;
  local_6c[0] = 0;
  if (iVar20 == 0) {
    iVar20 = *param_3;
    if (iVar20 == 0 || param_1 < 2) goto LAB_001a2180;
LAB_001a214a:
    local_84 = (void *)0x0;
    if (iVar20 < 1) {
      local_88 = (void *)0x0;
    }
    else {
LAB_001a1ed8:
      local_88 = (void *)FUN_001a0e84(&local_74,&local_80,local_6c,param_3,param_3 + 2,0,param_1);
    }
  }
  else {
    if (param_1 == 1 && *param_3 == 0) {
LAB_001a2180:
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      return;
    }
    if (0 < iVar20 && (0 < *param_3 && param_1 < 2)) {
      FUN_001a0cb8(param_2,param_3,param_1);
      iVar20 = *param_2;
    }
    if (iVar20 < 1) {
      iVar20 = *param_3;
      goto LAB_001a214a;
    }
    local_84 = (void *)FUN_001a0e84(&local_74,&local_80,local_6c,param_2,param_2 + 2,1,param_1);
    if (0 < *param_3) goto LAB_001a1ed8;
    local_88 = (void *)0x0;
  }
  if (local_74 == (double *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    if (local_84 != (void *)0x0) {
      free(local_84);
    }
    if (local_88 != (void *)0x0) {
      free(local_88);
    }
    return;
  }
  if (local_6c[0] << 3 == 0) {
    local_9c = (void *)0x0;
  }
  else {
    local_9c = malloc(local_6c[0] << 3);
    if (local_9c == (void *)0x0) {
      fprintf(stderr,"gpc malloc failure: %s\n","sbt creation");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  iVar20 = 0;
  FUN_001a1674(&local_70,local_9c,local_80);
  local_70 = 0;
  FUN_001a17f4(&local_80);
  if (param_2 == param_4) {
    iVar23 = *param_2;
    if (0 < iVar23) {
      iVar15 = param_2[2];
      do {
        pvVar5 = *(void **)(iVar15 + iVar20 * 8 + 4);
        if (pvVar5 != (void *)0x0) {
          free(pvVar5);
          iVar15 = param_2[2];
          iVar23 = *param_2;
          *(undefined4 *)(iVar20 * 8 + iVar15 + 4) = 0;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < iVar23);
    }
    if ((void *)param_2[1] != (void *)0x0) {
      free((void *)param_2[1]);
      param_2[1] = 0;
    }
    if ((void *)param_2[2] != (void *)0x0) {
      free((void *)param_2[2]);
      param_2[2] = 0;
    }
    *param_2 = 0;
    if (param_2 != param_3) goto LAB_001a1f28;
  }
  else {
    if (param_3 != param_4) goto LAB_001a1f28;
    iVar20 = *param_3;
    if (0 < iVar20) {
      iVar23 = param_3[2];
      iVar15 = 0;
      do {
        pvVar5 = *(void **)(iVar23 + iVar15 * 8 + 4);
        if (pvVar5 != (void *)0x0) {
          free(pvVar5);
          iVar23 = param_3[2];
          iVar20 = *param_3;
          *(undefined4 *)(iVar15 * 8 + iVar23 + 4) = 0;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar20);
    }
  }
  if ((void *)param_4[1] != (void *)0x0) {
    free((void *)param_4[1]);
    param_4[1] = 0;
  }
  if ((void *)param_4[2] != (void *)0x0) {
    free((void *)param_4[2]);
    param_4[2] = 0;
  }
  *param_4 = 0;
LAB_001a1f28:
  dVar30 = 0.0;
  uVar25 = (uint)(param_1 == 0);
  local_b4 = (int *)0x0;
  local_a0 = local_74;
  local_a8 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_bc = (int *)0x0;
  uVar26 = 0;
  dVar31 = dVar30;
LAB_001a1f6e:
  if (local_70 < local_6c[0]) {
LAB_001a1f74:
    pdVar7 = (double *)((int)local_9c + local_70 * 8);
    local_70 = local_70 + 1;
    dVar32 = *pdVar7;
    if (local_70 < local_6c[0]) {
      dVar30 = pdVar7[1];
      dVar31 = dVar30 - dVar32;
    }
    if ((local_a0 != (double *)0x0) && (dVar32 == *local_a0)) {
      for (iVar20 = *(int *)(local_a0 + 1); iVar20 != 0; iVar20 = *(int *)(iVar20 + 0x84)) {
        piVar21 = &local_78;
        iVar23 = 0;
        while (iVar15 = *piVar21, iVar15 != 0) {
          if ((*(double *)(iVar20 + 0x30) < *(double *)(iVar15 + 0x30)) ||
             ((*(double *)(iVar20 + 0x30) == *(double *)(iVar15 + 0x30) &&
              (*(double *)(iVar20 + 0x40) < *(double *)(iVar15 + 0x40))))) {
            *(int *)(iVar20 + 0x74) = iVar23;
            *(int *)(iVar20 + 0x78) = *piVar21;
            *(int *)(*piVar21 + 0x74) = iVar20;
            *piVar21 = iVar20;
            goto LAB_001a1ff2;
          }
          iVar23 = iVar15;
          piVar21 = (int *)(iVar15 + 0x78);
        }
        *piVar21 = iVar20;
        *(int *)(iVar20 + 0x74) = iVar23;
        *(undefined4 *)(iVar20 + 0x78) = 0;
LAB_001a1ff2:
      }
      local_a0 = *(double **)((int)local_a0 + 0xc);
    }
    iVar20 = local_78;
    dVar33 = *(double *)(local_78 + 0x28);
    local_b8 = local_78;
    iVar23 = *(int *)(local_78 + 0x78);
    if (*(int *)(local_78 + 0x48) == 0) {
      iVar15 = 0x4c;
    }
    else {
      iVar15 = 0x48;
    }
    *(uint *)(local_78 + *(int *)(local_78 + 0x48) * 4 + 0x4c) = (uint)(dVar32 != dVar33);
    *(undefined4 *)(iVar15 + local_78 + 4) = 0;
    *(undefined4 *)(local_78 + 100) = 0;
    if (iVar23 != 0) {
      iVar15 = iVar23;
      iVar24 = local_78;
      do {
        while( true ) {
          iVar13 = iVar15;
          iVar8 = *(int *)(iVar13 + 0x48);
          iVar15 = iVar13 + iVar8 * 4;
          iVar18 = iVar13 + (uint)(iVar8 == 0) * 4;
          *(uint *)(iVar15 + 0x4c) = (uint)(*(double *)(iVar13 + 0x28) != dVar32);
          *(undefined4 *)(iVar18 + 0x4c) = 0;
          *(undefined4 *)(iVar13 + 100) = 0;
          if (*(uint *)(iVar15 + 0x4c) != 0) break;
LAB_001a2096:
          iVar15 = *(int *)(iVar13 + 0x78);
          if (*(int *)(iVar13 + 0x78) == 0) goto LAB_001a20ea;
        }
        if (((ABS(*(double *)(iVar24 + 0x30) - *(double *)(iVar13 + 0x30)) <= 2.220446049250313e-16)
            && (ABS(*(double *)(iVar24 + 0x40) - *(double *)(iVar13 + 0x40)) <=
                2.220446049250313e-16)) && (dVar32 != *(double *)(iVar24 + 0x28))) {
          *(uint *)(iVar15 + 0x4c) = *(uint *)(iVar15 + 0x4c) ^ *(uint *)(iVar24 + iVar8 * 4 + 0x4c)
          ;
          *(undefined4 *)(iVar18 + 0x4c) = *(undefined4 *)(iVar24 + ((iVar8 == 0) + 0x12) * 4 + 4);
          *(undefined4 *)(iVar13 + 100) = 1;
          *(undefined4 *)(iVar24 + 0x4c) = 0;
          *(undefined4 *)(iVar24 + 0x50) = 0;
          *(undefined4 *)(iVar24 + 100) = 2;
          iVar24 = iVar13;
          goto LAB_001a2096;
        }
        iVar15 = *(int *)(iVar13 + 0x78);
        iVar24 = iVar13;
      } while (*(int *)(iVar13 + 0x78) != 0);
    }
LAB_001a20ea:
    iVar8 = 0;
    iVar24 = 0;
    iVar15 = local_78;
    dVar36 = -1.79769313486232e+308;
LAB_001a2106:
    uVar4 = *(uint *)(iVar15 + 0x4c);
    uVar9 = *(uint *)(iVar15 + 0x54);
    uVar19 = *(uint *)(iVar15 + 0x50);
    uVar29 = *(uint *)(iVar15 + 0x58);
    iVar18 = uVar4 + uVar9 * 2;
    iVar13 = uVar19 + uVar29 * 2;
    if (iVar13 == 0 && iVar18 == 0) goto switchD_001a2308_caseD_3;
    *(uint *)(iVar15 + 0x5c) = uVar25;
    *(uint *)(iVar15 + 0x60) = uVar26;
    switch(param_1) {
    case 0:
    case 1:
      local_cc = uVar25;
      uVar28 = uVar25;
      if ((iVar18 == 0) || (uVar26 == 0 && iVar8 == 0)) {
        if (iVar13 == 0) {
LAB_001a27c6:
          local_c8 = (uint)(iVar18 != 0 && iVar13 != 0);
          if (uVar25 != uVar26) {
            local_c8 = 0;
          }
          goto joined_r0x001a27e6;
        }
        if (uVar25 != 0) {
          local_c8 = 1;
          goto LAB_001a27ea;
        }
        if (iVar24 == 0) goto LAB_001a27c6;
        local_c8 = 1;
        local_c4 = (uint)(uVar19 != uVar26 && uVar4 != 0);
        uVar10 = 1;
LAB_001a2366:
        local_a8 = 0;
        if ((iVar8 != 0) != uVar26) {
          local_a8 = 1;
        }
      }
      else {
        local_c8 = 1;
joined_r0x001a27e6:
        if (uVar25 != 0) {
LAB_001a27ea:
          local_cc = uVar26;
          if (uVar26 != 0) {
            local_cc = 1;
          }
          uVar28 = local_cc << 2;
        }
        uVar10 = (uint)(iVar24 != 0);
        local_c4 = (uint)(uVar19 != uVar26 && uVar4 != uVar25);
        if (uVar10 != uVar25) goto LAB_001a2366;
        local_a8 = 0;
        uVar10 = uVar25;
      }
      if (uVar9 != (uVar10 ^ uVar25)) {
        uVar9 = uVar26;
        if (iVar8 != 0) {
          uVar9 = uVar26 ^ 1;
        }
        if (uVar29 != uVar9) goto LAB_001a225c;
      }
      iVar11 = 0;
      local_d0 = 0;
      break;
    case 2:
      local_cc = uVar25 ^ uVar26;
      local_a8 = uVar25;
      if (iVar24 != 0) {
        local_a8 = uVar25 ^ 1;
      }
      uVar28 = uVar26;
      if (iVar8 != 0) {
        uVar28 = uVar26 ^ 1;
      }
      local_c4 = uVar4 ^ uVar19 ^ local_cc;
      local_d0 = uVar9 ^ uVar29 ^ local_a8 ^ uVar28;
      iVar11 = local_d0 << 1;
      local_a8 = local_a8 ^ uVar28;
      uVar28 = local_cc << 2;
      local_c8 = 1;
      break;
    case 3:
      if (iVar18 == 0) {
LAB_001a2f18:
        if (uVar25 == 0) {
          local_c8 = 1;
          goto LAB_001a2ee0;
        }
        if (iVar24 == 0) goto LAB_001a2200;
        uVar28 = 4;
        local_c8 = 1;
        local_cc = 1;
      }
      else {
        if (iVar8 == 0 && uVar26 != 0) {
          if (iVar13 != 0) goto LAB_001a2f18;
LAB_001a2200:
          local_c8 = (uint)(iVar13 != 0 && iVar18 != 0);
          if (uVar25 != uVar26) {
            local_c8 = 0;
          }
        }
        else {
          local_c8 = 1;
        }
        if (uVar25 == 0) {
LAB_001a2ee0:
          local_cc = uVar26;
          if (uVar26 != 0) {
            local_cc = 1;
          }
          uVar28 = local_cc << 2;
        }
        else {
          uVar28 = 4;
          local_cc = 1;
        }
      }
      local_c4 = (uint)(uVar19 != uVar26 || uVar4 != uVar25);
      if ((iVar24 != 0) == uVar25) {
        local_a8 = (uint)((iVar8 != 0) != uVar26);
      }
      else {
        local_a8 = 1;
      }
      if (uVar9 == (iVar24 != 0 ^ uVar25)) {
        uVar9 = uVar26;
        if (iVar8 != 0) {
          uVar9 = uVar26 ^ 1;
        }
        local_d0 = (uint)(uVar9 != uVar29);
        iVar11 = local_d0 << 1;
        break;
      }
LAB_001a225c:
      iVar11 = 2;
      local_d0 = 1;
      if (iVar18 != 0) goto LAB_001a22d0;
      goto LAB_001a2268;
    default:
      iVar11 = local_d0 << 1;
      uVar28 = local_cc << 2;
    }
    if (iVar18 == 0) {
LAB_001a2268:
      iVar8 = *(int *)(&DAT_003e1420 + ((uVar26 ^ uVar19) + (iVar13 + -1) * 2 + iVar8 * 6) * 4);
    }
    else {
LAB_001a22d0:
      iVar24 = *(int *)(&DAT_003e1420 + ((uVar25 ^ uVar4) + (iVar18 + -1) * 2 + iVar24 * 6) * 4);
      if (iVar13 != 0) goto LAB_001a2268;
    }
    uVar26 = uVar26 ^ uVar19;
    uVar25 = uVar25 ^ uVar4;
    if (local_c8 == 0) goto switchD_001a2308_caseD_3;
    dVar34 = *(double *)(iVar15 + 0x30);
    uVar4 = uVar28 + iVar11 + local_a8 + local_c4 * 8;
    switch(uVar4) {
    case 1:
      if (dVar34 == dVar36) {
        iVar13 = local_bc[5];
        dVar34 = dVar36;
      }
      else {
        pdVar7 = malloc(0x18);
        if (pdVar7 == (double *)0x0) goto LAB_001a3342;
        iVar13 = local_bc[5];
        *pdVar7 = dVar34;
        uVar17 = *(undefined4 *)(iVar13 + 8);
        pdVar7[1] = dVar32;
        *(undefined4 *)(pdVar7 + 2) = uVar17;
        *(double **)(iVar13 + 8) = pdVar7;
      }
      iVar11 = *(int *)(iVar15 + 0x70);
      iVar18 = *(int *)(iVar11 + 0x14);
      *(undefined4 *)(iVar18 + 4) = 0;
      dVar36 = dVar34;
      local_c8 = uVar4;
      if (iVar18 == iVar13) {
        local_bc = (int *)0x0;
      }
      else {
        uVar17 = *(undefined4 *)(iVar13 + 0xc);
        *(undefined4 *)(*(int *)(iVar18 + 0xc) + 0x10) = *(undefined4 *)(iVar13 + 8);
        *(undefined4 *)(iVar18 + 0xc) = uVar17;
        piVar21 = local_b4;
        if (local_b4 == (int *)0x0) {
          local_bc = local_b4;
        }
        else {
          do {
            while (piVar21[5] == iVar13) {
              iVar18 = *(int *)(iVar11 + 0x14);
              *piVar21 = 0;
              piVar21[5] = iVar18;
              piVar21 = (int *)piVar21[4];
              if (piVar21 == (int *)0x0) goto LAB_001a2698;
            }
            piVar21 = (int *)piVar21[4];
          } while (piVar21 != (int *)0x0);
LAB_001a2698:
          local_bc = (int *)0x0;
        }
      }
      break;
    case 2:
      local_bc = *(int **)(iVar15 + 0x70);
      pdVar7 = malloc(0x18);
      if (pdVar7 == (double *)0x0) goto LAB_001a3342;
      iVar13 = local_bc[5];
      *pdVar7 = dVar34;
      pdVar7[1] = dVar32;
      *(undefined4 *)(pdVar7 + 2) = *(undefined4 *)(iVar13 + 8);
      *(double **)(iVar13 + 8) = pdVar7;
      dVar36 = dVar34;
      break;
    case 4:
      if (dVar34 != dVar36) {
        pdVar7 = malloc(0x18);
        if (pdVar7 != (double *)0x0) {
          iVar18 = local_bc[5];
          *pdVar7 = dVar34;
          iVar13 = *(int *)(iVar18 + 0xc);
          pdVar7[1] = dVar32;
          *(undefined4 *)(pdVar7 + 2) = 0;
          *(double **)(iVar13 + 0x10) = pdVar7;
          *(double **)(iVar18 + 0xc) = pdVar7;
          dVar36 = dVar34;
          goto LAB_001a2518;
        }
        goto LAB_001a3354;
      }
      goto LAB_001a2518;
    case 5:
      if (dVar32 == *(double *)(iVar15 + 0x18)) {
        iVar13 = *(int *)(iVar15 + 0x70);
        pdVar7 = malloc(0x18);
        if (pdVar7 != (double *)0x0) {
          iVar11 = *(int *)(iVar13 + 0x14);
          *pdVar7 = dVar34;
          pdVar7[1] = dVar32;
          iVar18 = *(int *)(iVar11 + 0xc);
          *(undefined4 *)(pdVar7 + 2) = 0;
          *(double **)(iVar18 + 0x10) = pdVar7;
          *(double **)(iVar11 + 0xc) = pdVar7;
          goto LAB_001a253c;
        }
        goto LAB_001a3354;
      }
LAB_001a253a:
      iVar13 = *(int *)(iVar15 + 0x70);
      goto LAB_001a253c;
    case 6:
      if (dVar34 == dVar36) {
        iVar13 = local_bc[5];
      }
      else {
        pdVar7 = malloc(0x18);
        if (pdVar7 == (double *)0x0) goto LAB_001a3354;
        iVar13 = local_bc[5];
        *pdVar7 = dVar34;
        iVar18 = *(int *)(iVar13 + 0xc);
        pdVar7[1] = dVar32;
        *(undefined4 *)(pdVar7 + 2) = 0;
        *(double **)(iVar18 + 0x10) = pdVar7;
        *(double **)(iVar13 + 0xc) = pdVar7;
        dVar36 = dVar34;
      }
      iVar18 = *(int *)(iVar15 + 0x70);
      iVar11 = *(int *)(iVar18 + 0x14);
      *(undefined4 *)(iVar11 + 4) = 1;
      if (iVar11 != iVar13) {
        uVar17 = *(undefined4 *)(iVar13 + 8);
        *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x10) = *(undefined4 *)(iVar11 + 8);
        *(undefined4 *)(iVar11 + 8) = uVar17;
        if (local_b4 != (int *)0x0) {
          piVar21 = local_b4;
          do {
            if (piVar21[5] == iVar13) {
              iVar11 = *(int *)(iVar18 + 0x14);
              *piVar21 = 0;
              piVar21[5] = iVar11;
            }
            piVar21 = (int *)piVar21[4];
          } while (piVar21 != (int *)0x0);
        }
      }
      *(undefined4 *)(iVar15 + 0x70) = 0;
      local_bc = malloc(0x18);
      if (local_bc == (int *)0x0) goto LAB_001a3330;
      pdVar7 = malloc(0x18);
      if (pdVar7 != (double *)0x0) goto LAB_001a2700;
      iVar13 = 0;
      goto LAB_001a330c;
    case 7:
    case 8:
      local_bc = malloc(0x18);
      if (local_bc == (int *)0x0) goto LAB_001a3330;
      pdVar7 = malloc(0x18);
      iVar13 = 0;
      if (pdVar7 == (double *)0x0) goto LAB_001a330c;
      *pdVar7 = dVar34;
      pdVar7[1] = dVar32;
      local_bc[4] = (int)local_b4;
      *(undefined4 *)(pdVar7 + 2) = 0;
      local_bc[5] = (int)local_bc;
      local_bc[2] = (int)pdVar7;
      local_bc[3] = (int)pdVar7;
      *local_bc = 1;
      *(int **)(iVar15 + 0x6c) = local_bc;
      dVar36 = dVar34;
      local_b4 = local_bc;
      break;
    case 9:
      if (dVar34 == dVar36) {
        iVar13 = local_bc[5];
      }
      else {
        pdVar7 = malloc(0x18);
        if (pdVar7 == (double *)0x0) goto LAB_001a3342;
        iVar13 = local_bc[5];
        *pdVar7 = dVar34;
        uVar17 = *(undefined4 *)(iVar13 + 8);
        pdVar7[1] = dVar32;
        *(undefined4 *)(pdVar7 + 2) = uVar17;
        *(double **)(iVar13 + 8) = pdVar7;
        dVar36 = dVar34;
      }
      iVar18 = *(int *)(iVar15 + 0x70);
      iVar11 = *(int *)(iVar18 + 0x14);
      *(undefined4 *)(iVar11 + 4) = 0;
      if (iVar11 != iVar13) {
        uVar17 = *(undefined4 *)(iVar13 + 0xc);
        *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10) = *(undefined4 *)(iVar13 + 8);
        *(undefined4 *)(iVar11 + 0xc) = uVar17;
        if (local_b4 != (int *)0x0) {
          piVar21 = local_b4;
          do {
            if (piVar21[5] == iVar13) {
              iVar11 = *(int *)(iVar18 + 0x14);
              *piVar21 = 0;
              piVar21[5] = iVar11;
            }
            piVar21 = (int *)piVar21[4];
          } while (piVar21 != (int *)0x0);
        }
      }
      *(undefined4 *)(iVar15 + 0x70) = 0;
      local_bc = malloc(0x18);
      if (local_bc == (int *)0x0) goto LAB_001a3330;
      pdVar7 = malloc(0x18);
      if (pdVar7 == (double *)0x0) {
        iVar13 = 0;
        goto LAB_001a330c;
      }
LAB_001a2700:
      local_bc[4] = (int)local_b4;
      *pdVar7 = dVar34;
      pdVar7[1] = dVar32;
      *(undefined4 *)(pdVar7 + 2) = 0;
      local_bc[5] = (int)local_bc;
      local_bc[2] = (int)pdVar7;
      local_bc[3] = (int)pdVar7;
      *local_bc = 1;
      *(int **)(iVar15 + 0x6c) = local_bc;
      local_b4 = local_bc;
      break;
    case 10:
      if (dVar32 != *(double *)(iVar15 + 0x18)) goto LAB_001a253a;
      iVar13 = *(int *)(iVar15 + 0x70);
      pdVar7 = malloc(0x18);
      if (pdVar7 == (double *)0x0) goto LAB_001a3342;
      iVar18 = *(int *)(iVar13 + 0x14);
      *pdVar7 = dVar34;
      pdVar7[1] = dVar32;
      *(undefined4 *)(pdVar7 + 2) = *(undefined4 *)(iVar18 + 8);
      *(double **)(iVar18 + 8) = pdVar7;
LAB_001a253c:
      *(int *)(iVar15 + 0x6c) = iVar13;
      dVar36 = dVar34;
      break;
    case 0xb:
      if (dVar34 != dVar36) {
        pdVar7 = malloc(0x18);
        if (pdVar7 == (double *)0x0) goto LAB_001a3342;
        iVar13 = local_bc[5];
        *pdVar7 = dVar34;
        uVar17 = *(undefined4 *)(iVar13 + 8);
        pdVar7[1] = dVar32;
        *(undefined4 *)(pdVar7 + 2) = uVar17;
        *(double **)(iVar13 + 8) = pdVar7;
        dVar36 = dVar34;
      }
LAB_001a2518:
      *(int **)(iVar15 + 0x6c) = local_bc;
      local_bc = (int *)0x0;
      break;
    case 0xd:
      local_bc = *(int **)(iVar15 + 0x70);
      pdVar7 = malloc(0x18);
      if (pdVar7 == (double *)0x0) goto LAB_001a3354;
      iVar18 = local_bc[5];
      *pdVar7 = dVar34;
      pdVar7[1] = dVar32;
      iVar13 = *(int *)(iVar18 + 0xc);
      *(undefined4 *)(pdVar7 + 2) = 0;
      *(double **)(iVar13 + 0x10) = pdVar7;
      *(double **)(iVar18 + 0xc) = pdVar7;
      *(undefined4 *)(iVar15 + 0x70) = 0;
      dVar36 = dVar34;
      break;
    case 0xe:
      if (dVar34 == dVar36) {
        iVar13 = local_bc[5];
        dVar34 = dVar36;
      }
      else {
        pdVar7 = malloc(0x18);
        if (pdVar7 == (double *)0x0) goto LAB_001a3354;
        iVar13 = local_bc[5];
        *pdVar7 = dVar34;
        iVar18 = *(int *)(iVar13 + 0xc);
        pdVar7[1] = dVar32;
        *(undefined4 *)(pdVar7 + 2) = 0;
        *(double **)(iVar18 + 0x10) = pdVar7;
        *(double **)(iVar13 + 0xc) = pdVar7;
      }
      iVar18 = *(int *)(iVar15 + 0x70);
      iVar11 = *(int *)(iVar18 + 0x14);
      *(undefined4 *)(iVar11 + 4) = 1;
      if (iVar11 != iVar13) {
        uVar17 = *(undefined4 *)(iVar13 + 8);
        *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x10) = *(undefined4 *)(iVar11 + 8);
        *(undefined4 *)(iVar11 + 8) = uVar17;
        if (local_b4 != (int *)0x0) {
          piVar21 = local_b4;
          do {
            if (piVar21[5] == iVar13) {
              iVar11 = *(int *)(iVar18 + 0x14);
              *piVar21 = 0;
              piVar21[5] = iVar11;
            }
            piVar21 = (int *)piVar21[4];
          } while (piVar21 != (int *)0x0);
        }
      }
      *(undefined4 *)(iVar15 + 0x70) = 0;
      iVar15 = *(int *)(iVar15 + 0x78);
      local_bc = (int *)0x0;
      dVar36 = dVar34;
      goto joined_r0x001a23e8;
    }
switchD_001a2308_caseD_3:
    iVar15 = *(int *)(iVar15 + 0x78);
joined_r0x001a23e8:
    if (iVar15 == 0) goto LAB_001a23ec;
    goto LAB_001a2106;
  }
LAB_001a29a0:
  iVar20 = 0;
  param_4[2] = 0;
  param_4[1] = 0;
  if (local_b4 == (int *)0x0) {
    *param_4 = 0;
    goto joined_r0x001a2a84;
  }
  piVar21 = local_b4;
  do {
    if (*piVar21 != 0) {
      pvVar5 = *(void **)(piVar21[5] + 8);
      if (pvVar5 != (void *)0x0) {
        iVar23 = 0;
        pvVar16 = pvVar5;
        do {
          pvVar16 = *(void **)((int)pvVar16 + 0x10);
          iVar23 = iVar23 + 1;
        } while (pvVar16 != (void *)0x0);
        if (2 < iVar23) {
          *piVar21 = iVar23;
          iVar20 = iVar20 + 1;
          goto LAB_001a29da;
        }
        do {
          pvVar16 = *(void **)((int)pvVar5 + 0x10);
          free(pvVar5);
          pvVar5 = pvVar16;
        } while (pvVar16 != (void *)0x0);
      }
      *piVar21 = 0;
    }
LAB_001a29da:
    piVar21 = (int *)piVar21[4];
  } while (piVar21 != (int *)0x0);
  *param_4 = iVar20;
  if (iVar20 == 0) {
    do {
      pvVar5 = (void *)local_b4[4];
      free(local_b4);
      if (pvVar5 == (void *)0x0) break;
      local_b4 = *(int **)((int)pvVar5 + 0x10);
      free(pvVar5);
    } while (local_b4 != (int *)0x0);
  }
  else {
    if (iVar20 << 2 == 0) {
      param_4[1] = 0;
    }
    else {
      pvVar5 = malloc(iVar20 << 2);
      param_4[1] = (int)pvVar5;
      if (pvVar5 == (void *)0x0) {
        fprintf(stderr,"gpc malloc failure: %s\n","hole flag table creation");
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
    if (iVar20 << 3 == 0) {
      param_4[2] = 0;
    }
    else {
      pvVar5 = malloc(iVar20 << 3);
      param_4[2] = (int)pvVar5;
      if (pvVar5 == (void *)0x0) {
        param2 = "contour creation";
        goto LAB_001a31e2;
      }
    }
    iVar20 = 0;
    do {
      piVar21 = (int *)local_b4[4];
      if (*local_b4 != 0) {
        iVar24 = local_b4[5];
        iVar23 = param_4[2];
        iVar8 = iVar23 + iVar20 * 8;
        *(undefined4 *)(param_4[1] + iVar20 * 4) = *(undefined4 *)(iVar24 + 4);
        iVar15 = *local_b4;
        *(int *)(iVar23 + iVar20 * 8) = iVar15;
        __size = iVar15 * 0x10;
        if (__size == 0) {
          *(undefined4 *)(iVar8 + 4) = 0;
          pvVar5 = (void *)0x0;
        }
        else {
          pvVar5 = malloc(__size);
          *(void **)(iVar8 + 4) = pvVar5;
          if (pvVar5 == (void *)0x0) {
            param2 = "vertex creation";
LAB_001a31e2:
            fprintf(stderr,"gpc malloc failure: %s\n",param2);
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
        }
        puVar14 = *(undefined8 **)(iVar24 + 8);
        if (puVar14 != (undefined8 *)0x0) {
          while( true ) {
            __size = __size - 0x10;
            puVar22 = *(undefined8 **)(puVar14 + 2);
            uVar35 = puVar14[1];
            *(undefined8 *)((int)pvVar5 + __size) = *puVar14;
            ((undefined8 *)((int)pvVar5 + __size))[1] = uVar35;
            free(puVar14);
            if (puVar22 == (undefined8 *)0x0) break;
            pvVar5 = *(void **)(param_4[2] + iVar20 * 8 + 4);
            puVar14 = puVar22;
          }
        }
        iVar20 = iVar20 + 1;
      }
      free(local_b4);
      local_b4 = piVar21;
    } while (piVar21 != (int *)0x0);
  }
joined_r0x001a2a84:
  while (local_7c != (int *)0x0) {
    piVar21 = (int *)local_7c[6];
    free(local_7c);
    local_7c = piVar21;
  }
  local_7c = (int *)0x0;
  while (local_74 != (double *)0x0) {
    pdVar7 = *(double **)((int)local_74 + 0xc);
    free(local_74);
    local_74 = pdVar7;
  }
  if (local_88 != (void *)0x0) {
    free(local_88);
  }
  if (local_84 != (void *)0x0) {
    free(local_84);
  }
  if (local_9c == (void *)0x0) {
    return;
  }
  free(local_9c);
  return;
LAB_001a23ec:
  bVar3 = false;
  iVar15 = iVar20;
  if (dVar32 != dVar33) goto LAB_001a244e;
LAB_001a240e:
  iVar15 = *(int *)(iVar20 + 0x74);
  if (iVar15 == 0) {
    if (iVar23 == 0) goto LAB_001a3064;
    bVar3 = true;
    local_b8 = iVar23;
LAB_001a241a:
    *(int *)(iVar23 + 0x74) = iVar15;
  }
  else {
    *(int *)(iVar15 + 0x78) = iVar23;
    if (iVar23 != 0) goto LAB_001a241a;
  }
  if ((iVar15 != 0 && *(int *)(iVar20 + 0x68) == 1) && (*(int *)(iVar15 + 0x68) == 2)) {
    uVar17 = *(undefined4 *)(iVar20 + 0x70);
    *(undefined4 *)(iVar15 + 0x68) = 0;
    *(undefined4 *)(iVar15 + 0x70) = uVar17;
    if ((*(int *)(iVar15 + 0x74) != 0) && (*(int *)(*(int *)(iVar15 + 0x74) + 0x68) == 2)) {
      *(undefined4 *)(iVar15 + 0x68) = 1;
    }
  }
  iVar20 = *(int *)(iVar20 + 0x78);
  while (iVar20 != 0) {
    while( true ) {
      dVar33 = *(double *)(iVar20 + 0x28);
      iVar23 = *(int *)(iVar20 + 0x78);
      iVar15 = iVar20;
      if (dVar32 == dVar33) goto LAB_001a240e;
LAB_001a244e:
      iVar20 = iVar23;
      if (dVar30 != dVar33) break;
      *(undefined4 *)(iVar15 + 0x38) = *(undefined4 *)(iVar15 + 0x20);
      *(undefined4 *)(iVar15 + 0x3c) = *(undefined4 *)(iVar15 + 0x24);
      if (iVar20 == 0) goto LAB_001a2468;
    }
    *(double *)(iVar15 + 0x38) =
         *(double *)(iVar15 + 0x10) +
         (dVar30 - *(double *)(iVar15 + 0x18)) * *(double *)(iVar15 + 0x40);
  }
LAB_001a2468:
  if (bVar3) {
    iVar23 = local_b8;
LAB_001a3064:
    local_78 = iVar23;
  }
  if (local_6c[0] <= local_70) goto LAB_001a1f6e;
  FUN_001a0820(SUB84(dVar31,0),&local_7c,local_78);
  if (local_7c == (int *)0x0) goto LAB_001a292a;
  piVar21 = local_7c;
  do {
    iVar23 = *piVar21;
    iVar20 = piVar21[1];
    uVar4 = *(uint *)(iVar23 + 0x4c);
    if (uVar4 == 0) {
      uVar9 = *(uint *)(iVar23 + 0x50);
      if (uVar9 != 0) {
        uVar19 = *(uint *)(iVar20 + 0x4c);
        if (uVar19 != 0) {
          iVar15 = *(int *)(iVar20 + 0x6c);
          uVar35 = *(undefined8 *)(piVar21 + 2);
          local_b8 = *(int *)(iVar23 + 0x6c);
          dVar33 = dVar32 + *(double *)(piVar21 + 4);
          goto LAB_001a2e6e;
        }
        goto LAB_001a2ea0;
      }
      if (*(int *)(iVar20 + 0x4c) != 0) goto LAB_001a28e8;
      iVar15 = *(int *)(iVar20 + 0x50);
      goto LAB_001a2904;
    }
    uVar19 = *(uint *)(iVar20 + 0x4c);
    uVar9 = *(uint *)(iVar23 + 0x50);
    if (uVar19 == 0) {
LAB_001a2ea0:
      if (*(int *)(iVar20 + 0x50) != 0) {
        local_b8 = *(int *)(iVar23 + 0x6c);
        iVar15 = *(int *)(iVar20 + 0x6c);
        uVar35 = *(undefined8 *)(piVar21 + 2);
        dVar33 = dVar32 + *(double *)(piVar21 + 4);
        if (uVar4 == 0) {
          uVar19 = 0;
          if (*(int *)(iVar23 + 0x5c) != 0) {
            iVar24 = *(int *)(iVar20 + 0x5c);
            goto joined_r0x001a2fc8;
          }
          goto LAB_001a2e76;
        }
        if (*(int *)(iVar23 + 0x5c) == 0) {
          uVar19 = 0;
          goto LAB_001a24d6;
        }
        uVar19 = 0;
        uVar28 = 1;
        uVar10 = 0;
        uVar29 = 2;
        goto LAB_001a24da;
      }
      uVar19 = 0;
      if (uVar4 != 0) goto LAB_001a28dc;
      iVar15 = 0;
      goto LAB_001a28f4;
    }
    local_b8 = *(int *)(iVar23 + 0x6c);
    iVar15 = *(int *)(iVar20 + 0x6c);
    dVar33 = dVar32 + *(double *)(piVar21 + 4);
    uVar35 = *(undefined8 *)(piVar21 + 2);
    if (*(int *)(iVar23 + 0x5c) == 0) {
LAB_001a24d6:
      uVar28 = 0;
      uVar29 = 3;
      uVar10 = 1;
LAB_001a24da:
      if (uVar9 == 0) goto LAB_001a2e84;
LAB_001a24e2:
      if (*(int *)(iVar23 + 0x60) == 0) goto LAB_001a2ef0;
      if (*(int *)(iVar20 + 0x50) == 0) {
        uVar6 = 0;
        uVar27 = 0;
        uVar28 = uVar10;
        local_a4 = uVar10;
        goto LAB_001a24f8;
      }
LAB_001a2e8c:
      if (*(int *)(iVar20 + 0x60) == 0) {
        uVar6 = 0;
        uVar27 = 0;
        uVar28 = uVar10;
        local_a4 = uVar10;
      }
      else {
LAB_001a2ef0:
        local_a4 = 1;
        uVar6 = 1;
        uVar29 = 3;
        uVar27 = uVar10;
      }
    }
    else {
LAB_001a2e6e:
      iVar24 = *(int *)(iVar20 + 0x5c);
joined_r0x001a2fc8:
      if (iVar24 != 0) {
        uVar28 = 0;
        uVar29 = 3;
        uVar10 = 1;
        goto LAB_001a24da;
      }
LAB_001a2e76:
      uVar10 = 0;
      uVar28 = 1;
      uVar29 = 2;
      if (uVar9 != 0) goto LAB_001a24e2;
LAB_001a2e84:
      if (*(int *)(iVar20 + 0x50) != 0) goto LAB_001a2e8c;
      if ((*(int *)(iVar23 + 0x60) != 0) && (*(int *)(iVar20 + 0x60) != 0)) goto LAB_001a2ef0;
      uVar6 = 0;
      uVar27 = uVar9;
      uVar28 = uVar10;
      local_a4 = uVar10;
    }
LAB_001a24f8:
    switch(param_1) {
    case 0:
    case 1:
      if (uVar10 == uVar19) {
        local_d0 = 0;
        uVar29 = uVar27;
      }
      else {
        local_d0 = (uint)(*(uint *)(iVar20 + 0x50) != uVar6);
        uVar29 = uVar27 + local_d0 * 2;
      }
      local_cc = (uint)(uVar10 != uVar4 && uVar6 != uVar9);
      local_a8 = uVar27;
      if ((uVar4 == (uVar10 ^ uVar19)) || ((*(uint *)(iVar20 + 0x50) ^ uVar6) == uVar9)) {
        iVar24 = 0;
        local_c4 = 0;
      }
      else {
        local_c4 = 1;
        iVar24 = 8;
      }
      break;
    case 2:
      local_c4 = *(uint *)(iVar20 + 0x50) ^ uVar6;
      local_cc = uVar4 ^ uVar9 ^ uVar10 ^ uVar6;
      local_d0 = uVar10 ^ uVar19 ^ local_c4;
      local_c4 = uVar10 ^ uVar19 ^ uVar4 ^ uVar9 ^ local_c4;
      uVar29 = uVar28 + local_d0 * 2;
      iVar24 = local_c4 << 3;
      local_a8 = uVar28;
      break;
    case 3:
      if (uVar10 == uVar19) {
        local_d0 = (uint)(*(uint *)(iVar20 + 0x50) != uVar6);
        uVar29 = local_a4 + local_d0 * 2;
      }
      else {
        local_d0 = 1;
      }
      local_cc = (uint)(uVar6 != uVar9 || uVar10 != uVar4);
      if (uVar4 == (uVar10 ^ uVar19)) {
        local_a8 = local_a4;
        local_c4 = (uint)((*(uint *)(iVar20 + 0x50) ^ uVar6) != uVar9);
        iVar24 = local_c4 << 3;
      }
      else {
        local_c4 = 1;
        local_a8 = local_a4;
        iVar24 = 8;
      }
      break;
    default:
      iVar24 = local_c4 << 3;
      uVar29 = local_a8 + local_d0 * 2;
    }
    switch(iVar24 + uVar29 + local_cc * 4) {
    case 1:
      if (local_b8 != 0 && iVar15 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) {
LAB_001a3342:
                    /* WARNING: Subroutine does not return */
          FUN_0001bd98();
        }
        iVar24 = *(int *)(iVar15 + 0x14);
        iVar8 = *(int *)(local_b8 + 0x14);
        *puVar14 = uVar35;
        uVar17 = *(undefined4 *)(iVar8 + 8);
        puVar14[1] = dVar33;
        *(undefined4 *)(puVar14 + 2) = uVar17;
        *(undefined8 **)(iVar8 + 8) = puVar14;
        *(undefined4 *)(iVar24 + 4) = 0;
        if (iVar24 != iVar8) {
          uVar17 = *(undefined4 *)(iVar8 + 0xc);
          *(undefined8 **)(*(int *)(iVar24 + 0xc) + 0x10) = puVar14;
          *(undefined4 *)(iVar24 + 0xc) = uVar17;
          if (local_b4 != (int *)0x0) {
            piVar12 = local_b4;
            do {
              if (piVar12[5] == iVar8) {
                iVar24 = *(int *)(iVar15 + 0x14);
                *piVar12 = 0;
                piVar12[5] = iVar24;
              }
              piVar12 = (int *)piVar12[4];
            } while (piVar12 != (int *)0x0);
          }
        }
        goto LAB_001a2dc4;
      }
      break;
    case 2:
      if (iVar15 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a3342;
        iVar24 = *(int *)(iVar15 + 0x14);
        *puVar14 = uVar35;
        puVar14[1] = dVar33;
        *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(iVar24 + 8);
        *(undefined8 **)(iVar24 + 8) = puVar14;
        *(int *)(iVar23 + 0x6c) = iVar15;
        *(undefined4 *)(iVar20 + 0x6c) = 0;
      }
      break;
    case 4:
      if (local_b8 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) {
LAB_001a3354:
                    /* WARNING: Subroutine does not return */
          FUN_0001bd98();
        }
        iVar15 = *(int *)(local_b8 + 0x14);
        *puVar14 = uVar35;
        puVar14[1] = dVar33;
        iVar24 = *(int *)(iVar15 + 0xc);
        *(undefined4 *)(puVar14 + 2) = 0;
        *(undefined8 **)(iVar24 + 0x10) = puVar14;
        *(undefined8 **)(iVar15 + 0xc) = puVar14;
        *(int *)(iVar20 + 0x6c) = local_b8;
        *(undefined4 *)(iVar23 + 0x6c) = 0;
      }
      break;
    case 6:
      if (local_b8 != 0 && iVar15 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a3354;
        iVar24 = *(int *)(local_b8 + 0x14);
        iVar8 = *(int *)(iVar15 + 0x14);
        *puVar14 = uVar35;
        iVar13 = *(int *)(iVar24 + 0xc);
        *(undefined4 *)(puVar14 + 2) = 0;
        puVar14[1] = dVar33;
        *(undefined8 **)(iVar13 + 0x10) = puVar14;
        *(undefined8 **)(iVar24 + 0xc) = puVar14;
        *(undefined4 *)(iVar8 + 4) = 1;
        if (iVar8 != iVar24) {
          uVar17 = *(undefined4 *)(iVar24 + 8);
          *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(iVar8 + 8);
          *(undefined4 *)(iVar8 + 8) = uVar17;
          if (local_b4 != (int *)0x0) {
            piVar12 = local_b4;
            do {
              if (piVar12[5] == iVar24) {
                iVar8 = *(int *)(iVar15 + 0x14);
                *piVar12 = 0;
                piVar12[5] = iVar8;
              }
              piVar12 = (int *)piVar12[4];
            } while (piVar12 != (int *)0x0);
          }
        }
        piVar12 = malloc(0x18);
        if (piVar12 == (int *)0x0) goto LAB_001a3330;
        puVar14 = malloc(0x18);
        goto joined_r0x001a2cec;
      }
      break;
    case 7:
      piVar12 = malloc(0x18);
      if (piVar12 == (int *)0x0) {
LAB_001a3330:
        iVar13 = FUN_0001bdc8();
LAB_001a330c:
        fprintf(stderr,"gpc malloc failure: %s\n","vertex node creation");
                    /* WARNING: Subroutine does not return */
        exit(iVar13);
      }
      puVar14 = malloc(0x18);
      goto joined_r0x001a2cec;
    case 8:
      piVar12 = malloc(0x18);
      if (piVar12 == (int *)0x0) goto LAB_001a3330;
      puVar14 = malloc(0x18);
joined_r0x001a2cec:
      if (puVar14 == (undefined8 *)0x0) {
LAB_001a2be4:
        fprintf(stderr,"gpc malloc failure: %s\n","vertex node creation");
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      *puVar14 = uVar35;
      *(undefined4 *)(puVar14 + 2) = 0;
      puVar14[1] = dVar33;
      *piVar12 = 1;
      piVar12[5] = (int)piVar12;
      piVar12[4] = (int)local_b4;
      piVar12[2] = (int)puVar14;
      piVar12[3] = (int)puVar14;
      *(int **)(iVar23 + 0x6c) = piVar12;
      *(int **)(iVar20 + 0x6c) = piVar12;
      local_b4 = piVar12;
      break;
    case 9:
      if (local_b8 != 0 && iVar15 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a3342;
        iVar24 = *(int *)(iVar15 + 0x14);
        iVar8 = *(int *)(local_b8 + 0x14);
        *puVar14 = uVar35;
        uVar17 = *(undefined4 *)(iVar8 + 8);
        puVar14[1] = dVar33;
        *(undefined4 *)(puVar14 + 2) = uVar17;
        *(undefined8 **)(iVar8 + 8) = puVar14;
        *(undefined4 *)(iVar24 + 4) = 0;
        if (iVar24 != iVar8) {
          uVar17 = *(undefined4 *)(iVar8 + 0xc);
          *(undefined8 **)(*(int *)(iVar24 + 0xc) + 0x10) = puVar14;
          *(undefined4 *)(iVar24 + 0xc) = uVar17;
          if (local_b4 != (int *)0x0) {
            piVar12 = local_b4;
            do {
              if (piVar12[5] == iVar8) {
                iVar24 = *(int *)(iVar15 + 0x14);
                *piVar12 = 0;
                piVar12[5] = iVar24;
              }
              piVar12 = (int *)piVar12[4];
            } while (piVar12 != (int *)0x0);
          }
        }
        piVar12 = malloc(0x18);
        if (piVar12 == (int *)0x0) goto LAB_001a3330;
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a2be4;
        *puVar14 = uVar35;
        puVar14[1] = dVar33;
        piVar12[4] = (int)local_b4;
        *(undefined4 *)(puVar14 + 2) = 0;
        piVar12[5] = (int)piVar12;
        *piVar12 = 1;
        piVar12[2] = (int)puVar14;
        piVar12[3] = (int)puVar14;
        *(int **)(iVar23 + 0x6c) = piVar12;
        *(int **)(iVar20 + 0x6c) = piVar12;
        local_b4 = piVar12;
      }
      break;
    case 0xb:
      if (local_b8 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a3342;
        iVar15 = *(int *)(local_b8 + 0x14);
        *puVar14 = uVar35;
        puVar14[1] = dVar33;
        *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(iVar15 + 8);
        *(undefined8 **)(iVar15 + 8) = puVar14;
        *(int *)(iVar20 + 0x6c) = local_b8;
        *(undefined4 *)(iVar23 + 0x6c) = 0;
      }
      break;
    case 0xd:
      if (iVar15 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a3354;
        iVar8 = *(int *)(iVar15 + 0x14);
        *puVar14 = uVar35;
        puVar14[1] = dVar33;
        iVar24 = *(int *)(iVar8 + 0xc);
        *(undefined4 *)(puVar14 + 2) = 0;
        *(undefined8 **)(iVar24 + 0x10) = puVar14;
        *(undefined8 **)(iVar8 + 0xc) = puVar14;
        *(int *)(iVar23 + 0x6c) = iVar15;
        *(undefined4 *)(iVar20 + 0x6c) = 0;
      }
      break;
    case 0xe:
      if (local_b8 != 0 && iVar15 != 0) {
        puVar14 = malloc(0x18);
        if (puVar14 == (undefined8 *)0x0) goto LAB_001a3354;
        iVar24 = *(int *)(local_b8 + 0x14);
        iVar8 = *(int *)(iVar15 + 0x14);
        *puVar14 = uVar35;
        iVar13 = *(int *)(iVar24 + 0xc);
        *(undefined4 *)(puVar14 + 2) = 0;
        puVar14[1] = dVar33;
        *(undefined8 **)(iVar13 + 0x10) = puVar14;
        *(undefined8 **)(iVar24 + 0xc) = puVar14;
        *(undefined4 *)(iVar8 + 4) = 1;
        if (iVar8 != iVar24) {
          uVar17 = *(undefined4 *)(iVar24 + 8);
          *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(iVar8 + 8);
          *(undefined4 *)(iVar8 + 8) = uVar17;
          if (local_b4 != (int *)0x0) {
            piVar12 = local_b4;
            do {
              if (piVar12[5] == iVar24) {
                iVar8 = *(int *)(iVar15 + 0x14);
                *piVar12 = 0;
                piVar12[5] = iVar8;
              }
              piVar12 = (int *)piVar12[4];
            } while (piVar12 != (int *)0x0);
            *(undefined4 *)(iVar23 + 0x6c) = 0;
            *(undefined4 *)(iVar20 + 0x6c) = 0;
            break;
          }
        }
LAB_001a2dc4:
        *(undefined4 *)(iVar23 + 0x6c) = 0;
        *(undefined4 *)(iVar20 + 0x6c) = 0;
      }
    }
    if (uVar4 != 0) {
LAB_001a28dc:
      *(uint *)(iVar20 + 0x5c) = (uint)(*(int *)(iVar20 + 0x5c) == 0);
    }
    if (uVar19 != 0) {
LAB_001a28e8:
      *(uint *)(iVar23 + 0x5c) = (uint)(*(int *)(iVar23 + 0x5c) == 0);
    }
    iVar15 = *(int *)(iVar20 + 0x50);
LAB_001a28f4:
    if (uVar9 != 0) {
      *(uint *)(iVar20 + 0x60) = (uint)(*(int *)(iVar20 + 0x60) == 0);
    }
LAB_001a2904:
    if (iVar15 != 0) {
      *(uint *)(iVar23 + 0x60) = (uint)(*(int *)(iVar23 + 0x60) == 0);
    }
    FUN_001a0ab0(&local_78,iVar23,iVar20);
    piVar21 = (int *)piVar21[6];
  } while (piVar21 != (int *)0x0);
LAB_001a292a:
  if (local_78 != 0) {
    bVar3 = false;
    iVar20 = local_78;
    iVar23 = local_78;
    do {
      iVar15 = *(int *)(iVar20 + 0x80);
      iVar24 = *(int *)(iVar20 + 0x78);
      bVar1 = *(double *)(iVar20 + 0x28) == dVar30;
      bVar2 = iVar15 != 0 && bVar1;
      if (iVar15 != 0 && bVar1) {
        iVar8 = *(int *)(iVar20 + 0x74);
        *(undefined4 *)(iVar15 + 0x70) = *(undefined4 *)(iVar20 + 0x6c);
        *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar20 + 100);
        *(undefined4 *)(iVar15 + 0x54) = *(undefined4 *)(iVar20 + 0x4c);
        *(undefined4 *)(iVar15 + 0x58) = *(undefined4 *)(iVar20 + 0x50);
        if (iVar8 == 0) {
          iVar23 = iVar15;
        }
        else {
          *(int *)(iVar8 + 0x78) = iVar15;
          bVar2 = bVar3;
        }
        if (iVar24 != 0) {
          *(int *)(iVar24 + 0x74) = iVar15;
        }
        *(int *)(iVar15 + 0x74) = iVar8;
        *(int *)(iVar15 + 0x78) = iVar24;
        bVar3 = bVar2;
      }
      else {
        *(undefined4 *)(iVar20 + 0x68) = *(undefined4 *)(iVar20 + 100);
        *(undefined4 *)(iVar20 + 0x70) = *(undefined4 *)(iVar20 + 0x6c);
        *(undefined4 *)(iVar20 + 0x54) = *(undefined4 *)(iVar20 + 0x4c);
        *(undefined4 *)(iVar20 + 0x58) = *(undefined4 *)(iVar20 + 0x50);
        *(undefined8 *)(iVar20 + 0x30) = *(undefined8 *)(iVar20 + 0x38);
      }
      *(undefined4 *)(iVar20 + 0x6c) = 0;
      iVar20 = iVar24;
    } while (iVar24 != 0);
    if (bVar3) {
      local_78 = iVar23;
    }
  }
  if (local_6c[0] <= local_70) goto LAB_001a29a0;
  goto LAB_001a1f74;
}

