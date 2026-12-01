// rea decompile_all
// name: FUN_001b1fcc
// address: 0x1b1fcc
// body: available
// range: 0x1b1fcc-0x1b22af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001b1fcc(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  int *piVar5;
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
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  int local_2c [2];
  
  param_1[2] = param_3;
  *param_1 = (int)param_2;
  iVar3 = param_2[5];
  param_1[1] = 0;
  FUN_001a541c(param_1 + 3,iVar3);
  if (param_2[6] != 0) {
    if ((char)param_2[8] != '\0') {
      FUN_001b1c78(param_2,0,local_2c);
      param_1[1] = *param_2 + param_3 * 8 + local_2c[0] * 8;
      return param_1;
    }
    if (param_3 < (uint)param_2[6]) {
      iVar3 = param_1[3];
      if (param_2[7] == 0) {
        if (param_2[5] != 0) {
          puVar13 = (undefined4 *)(iVar3 + -4);
          puVar10 = (undefined4 *)(param_2[3] + -4);
          uVar9 = 0;
          uVar4 = param_3;
          do {
            uVar1 = __aeabi_uidiv(uVar4,puVar10[1]);
            puVar13 = puVar13 + 1;
            *puVar13 = uVar1;
            puVar10 = puVar10 + 1;
            uVar9 = uVar9 + 1;
            __aeabi_uidivmod(uVar4,*puVar10);
            uVar4 = extraout_r1;
          } while (uVar9 < (uint)param_2[5]);
        }
      }
      else {
        iVar11 = param_2[5];
        puVar10 = (undefined4 *)param_2[3];
        iVar12 = iVar11 + -1;
        uVar1 = __aeabi_uidiv(param_3,puVar10[iVar12]);
        *(undefined4 *)(iVar3 + iVar12 * 4) = uVar1;
        puVar13 = (undefined4 *)(iVar3 + iVar12 * 4);
        __aeabi_uidivmod(param_3,puVar10[iVar12]);
        if (iVar12 != 0) {
          if (iVar11 - 2U < 8) {
            uVar1 = extraout_r1_00;
          }
          else {
            puVar6 = puVar10 + iVar11;
            uVar1 = extraout_r1_00;
            iVar3 = iVar12;
            puVar8 = puVar13;
            do {
              puVar13 = puVar8 + -8;
              uVar2 = __aeabi_uidiv(uVar1,puVar6[-2]);
              HintPreloadData(puVar6 + -9);
              iVar12 = iVar3 + -8;
              puVar8[-1] = uVar2;
              puVar7 = puVar6 + -8;
              __aeabi_uidivmod(uVar1,puVar6[-2]);
              HintPreloadData(puVar13);
              uVar1 = __aeabi_uidiv(extraout_r1_01,puVar6[-3]);
              puVar8[-2] = uVar1;
              __aeabi_uidivmod(extraout_r1_01,puVar6[-3]);
              uVar1 = __aeabi_uidiv(extraout_r1_02,puVar6[-4]);
              puVar8[-3] = uVar1;
              __aeabi_uidivmod(extraout_r1_02,puVar6[-4]);
              uVar1 = __aeabi_uidiv(extraout_r1_03,puVar6[-5]);
              puVar8[-4] = uVar1;
              __aeabi_uidivmod(extraout_r1_03,puVar6[-5]);
              uVar1 = __aeabi_uidiv(extraout_r1_04,puVar6[-6]);
              puVar8[-5] = uVar1;
              __aeabi_uidivmod(extraout_r1_04,puVar6[-6]);
              uVar1 = __aeabi_uidiv(extraout_r1_05,puVar6[-7]);
              puVar8[-6] = uVar1;
              __aeabi_uidivmod(extraout_r1_05,puVar6[-7]);
              uVar1 = __aeabi_uidiv(extraout_r1_06,*puVar7);
              puVar8[-7] = uVar1;
              __aeabi_uidivmod(extraout_r1_06,*puVar7);
              uVar1 = __aeabi_uidiv(extraout_r1_07,puVar6[-9]);
              *puVar13 = uVar1;
              __aeabi_uidivmod(extraout_r1_07,puVar6[-9]);
              uVar9 = iVar3 - 9;
              puVar6 = puVar7;
              uVar1 = extraout_r1_08;
              iVar3 = iVar12;
              puVar8 = puVar13;
            } while (7 < uVar9);
          }
          puVar8 = puVar10 + iVar12;
          do {
            uVar2 = __aeabi_uidiv(uVar1,puVar8[-1]);
            puVar13 = puVar13 + -1;
            *puVar13 = uVar2;
            puVar8 = puVar8 + -1;
            __aeabi_uidivmod(uVar1,*puVar8);
            uVar1 = extraout_r1_09;
          } while (puVar8 != puVar10);
        }
      }
      FUN_001b1c78(param_2,param_3,local_2c);
      param_1[1] = *param_2 + local_2c[0] * 8;
      return param_1;
    }
    if (*(int *)(*param_1 + 0x1c) == 1) {
      piVar14 = (int *)param_2[2];
      piVar5 = (int *)param_1[3];
      *piVar5 = *piVar14;
      uVar9 = 1;
      if (1 < (uint)param_2[5]) {
        do {
          piVar14 = piVar14 + 1;
          uVar9 = uVar9 + 1;
          piVar5 = piVar5 + 1;
          *piVar5 = *piVar14 + -1;
        } while (uVar9 < (uint)param_2[5]);
      }
    }
    else {
      iVar3 = *(int *)(*param_1 + 0x14);
      iVar12 = param_2[2];
      piVar14 = (int *)param_1[3];
      uVar9 = iVar3 - 1;
      piVar14[uVar9] = *(int *)(iVar12 + uVar9 * 4);
      if (uVar9 != 0) {
        if (uVar9 < 9) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          piVar5 = piVar14;
          iVar11 = iVar12 + 0x5c;
          do {
            uVar15 = uVar4 + 9;
            HintPreloadData(iVar11);
            uVar4 = uVar4 + 8;
            *piVar5 = *(int *)(iVar11 + -0x5c) + -1;
            piVar5[1] = *(int *)(iVar11 + -0x58) + -1;
            piVar5[2] = *(int *)(iVar11 + -0x54) + -1;
            piVar5[3] = *(int *)(iVar11 + -0x50) + -1;
            piVar5[4] = *(int *)(iVar11 + -0x4c) + -1;
            piVar5[5] = *(int *)(iVar11 + -0x48) + -1;
            piVar5[6] = *(int *)(iVar11 + -0x44) + -1;
            piVar5[7] = *(int *)(iVar11 + -0x40) + -1;
            piVar5 = piVar5 + 8;
            iVar11 = iVar11 + 0x20;
          } while (uVar15 < iVar3 - 8U);
        }
        piVar5 = (int *)(iVar12 + uVar4 * 4);
        piVar14 = piVar14 + uVar4;
        do {
          uVar4 = uVar4 + 1;
          *piVar14 = *piVar5 + -1;
          piVar5 = piVar5 + 1;
          piVar14 = piVar14 + 1;
        } while (uVar4 < uVar9);
      }
    }
    FUN_001b1c78(param_2,param_2[6] + -1,local_2c);
    param_1[1] = *param_2 + local_2c[0] * 8 + 8;
  }
  return param_1;
}

