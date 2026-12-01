// rea decompile_all
// name: FUN_001aa030
// address: 0x1aa030
// body: available
// range: 0x1aa030-0x1aa217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa030(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    *param_3 = param_2;
    return;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  *param_3 = 0;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      piVar9 = (int *)(*(int *)(param_1 + 0x10) + -4);
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc) + -4);
      iVar4 = 0;
      uVar8 = 0;
      do {
        iVar1 = __aeabi_uidiv(param_2,puVar7[1]);
        piVar9 = piVar9 + 1;
        uVar8 = uVar8 + 1;
        iVar4 = *piVar9 * iVar1 + iVar4;
        *param_3 = iVar4;
        puVar7 = puVar7 + 1;
        __aeabi_uidivmod(param_2,*puVar7);
        param_2 = extraout_r1;
      } while (uVar8 < *(uint *)(param_1 + 0x14));
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar10 = iVar4 + -1;
      piVar9 = *(int **)(param_1 + 0x10);
      iVar1 = __aeabi_uidiv(param_2,*(undefined4 *)(iVar3 + iVar10 * 4));
      iVar1 = piVar9[iVar10] * iVar1;
      *param_3 = iVar1;
      __aeabi_uidivmod(param_2,*(undefined4 *)(iVar3 + iVar10 * 4));
      if (iVar10 != 0) {
        if (iVar4 - 2U < 8) {
          uVar11 = extraout_r1_00;
        }
        else {
          puVar7 = (undefined4 *)(iVar10 * 4 + 4 + iVar3);
          piVar6 = piVar9 + iVar4;
          iVar4 = iVar10;
          uVar11 = extraout_r1_00;
          do {
            iVar2 = __aeabi_uidiv(uVar11,puVar7[-2]);
            iVar10 = iVar4 + -8;
            HintPreloadData(piVar6 + -9);
            HintPreloadData(puVar7 + -9);
            puVar5 = puVar7 + -8;
            iVar1 = piVar6[-2] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(uVar11,puVar7[-2]);
            iVar2 = __aeabi_uidiv(extraout_r1_01,puVar7[-3]);
            iVar1 = piVar6[-3] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_01,puVar7[-3]);
            iVar2 = __aeabi_uidiv(extraout_r1_02,puVar7[-4]);
            iVar1 = piVar6[-4] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_02,puVar7[-4]);
            iVar2 = __aeabi_uidiv(extraout_r1_03,puVar7[-5]);
            iVar1 = piVar6[-5] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_03,puVar7[-5]);
            iVar2 = __aeabi_uidiv(extraout_r1_04,puVar7[-6]);
            iVar1 = piVar6[-6] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_04,puVar7[-6]);
            iVar2 = __aeabi_uidiv(extraout_r1_05,puVar7[-7]);
            iVar1 = piVar6[-7] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_05,puVar7[-7]);
            iVar2 = __aeabi_uidiv(extraout_r1_06,*puVar5);
            iVar1 = piVar6[-8] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_06,*puVar5);
            iVar2 = __aeabi_uidiv(extraout_r1_07,puVar7[-9]);
            iVar1 = piVar6[-9] * iVar2 + iVar1;
            *param_3 = iVar1;
            __aeabi_uidivmod(extraout_r1_07,puVar7[-9]);
            uVar8 = iVar4 - 9;
            puVar7 = puVar5;
            piVar6 = piVar6 + -8;
            iVar4 = iVar10;
            uVar11 = extraout_r1_08;
          } while (7 < uVar8);
        }
        puVar7 = (undefined4 *)(iVar3 + iVar10 * 4);
        piVar6 = piVar9 + iVar10;
        do {
          iVar4 = __aeabi_uidiv(uVar11,puVar7[-1]);
          piVar6 = piVar6 + -1;
          iVar1 = *piVar6 * iVar4 + iVar1;
          *param_3 = iVar1;
          puVar7 = puVar7 + -1;
          __aeabi_uidivmod(uVar11,*puVar7);
          uVar11 = extraout_r1_09;
        } while (piVar9 != piVar6);
        return;
      }
    }
  }
  return;
}

