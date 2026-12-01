// rea decompile_all
// name: FUN_000c0a7c
// address: 0xc0a7c
// body: available
// range: 0xc0a7c-0xc0b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000c0a7c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  param_2 = param_2 - (int)param_1;
  iVar3 = (param_2 >> 4) * -0x33333333;
  puVar1 = param_3;
  if (0 < iVar3) {
    do {
      uVar5 = param_1[1];
      iVar3 = iVar3 + -1;
      uVar4 = param_1[0xc];
      uVar2 = param_1[8];
      *puVar1 = *param_1;
      puVar1[1] = uVar5;
      uVar5 = param_1[3];
      puVar1[2] = param_1[2];
      puVar1[3] = uVar5;
      uVar5 = param_1[4];
      uVar6 = param_1[5];
      puVar1[8] = uVar2;
      uVar2 = param_1[9];
      puVar1[4] = uVar5;
      puVar1[5] = uVar6;
      puVar1[9] = uVar2;
      puVar1[10] = param_1[10];
      uVar5 = param_1[0xb];
      puVar1[0xc] = uVar4;
      uVar2 = param_1[0xd];
      puVar1[0xb] = uVar5;
      puVar1[0xd] = uVar2;
      puVar1[0xe] = param_1[0xe];
      puVar1[0xf] = param_1[0xf];
      puVar1[0x10] = param_1[0x10];
      param_1 = param_1 + 0x14;
      puVar1 = puVar1 + 0x14;
    } while (iVar3 != 0);
    param_3 = (undefined4 *)((int)param_3 + param_2);
  }
  return param_3;
}

