// rea decompile_all
// name: FUN_0039f928
// address: 0x39f928
// body: available
// range: 0x39f928-0x39fa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0039f928(int param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0x400;
  if (param_5 == 0) {
    do {
      if (*(int *)(param_1 + 0x1d0) == 0) {
        uVar4 = *param_3;
        if (uVar4 <= uVar6) {
          uVar6 = uVar4;
        }
        *param_3 = uVar4 - uVar6;
        if (uVar6 != 0) {
          FUN_0039f908(param_1,param_2,uVar6);
        }
        *(undefined4 *)(param_1 + 0x1cc) = param_2;
        *(uint *)(param_1 + 0x1d0) = uVar6;
      }
      if (*(int *)(param_1 + 0x1dc) == 0) {
        iVar2 = *param_4;
        *param_4 = 0;
        *(int *)(param_1 + 0x1dc) = iVar2;
      }
      if (*param_3 == 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 0;
      }
      iVar2 = FUN_003afd88(param_1 + 0x1cc,uVar1);
      if (iVar2 != 0) goto LAB_0039fa0e;
    } while ((*param_4 != 0) || (*(int *)(param_1 + 0x1dc) != 0));
    iVar5 = 0;
    iVar3 = 0;
    iVar2 = 0;
  }
  else {
    do {
      if (*(int *)(param_1 + 0x1d0) == 0) {
        uVar4 = *param_3;
        if (uVar4 <= uVar6) {
          uVar6 = uVar4;
        }
        *param_3 = uVar4 - uVar6;
        if (uVar6 != 0) {
          FUN_0039f908(param_1,param_2,uVar6);
        }
        *(undefined4 *)(param_1 + 0x1cc) = param_2;
        *(uint *)(param_1 + 0x1d0) = uVar6;
      }
      if (*(int *)(param_1 + 0x1dc) == 0) {
        iVar2 = *param_4;
        *param_4 = 0;
        *(int *)(param_1 + 0x1dc) = iVar2;
      }
      if (*param_3 == 0) {
        uVar1 = 4;
      }
      else {
        uVar1 = 0;
      }
      iVar2 = FUN_003afd88(param_1 + 0x1cc,uVar1);
      if (iVar2 != 0) goto LAB_0039fa0e;
    } while ((*param_4 != 0) || (*(int *)(param_1 + 0x1dc) != 0));
    iVar5 = 0;
    iVar3 = 0;
    iVar2 = 0;
  }
LAB_0039fa14:
  *param_4 = iVar5 + iVar3;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  FUN_00390628(param_1,iVar2);
  return iVar2;
LAB_0039fa0e:
  iVar3 = *param_4;
  iVar5 = *(int *)(param_1 + 0x1dc);
  goto LAB_0039fa14;
}

