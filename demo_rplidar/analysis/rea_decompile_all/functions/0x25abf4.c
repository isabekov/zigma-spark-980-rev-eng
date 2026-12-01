// rea decompile_all
// name: FUN_0025abf4
// address: 0x25abf4
// body: available
// range: 0x25abf4-0x25ac17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025abf4(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)FUN_0025a0f8();
  iVar4 = *piVar2;
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x14);
  *puVar5 = *(undefined4 *)(iVar4 + 0x10);
  puVar5[1] = uVar3;
  bVar1 = *(byte *)(iVar4 + 6);
  puVar5[2] = (uint)bVar1;
  *(undefined4 **)(param_1 + 0xc) = puVar5 + 4;
  return bVar1 & 0xf;
}

