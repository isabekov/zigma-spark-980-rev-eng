// rea decompile_all
// name: FUN_0026102c
// address: 0x26102c
// body: available
// range: 0x26102c-0x26104b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026102c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0025e5b0(param_1,0,0,0x24,param_4);
  sVar1 = *(short *)(param_1 + 6);
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(iVar3 + 0xc) = iVar2;
  *(int *)(iVar2 + 8) = iVar3;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(short *)(param_1 + 6) = sVar1 + 1;
  return;
}

