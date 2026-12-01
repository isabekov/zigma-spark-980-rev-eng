// rea decompile_all
// name: FUN_001a3394
// address: 0x1a3394
// body: available
// range: 0x19c50-0x19c51 inclusive
// range: 0x1a3394-0x1a3427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a3424 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a3394(int *param_1,int param_2,void *param_3,int param_4)

{
  void *__dest;
  int *piVar1;
  
  if ((param_2 < 0) || (*param_1 <= param_2)) {
    return;
  }
  piVar1 = (int *)(param_1[2] + param_2 * 8);
  if (*(int *)(param_1[2] + param_2 * 8) < param_4) {
    if ((void *)piVar1[1] != (void *)0x0) {
      free((void *)piVar1[1]);
      piVar1 = (int *)(param_1[2] + param_2 * 8);
      piVar1[1] = 0;
    }
    if (param_4 << 4 == 0) {
      piVar1[1] = 0;
      __dest = (void *)0x0;
    }
    else {
      __dest = malloc(param_4 << 4);
      piVar1[1] = (int)__dest;
      if (__dest == (void *)0x0) {
        fprintf(stderr,"gpc malloc failure: %s\n","vertex creation");
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
    *piVar1 = param_4;
  }
  else {
    __dest = (void *)piVar1[1];
    *piVar1 = param_4;
  }
  memcpy(__dest,param_3,param_4 << 4);
  return;
}

