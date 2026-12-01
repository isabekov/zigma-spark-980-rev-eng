// rea decompile_all
// name: FUN_0025e2b8
// address: 0x25e2b8
// body: available
// range: 0x25e2b8-0x25e2dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e2b8(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  puVar2 = (undefined4 *)FUN_0025e5b0(param_1,0,param_2 & 0xf,param_3,param_4);
  bVar1 = *(byte *)(iVar3 + 0x3c);
  *(byte *)(puVar2 + 1) = param_2;
  *(byte *)((int)puVar2 + 5) = bVar1 & 3;
  *puVar2 = *(undefined4 *)(iVar3 + 0x40);
  *(undefined4 **)(iVar3 + 0x40) = puVar2;
  return;
}

