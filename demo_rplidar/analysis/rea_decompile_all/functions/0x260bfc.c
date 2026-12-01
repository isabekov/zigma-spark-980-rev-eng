// rea decompile_all
// name: FUN_00260bfc
// address: 0x260bfc
// body: available
// range: 0x260bfc-0x260ce9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260bfc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  
  iVar4 = *(int *)(param_1 + 0x30);
  FUN_0025f078(iVar4,3);
  FUN_0025eff8(param_1,0x103);
  if (param_5 == 0) {
    iVar1 = FUN_00266900(iVar4);
  }
  else {
    iVar1 = FUN_002669dc(iVar4,0x28,param_2,0x1fffe);
  }
  local_24 = *(undefined1 *)(iVar4 + 0x2a);
  local_22 = 0;
  local_23 = 0;
  iVar3 = *(int *)(*(int *)(iVar4 + 8) + 0x44);
  local_2c = *(undefined4 *)(iVar3 + 0x1c);
  local_28 = *(undefined4 *)(iVar3 + 0x10);
  local_30 = *(undefined4 *)(iVar4 + 0xc);
  *(undefined4 **)(iVar4 + 0xc) = &local_30;
  FUN_0025f078(*(undefined4 *)(param_1 + 0x30),param_4);
  FUN_00266a44(iVar4,param_4);
  FUN_00260bc0(param_1);
  FUN_0025f6d0(iVar4);
  FUN_00266948(iVar4,iVar1);
  if (param_5 == 0) {
    FUN_002669c4(iVar4,0x29,param_2,0,param_4);
    FUN_0026748c(iVar4,param_3);
    uVar2 = FUN_002669dc(iVar4,0x2a,param_2 + 2,0x1fffe);
  }
  else {
    uVar2 = FUN_002669dc(iVar4,0x27,param_2,0x1fffe);
  }
  FUN_0026695c(iVar4,uVar2,iVar1 + 1);
  FUN_0026748c(iVar4,param_3);
  return;
}

