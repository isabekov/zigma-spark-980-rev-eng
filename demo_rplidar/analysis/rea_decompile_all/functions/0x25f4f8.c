// rea decompile_all
// name: FUN_0025f4f8
// address: 0x25f4f8
// body: available
// range: 0x25f4f8-0x25f531 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f4f8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x44);
  iVar1 = *(int *)(iVar3 + 0x10);
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0xc) + 8);
  while (iVar2 < iVar1) {
    if (*(int *)(*(int *)(iVar3 + 0xc) + iVar2 * 0x10) == *param_2) {
      FUN_0025f460(param_1,iVar2,param_2[1],(char)param_2[3],param_4);
      iVar1 = *(int *)(iVar3 + 0x10);
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  return;
}

