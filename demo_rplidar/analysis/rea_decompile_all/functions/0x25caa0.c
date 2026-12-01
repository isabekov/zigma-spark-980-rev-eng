// rea decompile_all
// name: FUN_0025caa0
// address: 0x25caa0
// body: available
// range: 0x25caa0-0x25caf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025caa0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = param_5;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *(undefined1 *)(param_1 + 0x74);
  uVar2 = *(undefined2 *)(param_1 + 0x6c);
  iVar3 = FUN_0025c194();
  if (iVar3 != 0) {
    param_4 = param_4 + *(int *)(param_1 + 0x20);
    FUN_0025d294(param_1,param_4);
    FUN_0025c000(param_1,iVar3,param_4);
    *(undefined4 *)(param_1 + 0x14) = uVar5;
    *(undefined1 *)(param_1 + 0x74) = uVar1;
    *(undefined2 *)(param_1 + 0x6c) = uVar2;
    FUN_0025c2d4(param_1);
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  return iVar3;
}

