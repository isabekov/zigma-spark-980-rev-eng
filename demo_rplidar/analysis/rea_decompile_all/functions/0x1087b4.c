// rea decompile_all
// name: FUN_001087b4
// address: 0x1087b4
// body: available
// range: 0x1087b4-0x1087eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001087b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0002fc74(param_1,*(undefined4 *)(param_1 + 8),param_3,param_4,param_4);
  iVar2 = param_1 + 4;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = *(int *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar1 != 0) {
    *(int *)(param_1 + 8) = iVar1;
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(int *)(iVar1 + 4) = iVar2;
    *(undefined4 *)(param_2 + 8) = 0;
    *(int *)(param_2 + 0xc) = param_2 + 4;
    *(int *)(param_2 + 0x10) = param_2 + 4;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  return;
}

