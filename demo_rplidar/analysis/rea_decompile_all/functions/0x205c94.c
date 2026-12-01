// rea decompile_all
// name: FUN_00205c94
// address: 0x205c94
// body: available
// range: 0x205c94-0x205cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205c94(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  memset(param_1,0,0x78);
  pvVar1 = (void *)param_1[0x1e];
  uVar2 = *DAT_00471164;
  param_1[1] = 2;
  param_1[0x1f] = pvVar1;
  *param_1 = uVar2;
  if ((void *)param_1[0x20] != pvVar1) {
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  pvVar1 = (void *)param_1[0x21];
  param_1[0x22] = pvVar1;
  if ((void *)param_1[0x23] != pvVar1) {
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
      return;
    }
  }
  return;
}

