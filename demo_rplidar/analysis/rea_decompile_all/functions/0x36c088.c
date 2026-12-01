// rea decompile_all
// name: FUN_0036c088
// address: 0x36c088
// body: available
// range: 0x36c088-0x36c119 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0036c088(int *param_1,int *param_2,int *param_3,int *param_4)

{
  void *pvVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    if (*param_2 == 0) {
      return 0xfffffffe;
    }
    if (*param_3 == 0) {
      return 0xfffffffe;
    }
    iVar2 = *param_4;
  }
  else {
    if (*param_3 == 0) {
      return 0xfffffffe;
    }
    iVar2 = *param_4;
    if (*param_2 == 0) {
      *param_4 = iVar2 << 1;
      pvVar1 = (void *)thunk_FUN_0027f95c(iVar2 << 4);
      *param_2 = (int)pvVar1;
      if (pvVar1 == (void *)0x0) {
        return 0xfffffffd;
      }
      memcpy(pvVar1,(void *)*param_3,iVar2 << 3);
      *param_3 = *param_2;
      thunk_FUN_0027f94c(*param_1);
      *param_1 = 0;
      return 0;
    }
  }
  *param_4 = iVar2 << 1;
  pvVar1 = (void *)thunk_FUN_0027f95c(iVar2 << 4);
  *param_1 = (int)pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffd;
  }
  memcpy(pvVar1,(void *)*param_3,iVar2 << 3);
  *param_3 = *param_1;
  thunk_FUN_0027f94c(*param_2);
  *param_2 = 0;
  return 0;
}

