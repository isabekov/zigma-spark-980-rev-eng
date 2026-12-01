
/* WARNING: Type propagation algorithm not settling */

void FUN_001b566c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint ****ppppuVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint ****ppppuVar5;
  uint ****ppppuVar6;
  uint ***pppuVar7;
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
  uint ***local_ec [8];
  uint ****local_cc;
  uint ***local_c8;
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
  
  local_ec[2] = (uint ***)((uint ***)0x5);
  local_c4 = 5;
  local_cc = (uint ****)((uint ****)((int)local_ec + 0xc));
  local_ac = (undefined1 *)(auStack_c0);
  local_ec[1] = (uint ***)((uint ***)0x0);
  local_c8 = (uint ***)((uint ***)0x0);
  FUN_001b3048((int *)(param_3),(int *)(param_4),(uint *)((uint *)&local_c8),(int)((int)param_1),(int)((int)param_2),
               (int *)((int *)((int)local_ec + 4U)));
  pppuVar7 = (uint ***)((uint ***)(param_3[1] - *param_3 >> 2));
  if (pppuVar7 == local_c8) {
    if (pppuVar7 == (uint ***)0x0) {
      ppppuVar6 = (uint ****)(local_ec);
      local_a8 = (void *)((void *)0x0);
      uStack_a4 = 0;
      local_ec[0] = (uint ***)(pppuVar7);
      FUN_001b3aa0((int *)(param_1),(uint *)((uint *)ppppuVar6),(uint *)((uint *)((int)local_ec + 4U)),(undefined4 *)(&local_a8));
      uVar12 = param_1[5];
      if (uVar12 == 0) {
        local_108 = (double *)((double *)*param_1);
        iVar8 = 0;
        local_104 = (double *)(local_108);
      }
      else {
        piVar14 = (int *)((int *)param_1[4]);
        if (uVar12 < 9) {
          iVar8 = 0;
          uVar9 = 0;
          ppppuVar5 = (uint ****)(ppppuVar6);
        }
        else {
          iVar8 = 0;
          uVar15 = 0;
          uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
          piVar2 = (int *)(piVar14);
          ppppuVar1 = (uint ****)((uint ****)&local_cc);
          do {
            ppppuVar5 = (uint ****)(ppppuVar1);
            uVar15 = uVar15 + 8;
            HintPreloadData(ppppuVar5 + 0xc);
            iVar8 = iVar8 + piVar2[7] * (int)ppppuVar5[-1] +
                            piVar2[6] * (int)ppppuVar5[-2] +
                            piVar2[5] * (int)ppppuVar5[-3] +
                            piVar2[4] * (int)ppppuVar5[-4] +
                            piVar2[3] * (int)ppppuVar5[-5] +
                            piVar2[2] * (int)ppppuVar5[-6] +
                            *piVar2 * (int)ppppuVar5[-8] + piVar2[1] * (int)ppppuVar5[-7];
            piVar2 = (int *)(piVar2 + 8);
            ppppuVar1 = (uint ****)(ppppuVar5 + 8);
          } while (uVar15 != uVar9);
        }
        ppppuVar5 = (uint ****)(ppppuVar5 + -1);
        piVar2 = (int *)(piVar14 + uVar9);
        do {
          uVar9 = uVar9 + 1;
          ppppuVar5 = (uint ****)(ppppuVar5 + 1);
          iVar8 = (int)*ppppuVar5 * *piVar2 + iVar8;
          piVar2 = (int *)(piVar2 + 1);
        } while (uVar9 < uVar12);
        local_104 = (double *)((double *)*param_1);
        local_108 = (double *)(local_104 + iVar8);
        if (uVar12 < 9) {
          iVar8 = 0;
          uVar9 = 0;
          ppppuVar5 = (uint ****)(ppppuVar6);
        }
        else {
          iVar8 = 0;
          uVar15 = 0;
          uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
          piVar2 = (int *)(piVar14);
          ppppuVar1 = (uint ****)((uint ****)&local_cc);
          do {
            ppppuVar5 = (uint ****)(ppppuVar1);
            uVar15 = uVar15 + 8;
            HintPreloadData(ppppuVar5 + 0xc);
            iVar8 = iVar8 + piVar2[7] * (int)ppppuVar5[-1] +
                            piVar2[6] * (int)ppppuVar5[-2] +
                            piVar2[5] * (int)ppppuVar5[-3] +
                            piVar2[4] * (int)ppppuVar5[-4] +
                            piVar2[3] * (int)ppppuVar5[-5] +
                            piVar2[2] * (int)ppppuVar5[-6] +
                            *piVar2 * (int)ppppuVar5[-8] + piVar2[1] * (int)ppppuVar5[-7];
            piVar2 = (int *)(piVar2 + 8);
            ppppuVar1 = (uint ****)(ppppuVar5 + 8);
          } while (uVar15 != uVar9);
        }
        ppppuVar5 = (uint ****)(ppppuVar5 + -1);
        piVar14 = (int *)(piVar14 + uVar9);
        do {
          uVar9 = uVar9 + 1;
          ppppuVar5 = (uint ****)(ppppuVar5 + 1);
          iVar8 = (int)*ppppuVar5 * *piVar14 + iVar8;
          piVar14 = (int *)(piVar14 + 1);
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
          piVar14 = (int *)((int *)param_2[4]);
          ppppuVar5 = (uint ****)((uint ****)&local_cc);
          do {
            ppppuVar6 = (uint ****)(ppppuVar5);
            uVar15 = uVar15 + 8;
            HintPreloadData(ppppuVar6 + 0xc);
            iVar13 = iVar13 + piVar14[7] * (int)ppppuVar6[-1] +
                              piVar14[6] * (int)ppppuVar6[-2] +
                              piVar14[5] * (int)ppppuVar6[-3] +
                              piVar14[4] * (int)ppppuVar6[-4] +
                              piVar14[3] * (int)ppppuVar6[-5] +
                              piVar14[2] * (int)ppppuVar6[-6] +
                              *piVar14 * (int)ppppuVar6[-8] + piVar14[1] * (int)ppppuVar6[-7];
            piVar14 = (int *)(piVar14 + 8);
            ppppuVar5 = (uint ****)(ppppuVar6 + 8);
          } while (uVar15 != uVar9);
        }
        ppppuVar6 = (uint ****)(ppppuVar6 + -1);
        piVar14 = (int *)((int *)param_2[4] + uVar9);
        do {
          uVar9 = uVar9 + 1;
          ppppuVar6 = (uint ****)(ppppuVar6 + 1);
          iVar13 = (int)*ppppuVar6 * *piVar14 + iVar13;
          piVar14 = (int *)(piVar14 + 1);
        } while (uVar9 < uVar12);
        iVar13 = iVar13 * 8;
      }
      *local_108 = *(double *)(iVar13 + *param_2) + *(double *)((int)local_104 + iVar8);
      FUN_001ad180((undefined4 *)(param_3),(void *)(local_ac),(int)((int)(local_ac + (int)local_c8 * 4)));
    }
    else {
      if ((uint)(param_4[1] - *param_4) >> 2 == 0) {
        iVar8 = param_1[6];
        FUN_001b3434((undefined4 *)(&local_a8),(undefined4)(local_cc),(uint)((uint)local_ec[1]),(int)((int)&local_c8),(int *)(param_4));
        local_ec[0] = (uint ***)((uint ***)0x0);
        if (iVar8 != 0) {
          local_100 = 0;
          uVar12 = param_1[5];
          if (uVar12 == 0) goto LAB_001b5c92;
          do {
            piVar14 = (int *)((int *)param_1[4]);
            if (uVar12 < 9) {
              iVar13 = 0;
              uVar9 = 0;
              piVar2 = (int *)(local_84);
            }
            else {
              iVar13 = 0;
              uVar15 = 0;
              uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
              piVar3 = (int *)(piVar14);
              piVar4 = (int *)(local_84);
              do {
                piVar2 = (int *)(piVar4 + 8);
                uVar15 = uVar15 + 8;
                HintPreloadData(piVar4 + 0x14);
                iVar13 = iVar13 + piVar3[7] * piVar4[7] +
                                  piVar3[6] * piVar4[6] +
                                  piVar3[5] * piVar4[5] +
                                  piVar3[4] * piVar4[4] +
                                  piVar3[3] * piVar4[3] +
                                  piVar3[2] * piVar4[2] + *piVar3 * *piVar4 + piVar3[1] * piVar4[1];
                piVar3 = (int *)(piVar3 + 8);
                piVar4 = (int *)(piVar2);
              } while (uVar15 != uVar9);
            }
            piVar2 = (int *)(piVar2 + -1);
            piVar4 = (int *)(piVar14 + uVar9);
            do {
              uVar9 = uVar9 + 1;
              piVar2 = (int *)(piVar2 + 1);
              iVar13 = *piVar2 * *piVar4 + iVar13;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar9 < uVar12);
            if (uVar12 < 9) {
              piVar2 = (int *)(local_84);
            }
            pdVar16 = (double *)((double *)*param_1);
            if (uVar12 < 9) {
              uVar15 = 0;
              uVar9 = uVar15;
            }
            else {
              uVar9 = 0;
              uVar15 = (uVar12 - 9 & 0xfffffff8) + 8;
              uVar11 = 0;
              piVar3 = (int *)(piVar14);
              piVar4 = (int *)(local_84);
              do {
                piVar2 = (int *)(piVar4 + 8);
                uVar11 = uVar11 + 8;
                HintPreloadData(piVar4 + 0x14);
                uVar9 = uVar9 + piVar3[7] * piVar4[7] +
                                piVar3[6] * piVar4[6] +
                                piVar3[5] * piVar4[5] +
                                piVar3[4] * piVar4[4] +
                                piVar3[3] * piVar4[3] +
                                piVar3[2] * piVar4[2] + *piVar3 * *piVar4 + piVar3[1] * piVar4[1];
                piVar3 = (int *)(piVar3 + 8);
                piVar4 = (int *)(piVar2);
              } while (uVar11 != uVar15);
            }
            piVar2 = (int *)(piVar2 + -1);
            piVar14 = (int *)(piVar14 + uVar15);
            do {
              uVar15 = uVar15 + 1;
              piVar2 = (int *)(piVar2 + 1);
              uVar9 = *piVar2 * *piVar14 + uVar9;
              piVar14 = (int *)(piVar14 + 1);
            } while (uVar15 < uVar12);
            iVar10 = uVar9 * 8;
            local_fc = (double *)(pdVar16 + iVar13);
            while( true ) {
              uVar12 = param_2[5];
              iVar13 = 0;
              if (uVar12 != 0) {
                if (uVar12 < 9) {
                  iVar13 = 0;
                  uVar9 = 0;
                  ppppuVar6 = (uint ****)(local_ec);
                }
                else {
                  iVar13 = 0;
                  uVar15 = 0;
                  uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
                  piVar14 = (int *)((int *)param_2[4]);
                  ppppuVar5 = (uint ****)((uint ****)&local_cc);
                  do {
                    ppppuVar6 = (uint ****)(ppppuVar5);
                    uVar15 = uVar15 + 8;
                    HintPreloadData(ppppuVar6 + 0xc);
                    iVar13 = iVar13 + piVar14[7] * (int)ppppuVar6[-1] +
                                      piVar14[6] * (int)ppppuVar6[-2] +
                                      piVar14[5] * (int)ppppuVar6[-3] +
                                      piVar14[4] * (int)ppppuVar6[-4] +
                                      piVar14[3] * (int)ppppuVar6[-5] +
                                      piVar14[2] * (int)ppppuVar6[-6] +
                                      *piVar14 * (int)ppppuVar6[-8] +
                                      piVar14[1] * (int)ppppuVar6[-7];
                    piVar14 = (int *)(piVar14 + 8);
                    ppppuVar5 = (uint ****)(ppppuVar6 + 8);
                  } while (uVar9 != uVar15);
                }
                ppppuVar6 = (uint ****)(ppppuVar6 + -1);
                piVar14 = (int *)((int *)param_2[4] + uVar9);
                do {
                  uVar9 = uVar9 + 1;
                  ppppuVar6 = (uint ****)(ppppuVar6 + 1);
                  iVar13 = (int)*ppppuVar6 * *piVar14 + iVar13;
                  piVar14 = (int *)(piVar14 + 1);
                } while (uVar9 < uVar12);
                iVar13 = iVar13 * 8;
              }
              local_100 = local_100 + 1;
              *local_fc = *(double *)(iVar13 + *param_2) + *(double *)((int)pdVar16 + iVar10);
              FUN_001b3574((undefined4 *)(&local_a8));
              if (local_100 == iVar8) goto LAB_001b59ea;
              uVar12 = param_1[5];
              if (uVar12 != 0) break;
LAB_001b5c92:
              iVar10 = 0;
              pdVar16 = (double *)((double *)*param_1);
              local_fc = (double *)(pdVar16);
            }
          } while( true );
        }
      }
      else {
        iVar8 = param_1[6];
        FUN_001b3434((undefined4 *)(&local_a8),(undefined4)(local_cc),(uint)((uint)local_ec[1]),(int)((int)&local_c8),(int *)(param_4));
        if (iVar8 != 0) {
          local_100 = 0;
          do {
            uVar12 = param_1[5];
            if (uVar12 == 0) {
              pdVar16 = (double *)((double *)*param_1);
              iVar13 = 0;
              local_fc = (double *)(pdVar16);
            }
            else {
              piVar14 = (int *)((int *)param_1[4]);
              if (uVar12 < 9) {
                iVar10 = 0;
                uVar9 = 0;
                piVar2 = (int *)(local_84);
              }
              else {
                iVar10 = 0;
                uVar15 = 0;
                uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
                piVar3 = (int *)(piVar14);
                piVar4 = (int *)(local_84);
                do {
                  piVar2 = (int *)(piVar4 + 8);
                  uVar15 = uVar15 + 8;
                  HintPreloadData(piVar4 + 0x14);
                  iVar10 = iVar10 + piVar3[7] * piVar4[7] +
                                    piVar3[6] * piVar4[6] +
                                    piVar3[5] * piVar4[5] +
                                    piVar3[4] * piVar4[4] +
                                    piVar3[3] * piVar4[3] +
                                    piVar3[2] * piVar4[2] +
                                    *piVar3 * *piVar4 + piVar4[1] * piVar3[1];
                  piVar3 = (int *)(piVar3 + 8);
                  piVar4 = (int *)(piVar2);
                } while (uVar15 != uVar9);
              }
              piVar2 = (int *)(piVar2 + -1);
              piVar4 = (int *)(piVar14 + uVar9);
              do {
                uVar9 = uVar9 + 1;
                piVar2 = (int *)(piVar2 + 1);
                iVar10 = *piVar2 * *piVar4 + iVar10;
                piVar4 = (int *)(piVar4 + 1);
              } while (uVar9 < uVar12);
              pdVar16 = (double *)((double *)*param_1);
              if (uVar12 < 9) {
                uVar15 = 0;
                uVar9 = uVar15;
                piVar2 = (int *)(local_84);
              }
              else {
                uVar9 = 0;
                uVar15 = (uVar12 - 9 & 0xfffffff8) + 8;
                uVar11 = 0;
                piVar3 = (int *)(piVar14);
                piVar4 = (int *)(local_84);
                do {
                  piVar2 = (int *)(piVar4 + 8);
                  uVar11 = uVar11 + 8;
                  HintPreloadData(piVar4 + 0x14);
                  uVar9 = uVar9 + piVar3[7] * piVar4[7] +
                                  piVar4[6] * piVar3[6] +
                                  piVar4[5] * piVar3[5] +
                                  piVar4[4] * piVar3[4] +
                                  piVar4[3] * piVar3[3] +
                                  piVar4[2] * piVar3[2] + *piVar3 * *piVar4 + piVar4[1] * piVar3[1];
                  piVar3 = (int *)(piVar3 + 8);
                  piVar4 = (int *)(piVar2);
                } while (uVar11 != uVar15);
              }
              piVar2 = (int *)(piVar2 + -1);
              piVar14 = (int *)(piVar14 + uVar15);
              do {
                uVar15 = uVar15 + 1;
                piVar2 = (int *)(piVar2 + 1);
                uVar9 = *piVar2 * *piVar14 + uVar9;
                piVar14 = (int *)(piVar14 + 1);
              } while (uVar15 < uVar12);
              iVar13 = uVar9 * 8;
              local_fc = (double *)(pdVar16 + iVar10);
            }
            uVar12 = param_2[5];
            iVar10 = 0;
            if (uVar12 != 0) {
              if (uVar12 < 9) {
                uVar9 = 0;
                iVar10 = 0;
                piVar14 = (int *)(local_64);
              }
              else {
                uVar15 = 0;
                uVar9 = (uVar12 - 9 & 0xfffffff8) + 8;
                iVar10 = 0;
                piVar2 = (int *)((int *)param_2[4]);
                piVar4 = (int *)(local_64);
                do {
                  piVar14 = (int *)(piVar4 + 8);
                  uVar15 = uVar15 + 8;
                  HintPreloadData(piVar4 + 0x14);
                  iVar10 = iVar10 + piVar4[7] * piVar2[7] +
                                    piVar4[6] * piVar2[6] +
                                    piVar4[5] * piVar2[5] +
                                    piVar4[4] * piVar2[4] +
                                    piVar4[3] * piVar2[3] +
                                    piVar4[2] * piVar2[2] +
                                    *piVar4 * *piVar2 + piVar4[1] * piVar2[1];
                  piVar2 = (int *)(piVar2 + 8);
                  piVar4 = (int *)(piVar14);
                } while (uVar15 != uVar9);
              }
              piVar14 = (int *)(piVar14 + -1);
              piVar2 = (int *)((int *)param_2[4] + uVar9);
              do {
                uVar9 = uVar9 + 1;
                piVar14 = (int *)(piVar14 + 1);
                iVar10 = *piVar14 * *piVar2 + iVar10;
                piVar2 = (int *)(piVar2 + 1);
              } while (uVar9 < uVar12);
              iVar10 = iVar10 * 8;
            }
            local_100 = local_100 + 1;
            *local_fc = *(double *)(iVar10 + *param_2) + *(double *)((int)pdVar16 + iVar13);
            FUN_001b3574((undefined4 *)(&local_a8));
          } while (iVar8 != local_100);
        }
      }
LAB_001b59ea:
      FUN_001b3008((int)((int)&local_a8));
    }
  }
  else {
    local_a8 = (void *)((void *)0x0);
    local_a0 = (void *)((void *)0x0);
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 1;
    local_88 = 1;
    FUN_001b473c((int *)(param_1),(int *)(param_2),(int *)((int *)&local_a8),(int *)(param_3),(int *)(param_4),(uint *)((uint *)&local_c8));
    FUN_001a9068((int *)(param_1),(int *)((int *)&local_a8));
    FUN_001ad180((undefined4 *)(param_3),(void *)(local_ac),(int)((int)(local_ac + (int)local_c8 * 4)));
    operator_delete(local_a8);
    operator_delete(local_a0);
  }
  if ((5 < local_c4) && (local_ac != (undefined1 *)0x0)) {
    operator_delete_f71457(local_ac);
  }
  if (((uint ***)0x5 < local_ec[2]) && (local_cc != (uint ****)0x0)) {
    operator_delete_f71457(local_cc);
  }
  return;
}

