// rea decompile_all
// name: FUN_003afc14
// address: 0x3afc14
// body: available
// range: 0x3afbbc-0x3afc11 inclusive
// range: 0x3afc14-0x3afc2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003afc14(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_1 == 0) || (iVar4 = *(int *)(param_1 + 0x1c), iVar4 == 0)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(iVar4 + 0x28) = 0;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  if ((param_1 == 0) || (puVar3 = *(undefined4 **)(param_1 + 0x1c), puVar3 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  uVar1 = puVar3[2];
  puVar3[7] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (uVar1 != 0) {
    *(uint *)(param_1 + 0x30) = uVar1 & 1;
  }
  puVar2 = puVar3 + 0x14c;
  puVar3[5] = 0x8000;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[3] = 0;
  puVar3[8] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x1b] = puVar2;
  puVar3[0x14] = puVar2;
  puVar3[0x13] = puVar2;
  puVar3[0x6f0] = 1;
  puVar3[0x6f1] = 0xffffffff;
  return 0;
}

