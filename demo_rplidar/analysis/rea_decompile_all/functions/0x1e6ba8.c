// rea decompile_all
// name: FUN_001e6ba8
// address: 0x1e6ba8
// body: available
// range: 0x1e6ba8-0x1e6bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e6bc4 to 0x19608 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6ba8(short *param_1)

{
  float fVar1;
  
  if (param_1 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("tmd",
                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/control/turn-motion.c"
                  ,0x11,"turn_motion_init");
  }
  *(undefined1 *)(param_1 + 1) = 0;
  fVar1 = (float)FUN_000a2aa0();
  fVar1 = 41000.0 / (fVar1 / 2.0);
  *param_1 = (ushort)(0.0 < fVar1) * (short)(int)fVar1;
  return;
}

