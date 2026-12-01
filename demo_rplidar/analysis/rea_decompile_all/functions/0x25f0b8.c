// rea decompile_all
// name: FUN_0025f0b8
// address: 0x25f0b8
// body: available
// range: 0x25f0b8-0x25f115 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025f0b8(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,undefined4 param_5
                ,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_3[1];
  if (iVar3 < param_3[2]) {
    iVar1 = *param_3;
  }
  else {
    iVar1 = FUN_0025e610(*param_2,*param_3,param_3 + 2,0x10,0x7fff,"labels/gotos");
    *param_3 = iVar1;
  }
  iVar2 = *param_1;
  *(undefined4 *)(iVar1 + iVar3 * 0x10) = param_4;
  iVar1 = iVar1 + iVar3 * 0x10;
  *(undefined4 *)(iVar1 + 8) = param_5;
  *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(iVar2 + 0x2a);
  *(undefined4 *)(iVar1 + 4) = param_6;
  param_3[1] = iVar3 + 1;
  return iVar3;
}

