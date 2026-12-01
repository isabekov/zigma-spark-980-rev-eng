// rea decompile_all
// name: FUN_000c1150
// address: 0xc1150
// body: available
// range: 0xc1150-0xc11d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000c1150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar2 = param_3;
  puVar3 = param_1;
  do {
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = *puVar3;
      uVar1 = *(undefined1 *)(puVar3 + 7);
      puVar2[1] = puVar3[1];
      uVar5 = puVar3[2];
      *puVar2 = uVar4;
      puVar2[2] = uVar5;
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      uVar5 = puVar3[6];
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[8] = 0;
      uVar4 = puVar3[8];
      *(undefined1 *)(puVar2 + 7) = uVar1;
      puVar2[6] = uVar5;
      puVar2[8] = uVar4;
      puVar3[8] = 0;
      uVar4 = puVar2[9];
      puVar2[9] = puVar3[9];
      puVar3[9] = uVar4;
      uVar4 = puVar2[10];
      puVar2[10] = puVar3[10];
      puVar3[10] = uVar4;
    }
    puVar3 = puVar3 + 0xb;
    puVar2 = puVar2 + 0xb;
  } while (param_2 != puVar3);
  return param_3 + (((uint)((int)param_2 - (int)(param_1 + 0xb)) >> 2) * 0x3a2e8ba3 & 0x3fffffff) *
                   0xb + 0xb;
}

