// rea decompile_all
// name: FUN_00264d04
// address: 0x264d04
// body: available
// range: 0x264d04-0x264d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00264d04(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *__src;
  uint uVar2;
  uint __n;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = *param_1;
  do {
    if (uVar2 == 0) {
      iVar1 = FUN_00264cc4(param_1);
      if (iVar1 == -1) {
        return param_3;
      }
      uVar2 = *param_1 + 1;
      __src = (void *)(param_1[1] - 1);
      *param_1 = uVar2;
      param_1[1] = (uint)__src;
    }
    else {
      __src = (void *)param_1[1];
    }
    __n = uVar2;
    if (param_3 <= uVar2) {
      __n = param_3;
    }
    memcpy(param_2,__src,__n);
    param_3 = param_3 - __n;
    param_2 = (void *)((int)param_2 + __n);
    uVar2 = *param_1 - __n;
    *param_1 = uVar2;
    param_1[1] = param_1[1] + __n;
  } while (param_3 != 0);
  return 0;
}

