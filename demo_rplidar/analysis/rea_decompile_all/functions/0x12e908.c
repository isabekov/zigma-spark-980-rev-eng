// rea decompile_all
// name: FUN_0012e908
// address: 0x12e908
// body: available
// range: 0x12e908-0x12e951 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012e908(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  iVar1 = *(int *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0012e85c();
    *(int *)(param_1 + 8) = iVar1;
    iVar2 = iVar1;
    while (*(int *)(iVar2 + 8) != 0) {
      iVar2 = *(int *)(iVar2 + 8);
    }
    *(int *)(param_1 + 0xc) = iVar2;
    while (*(int *)(iVar1 + 0xc) != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  return param_1;
}

