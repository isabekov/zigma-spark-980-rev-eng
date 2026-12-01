// rea decompile_all
// name: FUN_00059998
// address: 0x59998
// body: available
// range: 0x59998-0x59a15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00059998(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  param_1 = param_1 + 0xc;
  puVar2 = param_3 + ((((uint)(param_2 - param_1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  puVar1 = param_3;
  do {
    if (param_3 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      *puVar1 = *(undefined4 *)(param_1 + -0xc);
      *(undefined4 *)(param_1 + -0xc) = 0;
      uVar3 = puVar1[1];
      puVar1[1] = *(undefined4 *)(param_1 + -8);
      *(undefined4 *)(param_1 + -8) = uVar3;
      uVar3 = puVar1[2];
      puVar1[2] = *(undefined4 *)(param_1 + -4);
      *(undefined4 *)(param_1 + -4) = uVar3;
    }
    param_3 = param_3 + 3;
    param_1 = param_1 + 0xc;
    puVar1 = puVar1 + 3;
  } while (param_3 != puVar2);
  return param_3;
}

