// rea decompile_all
// name: FUN_00255dc4
// address: 0x255dc4
// body: available
// range: 0x255dc4-0x255e01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x255dfe to 0x193ec <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255dc4(void)

{
  _union_1051 local_94;
  sigset_t sStack_90;
  
  FUN_00255d24(1,0x255c19,0);
  memset(&local_94,0,0x8c);
  sigemptyset(&sStack_90);
  local_94.sa_handler = (__sighandler_t)0x0;
  sigaction(6,(sigaction *)&local_94,(sigaction *)0x0);
                    /* WARNING: Subroutine does not return */
  abort();
}

