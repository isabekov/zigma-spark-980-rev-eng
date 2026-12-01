// rea decompile_all
// name: FUN_0039f52c
// address: 0x39f52c
// body: available
// range: 0x39f52c-0x39f629 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0039f52c(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_420 [1024];
  
  if (*(int *)(param_1 + 0x1c8) == param_2) {
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x1cc) = param_3;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    iVar5 = *param_6;
    iVar7 = *param_4;
    if (param_5 == 0) {
      iVar2 = 0;
      iVar4 = 0;
      while( true ) {
        uVar6 = iVar5 + iVar4;
        uVar3 = uVar6;
        if (0x3ff < uVar6) {
          uVar3 = 0x400;
        }
        *(int *)(param_1 + 0x1d0) = iVar2 + iVar7;
        if (uVar6 == uVar3) {
          uVar1 = 4;
        }
        else {
          uVar1 = 0;
        }
        *(undefined1 **)(param_1 + 0x1d8) = auStack_420;
        *(uint *)(param_1 + 0x1dc) = uVar3;
        iVar5 = uVar6 - uVar3;
        iVar7 = FUN_003afd88(param_1 + 0x1cc,uVar1);
        if (iVar7 != 0) break;
        iVar2 = *(int *)(param_1 + 0x1d0);
        iVar4 = *(int *)(param_1 + 0x1dc);
        iVar7 = 0;
      }
      *(undefined4 *)(param_1 + 0x1d8) = 0;
    }
    else {
      iVar4 = 0;
      *(int *)(param_1 + 0x1d8) = param_5;
      while( true ) {
        iVar2 = iVar2 + iVar5;
        iVar5 = iVar2;
        if (iVar2 == -1) {
          iVar5 = -1;
        }
        *(int *)(param_1 + 0x1d0) = iVar4 + iVar7;
        *(int *)(param_1 + 0x1dc) = iVar5;
        if (iVar2 == iVar5) {
          uVar1 = 4;
        }
        else {
          uVar1 = 0;
        }
        iVar5 = iVar2 - iVar5;
        iVar7 = FUN_003afd88(param_1 + 0x1cc,uVar1);
        if (iVar7 != 0) break;
        iVar4 = *(int *)(param_1 + 0x1d0);
        iVar2 = *(int *)(param_1 + 0x1dc);
        iVar7 = 0;
      }
    }
    iVar2 = *(int *)(param_1 + 0x1d0);
    iVar5 = iVar5 + *(int *)(param_1 + 0x1dc);
    if (iVar5 != 0) {
      *param_6 = *param_6 - iVar5;
    }
    if (iVar2 != 0) {
      *param_4 = *param_4 - iVar2;
    }
    FUN_00390628(param_1,iVar7);
  }
  else {
    iVar7 = -2;
    *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
  }
  return iVar7;
}

