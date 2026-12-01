// rea decompile_all
// name: FUN_00260640
// address: 0x260640
// body: available
// range: 0x260640-0x2606b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260640(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [28];
  
  iVar4 = *(int *)(param_1 + 0x30);
  uVar1 = *(undefined1 *)(iVar4 + 0x2c);
  if (*(int *)(param_1 + 0x10) == 0x124) {
    FUN_0025f028(param_1,auStack_50);
  }
  else {
    FUN_00260618();
  }
  *param_3 = *param_3 + 1;
  FUN_0025eff8(param_1,0x3d);
  uVar2 = FUN_00266ebc(iVar4,auStack_50);
  FUN_002602f0(param_1,auStack_38,0);
  uVar5 = *(undefined4 *)(*param_2 + 8);
  uVar3 = FUN_00266ebc(iVar4,auStack_38);
  FUN_002669c4(iVar4,10,uVar5,uVar2,uVar3);
  *(undefined1 *)(iVar4 + 0x2c) = uVar1;
  return;
}

