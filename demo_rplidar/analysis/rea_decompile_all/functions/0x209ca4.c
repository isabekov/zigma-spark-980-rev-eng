// rea decompile_all
// name: FUN_00209ca4
// address: 0x209ca4
// body: available
// range: 0x209abc-0x209b09 inclusive
// range: 0x209ca4-0x209cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209ca4(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  
  if ((param_2 < 0) || ((param_1[1] - *param_1 >> 2) * -0xf0f0f0f <= param_2)) {
    return;
  }
  iVar2 = *param_1 + param_2 * 0x44;
  pvVar1 = *(void **)(iVar2 + 0x1c);
  *(void **)(iVar2 + 0x20) = pvVar1;
  if (*(void **)(iVar2 + 0x24) != pvVar1) {
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  pvVar1 = *(void **)(iVar2 + 0x28);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(void **)(iVar2 + 0x2c) = pvVar1;
  *(undefined4 *)(iVar2 + 8) = 0;
  if (*(void **)(iVar2 + 0x30) != pvVar1) {
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      return;
    }
  }
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  return;
}

