// rea decompile_all
// name: FUN_001ae490
// address: 0x1ae490
// body: available
// range: 0x1ae490-0x1ae509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001ae490(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar1 = param_3;
  puVar2 = param_1;
  do {
    if (puVar1 != (undefined4 *)0x0) {
      uVar4 = *puVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = 0;
      uVar3 = puVar2[1];
      *puVar1 = uVar4;
      puVar1[1] = uVar3;
      puVar2[1] = 0;
      uVar3 = puVar1[2];
      puVar1[2] = puVar2[2];
      puVar2[2] = uVar3;
      uVar3 = puVar1[3];
      puVar1[3] = puVar2[3];
      puVar2[3] = uVar3;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[4] = 0;
      puVar1[4] = puVar2[4];
      puVar2[4] = 0;
      uVar3 = puVar1[5];
      puVar1[5] = puVar2[5];
      puVar2[5] = uVar3;
      uVar3 = puVar1[6];
      puVar1[6] = puVar2[6];
      puVar2[6] = uVar3;
    }
    puVar2 = puVar2 + 7;
    puVar1 = puVar1 + 7;
  } while (param_2 != puVar2);
  return param_3 + ((((uint)((int)param_2 - (int)(param_1 + 7)) >> 2) * 0x36db6db7 & 0x3fffffff) + 1
                   ) * 7;
}

