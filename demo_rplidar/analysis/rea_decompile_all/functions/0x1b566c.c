// rea decompile_all
// name: FUN_001b566c
// address: 0x1b566c
// body: available
// range: 0x1b566c-0x1b5f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001b566c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int ****ppppiVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
  int ***pppiVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  double *pdVar16;
  double *local_108;
  double *local_104;
  int local_100;
  double *local_fc;
  int ***local_ec [8];
  undefined4 ****local_cc;
  int ***local_c8;
  uint local_c4;
  undefined1 auStack_c0 [20];
  undefined1 *local_ac;
  void *local_a8;
  undefined4 uStack_a4;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  int *local_84;
  int *local_64;
  
  local_ec[2] = (int ***)0x5;
  local_c4 = 5;
  local_cc = local_ec + 3;
  local_ac = auStack_c0;
  local_ec[1] = (int ***)0x0;
  local_c8 = (int ***)0x0;
  FUN_001b3048(param_3,param_4,&local_c8,param_1,param_2,local_ec + 1);
  pppiVar7 = (int ***)(param_3[1] - *param_3 >> 2);
  if (pppiVar7 == local_c8) {
    if (pppiVar7 == (int ***)0x0) {
      ppppiVar6 = local_ec;
      local_a8 = (void *)0x0;
      uStack_a4 = 0;
      local_ec[0] = pppiVar7;
      FUN_001b3aa0(param_1,ppppiVar6,local_ec + 1,&local_a8);
      uVar12 = param_1[5];
      if (uVar12 == 0) {
        local_108 = (double *)*param_1;
        iVar8 = 0;
        local_104 = local_108;
      }
      else {
        piVar14 = (int *)param_1[4];
        if (uVar12 < 9) {
          iVar8 = 0;
          uVar9 = 0;
          ppppiVar5 = ppppiVar6;
        }
        else {
          iVar8 = 0;
          uVar15 = 0;
          uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
          piVar4 = piVar14;
          ppppiVar1 = (int ****)&local_cc;
          do {
            ppppiVar5 = ppppiVar1;
            uVar15 = uVar15 + 8;
            HintPreloadData(ppppiVar5 + 0xc);
            iVar8 = iVar8 + piVar4[7] * (int)ppppiVar5[-1] +
                            piVar4[6] * (int)ppppiVar5[-2] +
                            piVar4[5] * (int)ppppiVar5[-3] +
                            piVar4[4] * (int)ppppiVar5[-4] +
                            piVar4[3] * (int)ppppiVar5[-5] +
                            piVar4[2] * (int)ppppiVar5[-6] +
                            *piVar4 * (int)ppppiVar5[-8] + piVar4[1] * (int)ppppiVar5[-7];
            piVar4 = piVar4 + 8;
            ppppiVar1 = ppppiVar5 + 8;
          } while (uVar15 != uVar9);
        }
        ppppiVar5 = ppppiVar5 + -1;
        piVar4 = piVar14 + uVar9;
        do {
          uVar9 = uVar9 + 1;
          ppppiVar5 = ppppiVar5 + 1;
          iVar8 = (int)*ppppiVar5 * *piVar4 + iVar8;
          piVar4 = piVar4 + 1;
        } while (uVar9 < uVar12);
        local_104 = (double *)*param_1;
        local_108 = local_104 + iVar8;
        if (uVar12 < 9) {
          iVar8 = 0;
          uVar9 = 0;
          ppppiVar5 = ppppiVar6;
        }
        else {
          iVar8 = 0;
          uVar15 = 0;
          uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
          piVar4 = piVar14;
          ppppiVar1 = (int ****)&local_cc;
          do {
            ppppiVar5 = ppppiVar1;
            uVar15 = uVar15 + 8;
            HintPreloadData(ppppiVar5 + 0xc);
            iVar8 = iVar8 + piVar4[7] * (int)ppppiVar5[-1] +
                            piVar4[6] * (int)ppppiVar5[-2] +
                            piVar4[5] * (int)ppppiVar5[-3] +
                            piVar4[4] * (int)ppppiVar5[-4] +
                            piVar4[3] * (int)ppppiVar5[-5] +
                            piVar4[2] * (int)ppppiVar5[-6] +
                            *piVar4 * (int)ppppiVar5[-8] + piVar4[1] * (int)ppppiVar5[-7];
            piVar4 = piVar4 + 8;
            ppppiVar1 = ppppiVar5 + 8;
          } while (uVar15 != uVar9);
        }
        ppppiVar5 = ppppiVar5 + -1;
        piVar14 = piVar14 + uVar9;
        do {
          uVar9 = uVar9 + 1;
          ppppiVar5 = ppppiVar5 + 1;
          iVar8 = (int)*ppppiVar5 * *piVar14 + iVar8;
          piVar14 = piVar14 + 1;
        } while (uVar9 < uVar12);
        iVar8 = iVar8 * 8;
      }
      uVar12 = param_2[5];
      iVar13 = 0;
      if (uVar12 != 0) {
        if (uVar12 < 9) {
          uVar9 = 0;
          iVar13 = 0;
        }
        else {
          uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
          uVar15 = 0;
          iVar13 = 0;
          piVar14 = (int *)param_2[4];
          ppppiVar5 = (int ****)&local_cc;
          do {
            ppppiVar6 = ppppiVar5;
            uVar15 = uVar15 + 8;
            HintPreloadData(ppppiVar6 + 0xc);
            iVar13 = iVar13 + piVar14[7] * (int)ppppiVar6[-1] +
                              piVar14[6] * (int)ppppiVar6[-2] +
                              piVar14[5] * (int)ppppiVar6[-3] +
                              piVar14[4] * (int)ppppiVar6[-4] +
                              piVar14[3] * (int)ppppiVar6[-5] +
                              piVar14[2] * (int)ppppiVar6[-6] +
                              *piVar14 * (int)ppppiVar6[-8] + piVar14[1] * (int)ppppiVar6[-7];
            piVar14 = piVar14 + 8;
            ppppiVar5 = ppppiVar6 + 8;
          } while (uVar15 != uVar9);
        }
        ppppiVar6 = ppppiVar6 + -1;
        piVar14 = (int *)param_2[4] + uVar9;
        do {
          uVar9 = uVar9 + 1;
          ppppiVar6 = ppppiVar6 + 1;
          iVar13 = (int)*ppppiVar6 * *piVar14 + iVar13;
          piVar14 = piVar14 + 1;
        } while (uVar9 < uVar12);
        iVar13 = iVar13 * 8;
      }
      *local_108 = *(double *)(iVar13 + *param_2) + *(double *)((int)local_104 + iVar8);
      FUN_001ad180(param_3,local_ac,local_ac + (int)local_c8 * 4,0);
    }
    else {
      if ((uint)(param_4[1] - *param_4) >> 2 == 0) {
        iVar8 = param_1[6];
        FUN_001b3434(&local_a8,local_cc,local_ec[1],&local_c8,param_4);
        local_ec[0] = (int ***)0x0;
        if (iVar8 != 0) {
          local_100 = 0;
          uVar12 = param_1[5];
          if (uVar12 == 0) goto LAB_001b5c92;
          do {
            piVar14 = (int *)param_1[4];
            if (uVar12 < 9) {
              iVar13 = 0;
              uVar9 = 0;
              piVar4 = local_84;
            }
            else {
              iVar13 = 0;
              uVar15 = 0;
              uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
              piVar3 = piVar14;
              piVar2 = local_84;
              do {
                piVar4 = piVar2 + 8;
                uVar15 = uVar15 + 8;
                HintPreloadData(piVar2 + 0x14);
                iVar13 = iVar13 + piVar3[7] * piVar2[7] +
                                  piVar3[6] * piVar2[6] +
                                  piVar3[5] * piVar2[5] +
                                  piVar3[4] * piVar2[4] +
                                  piVar3[3] * piVar2[3] +
                                  piVar3[2] * piVar2[2] + *piVar3 * *piVar2 + piVar3[1] * piVar2[1];
                piVar3 = piVar3 + 8;
                piVar2 = piVar4;
              } while (uVar15 != uVar9);
            }
            piVar4 = piVar4 + -1;
            piVar2 = piVar14 + uVar9;
            do {
              uVar9 = uVar9 + 1;
              piVar4 = piVar4 + 1;
              iVar13 = *piVar4 * *piVar2 + iVar13;
              piVar2 = piVar2 + 1;
            } while (uVar9 < uVar12);
            if (uVar12 < 9) {
              piVar4 = local_84;
            }
            pdVar16 = (double *)*param_1;
            if (uVar12 < 9) {
              uVar15 = 0;
              uVar9 = uVar15;
            }
            else {
              uVar9 = 0;
              uVar15 = (uVar12 - 9 & 0xfffffff8) + 8;
              uVar11 = 0;
              piVar3 = piVar14;
              piVar2 = local_84;
              do {
                piVar4 = piVar2 + 8;
                uVar11 = uVar11 + 8;
                HintPreloadData(piVar2 + 0x14);
                uVar9 = uVar9 + piVar3[7] * piVar2[7] +
                                piVar3[6] * piVar2[6] +
                                piVar3[5] * piVar2[5] +
                                piVar3[4] * piVar2[4] +
                                piVar3[3] * piVar2[3] +
                                piVar3[2] * piVar2[2] + *piVar3 * *piVar2 + piVar3[1] * piVar2[1];
                piVar3 = piVar3 + 8;
                piVar2 = piVar4;
              } while (uVar11 != uVar15);
            }
            piVar4 = piVar4 + -1;
            piVar14 = piVar14 + uVar15;
            do {
              uVar15 = uVar15 + 1;
              piVar4 = piVar4 + 1;
              uVar9 = *piVar4 * *piVar14 + uVar9;
              piVar14 = piVar14 + 1;
            } while (uVar15 < uVar12);
            iVar10 = uVar9 * 8;
            local_fc = pdVar16 + iVar13;
            while( true ) {
              uVar12 = param_2[5];
              iVar13 = 0;
              if (uVar12 != 0) {
                if (uVar12 < 9) {
                  iVar13 = 0;
                  uVar9 = 0;
                  ppppiVar6 = local_ec;
                }
                else {
                  iVar13 = 0;
                  uVar15 = 0;
                  uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
                  piVar14 = (int *)param_2[4];
                  ppppiVar5 = (int ****)&local_cc;
                  do {
                    ppppiVar6 = ppppiVar5;
                    uVar15 = uVar15 + 8;
                    HintPreloadData(ppppiVar6 + 0xc);
                    iVar13 = iVar13 + piVar14[7] * (int)ppppiVar6[-1] +
                                      piVar14[6] * (int)ppppiVar6[-2] +
                                      piVar14[5] * (int)ppppiVar6[-3] +
                                      piVar14[4] * (int)ppppiVar6[-4] +
                                      piVar14[3] * (int)ppppiVar6[-5] +
                                      piVar14[2] * (int)ppppiVar6[-6] +
                                      *piVar14 * (int)ppppiVar6[-8] +
                                      piVar14[1] * (int)ppppiVar6[-7];
                    piVar14 = piVar14 + 8;
                    ppppiVar5 = ppppiVar6 + 8;
                  } while (uVar9 != uVar15);
                }
                ppppiVar6 = ppppiVar6 + -1;
                piVar14 = (int *)param_2[4] + uVar9;
                do {
                  uVar9 = uVar9 + 1;
                  ppppiVar6 = ppppiVar6 + 1;
                  iVar13 = (int)*ppppiVar6 * *piVar14 + iVar13;
                  piVar14 = piVar14 + 1;
                } while (uVar9 < uVar12);
                iVar13 = iVar13 * 8;
              }
              local_100 = local_100 + 1;
              *local_fc = *(double *)(iVar13 + *param_2) + *(double *)((int)pdVar16 + iVar10);
              FUN_001b3574(&local_a8);
              if (local_100 == iVar8) goto LAB_001b59ea;
              uVar12 = param_1[5];
              if (uVar12 != 0) break;
LAB_001b5c92:
              iVar10 = 0;
              pdVar16 = (double *)*param_1;
              local_fc = pdVar16;
            }
          } while( true );
        }
      }
      else {
        iVar8 = param_1[6];
        FUN_001b3434(&local_a8,local_cc,local_ec[1],&local_c8,param_4);
        if (iVar8 != 0) {
          local_100 = 0;
          do {
            uVar12 = param_1[5];
            if (uVar12 == 0) {
              pdVar16 = (double *)*param_1;
              iVar13 = 0;
              local_fc = pdVar16;
            }
            else {
              piVar14 = (int *)param_1[4];
              if (uVar12 < 9) {
                iVar10 = 0;
                uVar9 = 0;
                piVar4 = local_84;
              }
              else {
                iVar10 = 0;
                uVar15 = 0;
                uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
                piVar3 = piVar14;
                piVar2 = local_84;
                do {
                  piVar4 = piVar2 + 8;
                  uVar15 = uVar15 + 8;
                  HintPreloadData(piVar2 + 0x14);
                  iVar10 = iVar10 + piVar3[7] * piVar2[7] +
                                    piVar3[6] * piVar2[6] +
                                    piVar3[5] * piVar2[5] +
                                    piVar3[4] * piVar2[4] +
                                    piVar3[3] * piVar2[3] +
                                    piVar3[2] * piVar2[2] +
                                    *piVar3 * *piVar2 + piVar2[1] * piVar3[1];
                  piVar3 = piVar3 + 8;
                  piVar2 = piVar4;
                } while (uVar15 != uVar9);
              }
              piVar4 = piVar4 + -1;
              piVar2 = piVar14 + uVar9;
              do {
                uVar9 = uVar9 + 1;
                piVar4 = piVar4 + 1;
                iVar10 = *piVar4 * *piVar2 + iVar10;
                piVar2 = piVar2 + 1;
              } while (uVar9 < uVar12);
              pdVar16 = (double *)*param_1;
              if (uVar12 < 9) {
                uVar15 = 0;
                uVar9 = uVar15;
                piVar4 = local_84;
              }
              else {
                uVar9 = 0;
                uVar15 = (uVar12 - 9 & 0xfffffff8) + 8;
                uVar11 = 0;
                piVar3 = piVar14;
                piVar2 = local_84;
                do {
                  piVar4 = piVar2 + 8;
                  uVar11 = uVar11 + 8;
                  HintPreloadData(piVar2 + 0x14);
                  uVar9 = uVar9 + piVar3[7] * piVar2[7] +
                                  piVar2[6] * piVar3[6] +
                                  piVar2[5] * piVar3[5] +
                                  piVar2[4] * piVar3[4] +
                                  piVar2[3] * piVar3[3] +
                                  piVar2[2] * piVar3[2] + *piVar3 * *piVar2 + piVar2[1] * piVar3[1];
                  piVar3 = piVar3 + 8;
                  piVar2 = piVar4;
                } while (uVar11 != uVar15);
              }
              piVar4 = piVar4 + -1;
              piVar14 = piVar14 + uVar15;
              do {
                uVar15 = uVar15 + 1;
                piVar4 = piVar4 + 1;
                uVar9 = *piVar4 * *piVar14 + uVar9;
                piVar14 = piVar14 + 1;
              } while (uVar15 < uVar12);
              iVar13 = uVar9 * 8;
              local_fc = pdVar16 + iVar10;
            }
            uVar12 = param_2[5];
            iVar10 = 0;
            if (uVar12 != 0) {
              if (uVar12 < 9) {
                uVar9 = 0;
                iVar10 = 0;
                piVar14 = local_64;
              }
              else {
                uVar15 = 0;
                uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
                iVar10 = 0;
                piVar2 = (int *)param_2[4];
                piVar4 = local_64;
                do {
                  piVar14 = piVar4 + 8;
                  uVar15 = uVar15 + 8;
                  HintPreloadData(piVar4 + 0x14);
                  iVar10 = iVar10 + piVar4[7] * piVar2[7] +
                                    piVar4[6] * piVar2[6] +
                                    piVar4[5] * piVar2[5] +
                                    piVar4[4] * piVar2[4] +
                                    piVar4[3] * piVar2[3] +
                                    piVar4[2] * piVar2[2] +
                                    *piVar4 * *piVar2 + piVar4[1] * piVar2[1];
                  piVar2 = piVar2 + 8;
                  piVar4 = piVar14;
                } while (uVar15 != uVar9);
              }
              piVar14 = piVar14 + -1;
              piVar4 = (int *)param_2[4] + uVar9;
              do {
                uVar9 = uVar9 + 1;
                piVar14 = piVar14 + 1;
                iVar10 = *piVar14 * *piVar4 + iVar10;
                piVar4 = piVar4 + 1;
              } while (uVar9 < uVar12);
              iVar10 = iVar10 * 8;
            }
            local_100 = local_100 + 1;
            *local_fc = *(double *)(iVar10 + *param_2) + *(double *)((int)pdVar16 + iVar13);
            FUN_001b3574(&local_a8);
          } while (iVar8 != local_100);
        }
      }
LAB_001b59ea:
      FUN_001b3008(&local_a8);
    }
  }
  else {
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 1;
    local_88 = 1;
    FUN_001b473c(param_1,param_2,&local_a8,param_3,param_4,&local_c8,0);
    FUN_001a9068(param_1,&local_a8);
    FUN_001ad180(param_3,local_ac,local_ac + (int)local_c8 * 4,0);
    operator_delete(local_a8);
    operator_delete(local_a0);
  }
  if ((5 < local_c4) && (local_ac != (undefined1 *)0x0)) {
    operator_delete__(local_ac);
  }
  if (((int ***)0x5 < local_ec[2]) && (local_cc != (undefined4 ****)0x0)) {
    operator_delete__(local_cc);
  }
  return;
}

