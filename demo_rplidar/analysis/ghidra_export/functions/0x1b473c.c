
/* WARNING: Type propagation algorithm not settling */

void FUN_001b473c(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,uint *param_6)

{
  char cVar1;
  uint ****ppppuVar2;
  uint **ppuVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint ***pppuVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint ***pppuVar13;
  uint ***pppuVar14;
  uint ****ppppuVar15;
  uint ****ppppuVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  int local_174;
  int local_154;
  uint local_124;
  uint local_120;
  uint ***local_11c [8];
  uint ****local_fc;
  uint ****local_f8;
  uint ***local_f4;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 local_dc;
  uint ***local_d8;
  uint ***local_d4;
  uint uStack_d0;
  uint local_cc;
  int *local_b4;
  uint uStack_b0;
  uint local_ac;
  int *local_94;
  undefined4 uStack_90;
  uint local_8c;
  void *local_80;
  undefined4 uStack_7c;
  uint local_78;
  void *local_6c;
  uint local_68;
  uint local_64;
  undefined1 local_60 [20];
  undefined1 *local_4c;
  uint local_48;
  uint local_44;
  undefined1 local_40 [20];
  undefined1 *local_2c;
  
  if ((void *)*param_3 != (void *)0x0) {
    operator_delete((void *)*param_3);
    *param_3 = 0;
  }
  local_f4 = (uint ***)((uint ***)0x0);
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 1;
  local_dc = 1;
  FUN_001a85a4((int)((int)(param_3 + 1)),(int)((int)&local_f8));
  operator_delete(local_f4);
  local_11c[1] = (uint ***)((uint ***)0x0);
  local_11c[2] = (uint ***)((uint ***)0x5);
  *param_3 = 0;
  local_fc = (uint ****)((uint ****)((int)local_11c + 0xc));
  FUN_001b3048((int *)(param_4),(int *)(param_5),(uint *)(param_6),(int)((int)param_1),(int)((int)param_2),(int *)((int *)((int)local_11c + 4U)));
  local_f8 = (uint ****)((uint ****)0x0);
  local_f4 = (uint ***)((uint ***)0x0);
  FUN_001b3e30((int *)(param_3),(uint *)((uint *)local_fc),(uint *)((uint *)(local_fc + (int)local_11c[1])),(undefined4 *)(&local_f8));
  pppuVar13 = (uint ***)(local_11c[1]);
  uVar17 = param_1[5];
  uVar7 = param_2[5];
  iVar9 = param_3[6];
  if (uVar17 != 0 && uVar7 != 0) {
    local_11c[0] = (uint ***)((uint ***)0x0);
    local_f8 = (uint ****)(local_fc);
    local_f4 = (uint ***)(local_11c[1]);
    FUN_001ab300((uint *)(&local_f0),(uint)(*param_6),(uint *)((uint *)local_11c));
    local_11c[0] = (uint ***)((uint ***)0x0);
    FUN_001ab300((uint *)(&uStack_d0),(uint)(param_4[1] - *param_4 >> 2),(uint *)((uint *)local_11c));
    local_11c[0] = (uint ***)((uint ***)0x0);
    FUN_001ab300((uint *)(&uStack_b0),(uint)(param_5[1] - *param_5 >> 2),(uint *)((uint *)local_11c));
    local_11c[0] = (uint ***)((uint ***)((uint)local_11c[0] & 0xffffff00));
    FUN_001b35f0((undefined4 *)(&uStack_90),(undefined4 *)((undefined4 *)*param_6),(byte *)((byte *)local_11c));
    local_11c[0] = (uint ***)((uint ***)((uint)local_11c[0] & 0xffffff00));
    FUN_001b35f0((undefined4 *)(&uStack_7c),(undefined4 *)((undefined4 *)*param_6),(byte *)((byte *)local_11c));
    local_68 = *param_6;
    local_64 = local_68;
    if (local_68 < 5) {
      local_64 = 5;
    }
    if (local_68 < 6) {
      local_4c = (undefined1 *)(local_60);
      local_48 = local_68;
      local_44 = local_64;
LAB_001b4e8c:
      local_2c = (undefined1 *)(local_40);
    }
    else {
      if (0x1ffffffe < local_68) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_4c = (undefined1 *)(operator_new_26d738(local_68 << 2));
      local_48 = *param_6;
      local_44 = local_48;
      if (local_48 < 5) {
        local_44 = 5;
      }
      if (local_48 < 6) goto LAB_001b4e8c;
      if (0x1ffffffe < local_48) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_2c = (undefined1 *)(operator_new_26d738(local_48 << 2));
    }
    if (local_f4 != (uint ***)0x0) {
      iVar19 = *param_4;
      uVar17 = 0;
      iVar11 = param_4[1];
      uVar7 = 0;
      iVar12 = *param_5;
      pppuVar13 = (uint ***)((uint ***)0x0);
      iVar10 = param_5[1];
      do {
        if ((uVar7 < (uint)(iVar11 - iVar19 >> 2)) &&
           (*(int *)(param_6[7] + (int)pppuVar13 * 4) == *(int *)(iVar19 + uVar7 * 4))) {
          *(undefined1 *)((int)local_80 + (int)pppuVar13) = 1;
          *(uint *)(local_4c + (int)pppuVar13 * 4) = uVar7;
          uVar7 = uVar7 + 1;
        }
        if ((uVar17 < (uint)(iVar10 - iVar12 >> 2)) &&
           (*(int *)(param_6[7] + (int)pppuVar13 * 4) == *(int *)(iVar12 + uVar17 * 4))) {
          *(undefined1 *)((int)local_6c + (int)pppuVar13) = 1;
          *(uint *)(local_2c + (int)pppuVar13 * 4) = uVar17;
          uVar17 = uVar17 + 1;
        }
        pppuVar13 = (uint ***)((uint ***)((int)pppuVar13 + 1));
      } while (pppuVar13 < local_f4);
    }
    if (iVar9 != 0) {
      iVar10 = *param_2;
      local_154 = 0;
      iVar11 = *param_1;
      iVar12 = *param_3;
      do {
        uVar7 = param_3[5];
        iVar19 = 0;
        if (uVar7 != 0) {
          if (uVar7 < 9) {
            iVar19 = 0;
            uVar17 = 0;
            pppuVar13 = (uint ***)(local_d4);
          }
          else {
            iVar19 = 0;
            uVar23 = 0;
            uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
            piVar4 = (int *)((int *)param_3[4]);
            pppuVar14 = (uint ***)(local_d4);
            do {
              pppuVar13 = (uint ***)(pppuVar14 + 8);
              uVar23 = uVar23 + 8;
              HintPreloadData(pppuVar14 + 0x14);
              iVar19 = iVar19 + (int)pppuVar14[7] * piVar4[7] +
                                (int)pppuVar14[6] * piVar4[6] +
                                (int)pppuVar14[5] * piVar4[5] +
                                (int)pppuVar14[4] * piVar4[4] +
                                (int)pppuVar14[3] * piVar4[3] +
                                (int)pppuVar14[2] * piVar4[2] +
                                *piVar4 * (int)*pppuVar14 + (int)pppuVar14[1] * piVar4[1];
              piVar4 = (int *)(piVar4 + 8);
              pppuVar14 = (uint ***)(pppuVar13);
            } while (uVar17 != uVar23);
          }
          pppuVar13 = (uint ***)(pppuVar13 + -1);
          piVar4 = (int *)((int *)param_3[4] + uVar17);
          do {
            uVar17 = uVar17 + 1;
            pppuVar13 = (uint ***)(pppuVar13 + 1);
            iVar19 = (int)*pppuVar13 * *piVar4 + iVar19;
            piVar4 = (int *)(piVar4 + 1);
          } while (uVar17 < uVar7);
          iVar19 = iVar19 * 8;
        }
        uVar7 = param_1[5];
        iVar20 = 0;
        if (uVar7 != 0) {
          if (uVar7 < 9) {
            uVar17 = 0;
            iVar20 = 0;
            piVar4 = (int *)(local_b4);
          }
          else {
            uVar23 = 0;
            iVar20 = 0;
            uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
            piVar5 = (int *)((int *)param_1[4]);
            piVar22 = (int *)(local_b4);
            do {
              piVar4 = (int *)(piVar22 + 8);
              uVar23 = uVar23 + 8;
              HintPreloadData(piVar22 + 0x14);
              iVar20 = iVar20 + piVar22[7] * piVar5[7] +
                                piVar22[6] * piVar5[6] +
                                piVar22[5] * piVar5[5] +
                                piVar22[4] * piVar5[4] +
                                piVar22[3] * piVar5[3] +
                                piVar22[2] * piVar5[2] + *piVar22 * *piVar5 + piVar22[1] * piVar5[1]
              ;
              piVar5 = (int *)(piVar5 + 8);
              piVar22 = (int *)(piVar4);
            } while (uVar23 != uVar17);
          }
          piVar4 = (int *)(piVar4 + -1);
          piVar22 = (int *)((int *)param_1[4] + uVar17);
          do {
            uVar17 = uVar17 + 1;
            piVar4 = (int *)(piVar4 + 1);
            iVar20 = *piVar4 * *piVar22 + iVar20;
            piVar22 = (int *)(piVar22 + 1);
          } while (uVar17 < uVar7);
          iVar20 = iVar20 * 8;
        }
        uVar7 = param_2[5];
        iVar21 = 0;
        if (uVar7 != 0) {
          if (uVar7 < 9) {
            uVar17 = 0;
            iVar21 = 0;
            piVar4 = (int *)(local_94);
          }
          else {
            uVar23 = 0;
            iVar21 = 0;
            uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
            piVar5 = (int *)((int *)param_2[4]);
            piVar22 = (int *)(local_94);
            do {
              piVar4 = (int *)(piVar22 + 8);
              uVar23 = uVar23 + 8;
              HintPreloadData(piVar22 + 0x14);
              iVar21 = iVar21 + piVar22[7] * piVar5[7] +
                                piVar22[6] * piVar5[6] +
                                piVar22[5] * piVar5[5] +
                                piVar22[4] * piVar5[4] +
                                piVar22[3] * piVar5[3] +
                                piVar22[2] * piVar5[2] + *piVar22 * *piVar5 + piVar22[1] * piVar5[1]
              ;
              piVar5 = (int *)(piVar5 + 8);
              piVar22 = (int *)(piVar4);
            } while (uVar23 != uVar17);
          }
          piVar4 = (int *)(piVar4 + -1);
          piVar22 = (int *)((int *)param_2[4] + uVar17);
          do {
            uVar17 = uVar17 + 1;
            piVar4 = (int *)(piVar4 + 1);
            iVar21 = *piVar4 * *piVar22 + iVar21;
            piVar22 = (int *)(piVar22 + 1);
          } while (uVar17 < uVar7);
          iVar21 = iVar21 * 8;
        }
        *(double *)(iVar12 + iVar19) = *(double *)(iVar21 + iVar10) + *(double *)(iVar11 + iVar20);
        if (local_f4 != (uint ***)0x0) {
          ppuVar3 = (uint **)(*local_d4);
          pppuVar13 = (uint ***)(local_d4);
          if (ppuVar3 == (uint **)((int)*local_f8 + -1)) {
            pcVar18 = (char *)((char *)((int)local_80 + -1));
            pcVar6 = (char *)((char *)((int)local_6c + -1));
            pppuVar14 = (uint ***)((uint ***)0x0);
            ppppuVar16 = (uint ****)(local_f8);
            do {
              pcVar18 = (char *)(pcVar18 + 1);
              cVar1 = *pcVar18;
              *pppuVar13 = (uint **)((uint **)0x0);
              if (cVar1 != '\0') {
                local_b4[*(int *)(local_4c + (int)pppuVar14 * 4)] = 0;
              }
              pcVar6 = (char *)(pcVar6 + 1);
              if (*pcVar6 != '\0') {
                local_94[*(int *)(local_2c + (int)pppuVar14 * 4)] = 0;
              }
              pppuVar14 = (uint ***)((uint ***)((int)pppuVar14 + 1));
              if (local_f4 <= pppuVar14) goto LAB_001b5210;
              ppppuVar16 = (uint ****)(ppppuVar16 + 1);
              iVar19 = (int)pppuVar14 * 4;
              pppuVar13 = (uint ***)(pppuVar13 + 1);
              ppuVar3 = (uint **)(*pppuVar13);
            } while (ppuVar3 == (uint **)((int)*ppppuVar16 + -1));
          }
          else {
            iVar19 = 0;
            pppuVar14 = (uint ***)((uint ***)0x0);
          }
          cVar1 = *(char *)((int)local_80 + (int)pppuVar14);
          *pppuVar13 = (uint **)((uint **)((int)ppuVar3 + 1));
          if (cVar1 != '\0') {
            local_b4[*(int *)(local_4c + iVar19)] = local_b4[*(int *)(local_4c + iVar19)] + 1;
          }
          if (*(char *)((int)local_6c + (int)pppuVar14) != '\0') {
            local_94[*(int *)(local_2c + iVar19)] = local_94[*(int *)(local_2c + iVar19)] + 1;
          }
        }
LAB_001b5210:
        local_154 = local_154 + 1;
      } while (local_154 != iVar9);
    }
    if (5 < local_44) {
      operator_delete_f71457(local_2c);
    }
    if ((5 < local_64) && (local_4c != (undefined1 *)0x0)) {
      operator_delete_f71457(local_4c);
    }
    if ((5 < local_78) && (local_6c != (void *)0x0)) {
      operator_delete_f71457(local_6c);
    }
    if ((5 < local_8c) && (local_80 != (void *)0x0)) {
      operator_delete_f71457(local_80);
    }
    if ((5 < local_ac) && (local_94 != (int *)0x0)) {
      operator_delete_f71457(local_94);
    }
    local_d8 = (uint ***)(local_d4);
    uVar7 = local_ec;
    if ((5 < local_cc) && (local_b4 != (int *)0x0)) {
      operator_delete_f71457(local_b4);
      local_d8 = (uint ***)(local_d4);
      uVar7 = local_ec;
    }
  }
  else {
    local_11c[0] = (uint ***)((uint ***)(uVar7 | uVar17));
    if (local_11c[0] == (uint ***)0x0) {
      ppppuVar16 = (uint ****)(local_11c);
      local_f8 = (uint ****)((uint ****)0x0);
      local_f4 = (uint ***)((uint ***)0x0);
      FUN_001b3aa0((int *)(param_3),(uint *)((uint *)ppppuVar16),(uint *)((uint *)((int)local_11c + 4U)),(undefined4 *)(&local_f8));
      uVar7 = param_3[5];
      iVar9 = 0;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          iVar9 = 0;
          uVar17 = 0;
          ppppuVar15 = (uint ****)(ppppuVar16);
        }
        else {
          iVar9 = 0;
          uVar23 = 0;
          uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
          piVar4 = (int *)((int *)param_3[4]);
          ppppuVar2 = (uint ****)((uint ****)&local_fc);
          do {
            ppppuVar15 = (uint ****)(ppppuVar2);
            uVar23 = uVar23 + 8;
            HintPreloadData(ppppuVar15 + 0xc);
            iVar9 = iVar9 + piVar4[7] * (int)ppppuVar15[-1] +
                            piVar4[6] * (int)ppppuVar15[-2] +
                            piVar4[5] * (int)ppppuVar15[-3] +
                            piVar4[4] * (int)ppppuVar15[-4] +
                            piVar4[3] * (int)ppppuVar15[-5] +
                            piVar4[2] * (int)ppppuVar15[-6] +
                            *piVar4 * (int)ppppuVar15[-8] + piVar4[1] * (int)ppppuVar15[-7];
            piVar4 = (int *)(piVar4 + 8);
            ppppuVar2 = (uint ****)(ppppuVar15 + 8);
          } while (uVar23 != uVar17);
        }
        ppppuVar15 = (uint ****)(ppppuVar15 + -1);
        piVar4 = (int *)((int *)param_3[4] + uVar17);
        do {
          uVar17 = uVar17 + 1;
          ppppuVar15 = (uint ****)(ppppuVar15 + 1);
          iVar9 = (int)*ppppuVar15 * *piVar4 + iVar9;
          piVar4 = (int *)(piVar4 + 1);
        } while (uVar17 < uVar7);
        iVar9 = iVar9 * 8;
      }
      uVar7 = param_1[5];
      iVar10 = 0;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          iVar10 = 0;
          uVar17 = 0;
          ppppuVar15 = (uint ****)(ppppuVar16);
        }
        else {
          iVar10 = 0;
          uVar23 = 0;
          uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
          piVar4 = (int *)((int *)param_1[4]);
          ppppuVar2 = (uint ****)((uint ****)&local_fc);
          do {
            ppppuVar15 = (uint ****)(ppppuVar2);
            uVar23 = uVar23 + 8;
            HintPreloadData(ppppuVar15 + 0xc);
            iVar10 = iVar10 + piVar4[7] * (int)ppppuVar15[-1] +
                              (int)ppppuVar15[-2] * piVar4[6] +
                              piVar4[5] * (int)ppppuVar15[-3] +
                              (int)ppppuVar15[-4] * piVar4[4] +
                              piVar4[3] * (int)ppppuVar15[-5] +
                              (int)ppppuVar15[-6] * piVar4[2] +
                              *piVar4 * (int)ppppuVar15[-8] + piVar4[1] * (int)ppppuVar15[-7];
            piVar4 = (int *)(piVar4 + 8);
            ppppuVar2 = (uint ****)(ppppuVar15 + 8);
          } while (uVar23 != uVar17);
        }
        ppppuVar15 = (uint ****)(ppppuVar15 + -1);
        piVar4 = (int *)((int *)param_1[4] + uVar17);
        do {
          uVar17 = uVar17 + 1;
          ppppuVar15 = (uint ****)(ppppuVar15 + 1);
          iVar10 = (int)*ppppuVar15 * *piVar4 + iVar10;
          piVar4 = (int *)(piVar4 + 1);
        } while (uVar17 < uVar7);
        iVar10 = iVar10 * 8;
      }
      uVar7 = param_2[5];
      iVar11 = 0;
      if (uVar7 != 0) {
        if (uVar7 < 9) {
          iVar11 = 0;
          uVar17 = 0;
        }
        else {
          iVar11 = 0;
          uVar23 = 0;
          uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
          piVar4 = (int *)((int *)param_2[4]);
          ppppuVar15 = (uint ****)((uint ****)&local_fc);
          do {
            ppppuVar16 = (uint ****)(ppppuVar15);
            uVar23 = uVar23 + 8;
            HintPreloadData(ppppuVar16 + 0xc);
            iVar11 = iVar11 + (int)ppppuVar16[-1] * piVar4[7] +
                              (int)ppppuVar16[-2] * piVar4[6] +
                              (int)ppppuVar16[-3] * piVar4[5] +
                              (int)ppppuVar16[-4] * piVar4[4] +
                              (int)ppppuVar16[-5] * piVar4[3] +
                              (int)ppppuVar16[-6] * piVar4[2] +
                              *piVar4 * (int)ppppuVar16[-8] + (int)ppppuVar16[-7] * piVar4[1];
            piVar4 = (int *)(piVar4 + 8);
            ppppuVar15 = (uint ****)(ppppuVar16 + 8);
          } while (uVar23 != uVar17);
        }
        ppppuVar16 = (uint ****)(ppppuVar16 + -1);
        piVar4 = (int *)((int *)param_2[4] + uVar17);
        do {
          uVar17 = uVar17 + 1;
          ppppuVar16 = (uint ****)(ppppuVar16 + 1);
          iVar11 = (int)*ppppuVar16 * *piVar4 + iVar11;
          piVar4 = (int *)(piVar4 + 1);
        } while (uVar17 < uVar7);
        iVar11 = iVar11 * 8;
      }
      *(double *)(*param_3 + iVar9) =
           *(double *)(iVar11 + *param_2) + *(double *)(*param_1 + iVar10);
      goto LAB_001b4dfa;
    }
    if (uVar17 == 0) {
      local_f8 = (uint ****)(local_fc);
      local_124 = uVar17;
      FUN_001ab300((uint *)((uint *)&local_f4),(uint)((uint)local_11c[1]),(uint *)(&local_124));
      local_d4 = (uint ***)(pppuVar13);
      local_11c[0] = (uint ***)((uint ***)0x0);
      if (iVar9 != 0) {
        local_174 = 0;
        iVar10 = *param_2;
        iVar11 = *param_1;
        iVar12 = *param_3;
        do {
          uVar7 = param_3[5];
          iVar19 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar19 = 0;
              uVar17 = 0;
              pppuVar14 = (uint ***)(local_d8);
            }
            else {
              iVar19 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)((int *)param_3[4]);
              pppuVar8 = (uint ***)(local_d8);
              do {
                pppuVar14 = (uint ***)(pppuVar8 + 8);
                uVar23 = uVar23 + 8;
                HintPreloadData(pppuVar8 + 0x14);
                iVar19 = iVar19 + piVar4[7] * (int)pppuVar8[7] +
                                  piVar4[6] * (int)pppuVar8[6] +
                                  piVar4[5] * (int)pppuVar8[5] +
                                  piVar4[4] * (int)pppuVar8[4] +
                                  piVar4[3] * (int)pppuVar8[3] +
                                  piVar4[2] * (int)pppuVar8[2] +
                                  *piVar4 * (int)*pppuVar8 + piVar4[1] * (int)pppuVar8[1];
                piVar4 = (int *)(piVar4 + 8);
                pppuVar8 = (uint ***)(pppuVar14);
              } while (uVar23 != uVar17);
            }
            pppuVar14 = (uint ***)(pppuVar14 + -1);
            piVar4 = (int *)((int *)param_3[4] + uVar17);
            do {
              uVar17 = uVar17 + 1;
              pppuVar14 = (uint ***)(pppuVar14 + 1);
              iVar19 = (int)*pppuVar14 * *piVar4 + iVar19;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar17 < uVar7);
            iVar19 = iVar19 * 8;
          }
          uVar7 = param_1[5];
          iVar20 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar20 = 0;
              uVar17 = 0;
              ppppuVar16 = (uint ****)(local_11c);
            }
            else {
              iVar20 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)((int *)param_1[4]);
              ppppuVar15 = (uint ****)((uint ****)&local_fc);
              do {
                ppppuVar16 = (uint ****)(ppppuVar15);
                uVar23 = uVar23 + 8;
                HintPreloadData(ppppuVar16 + 0xc);
                iVar20 = iVar20 + piVar4[7] * (int)ppppuVar16[-1] +
                                  piVar4[6] * (int)ppppuVar16[-2] +
                                  piVar4[5] * (int)ppppuVar16[-3] +
                                  piVar4[4] * (int)ppppuVar16[-4] +
                                  piVar4[3] * (int)ppppuVar16[-5] +
                                  piVar4[2] * (int)ppppuVar16[-6] +
                                  *piVar4 * (int)ppppuVar16[-8] + piVar4[1] * (int)ppppuVar16[-7];
                piVar4 = (int *)(piVar4 + 8);
                ppppuVar15 = (uint ****)(ppppuVar16 + 8);
              } while (uVar23 != uVar17);
            }
            ppppuVar16 = (uint ****)(ppppuVar16 + -1);
            piVar4 = (int *)((int *)param_1[4] + uVar17);
            do {
              uVar17 = uVar17 + 1;
              ppppuVar16 = (uint ****)(ppppuVar16 + 1);
              iVar20 = (int)*ppppuVar16 * *piVar4 + iVar20;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar17 < uVar7);
            iVar20 = iVar20 * 8;
          }
          uVar7 = param_2[5];
          iVar21 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar21 = 0;
              uVar17 = 0;
              pppuVar14 = (uint ***)(local_d8);
            }
            else {
              iVar21 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)((int *)param_2[4]);
              pppuVar8 = (uint ***)(local_d8);
              do {
                pppuVar14 = (uint ***)(pppuVar8 + 8);
                uVar23 = uVar23 + 8;
                HintPreloadData(pppuVar8 + 0x14);
                iVar21 = iVar21 + piVar4[7] * (int)pppuVar8[7] +
                                  piVar4[6] * (int)pppuVar8[6] +
                                  piVar4[5] * (int)pppuVar8[5] +
                                  piVar4[4] * (int)pppuVar8[4] +
                                  piVar4[3] * (int)pppuVar8[3] +
                                  piVar4[2] * (int)pppuVar8[2] +
                                  *piVar4 * (int)*pppuVar8 + piVar4[1] * (int)pppuVar8[1];
                piVar4 = (int *)(piVar4 + 8);
                pppuVar8 = (uint ***)(pppuVar14);
              } while (uVar23 != uVar17);
            }
            pppuVar14 = (uint ***)(pppuVar14 + -1);
            piVar4 = (int *)((int *)param_2[4] + uVar17);
            do {
              uVar17 = uVar17 + 1;
              pppuVar14 = (uint ***)(pppuVar14 + 1);
              iVar21 = (int)*pppuVar14 * *piVar4 + iVar21;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar17 < uVar7);
            iVar21 = iVar21 * 8;
          }
          *(double *)(iVar12 + iVar19) = *(double *)(iVar21 + iVar10) + *(double *)(iVar11 + iVar20)
          ;
          if (pppuVar13 != (uint ***)0x0) {
            ppuVar3 = (uint **)(*local_d8);
            pppuVar14 = (uint ***)(local_d8);
            if ((ppuVar3 == (uint **)((int)*local_f8 + -1)) && (pppuVar13 != (uint ***)0x1)) {
              pppuVar8 = (uint ***)((uint ***)0x0);
              ppppuVar16 = (uint ****)(local_f8);
              do {
                pppuVar8 = (uint ***)((uint ***)((int)pppuVar8 + 1));
                *pppuVar14 = (uint **)((uint **)0x0);
                if (pppuVar13 <= pppuVar8) goto LAB_001b4adc;
                ppppuVar16 = (uint ****)(ppppuVar16 + 1);
                pppuVar14 = (uint ***)(pppuVar14 + 1);
                ppuVar3 = (uint **)(*pppuVar14);
              } while ((ppuVar3 == (uint **)((int)*ppppuVar16 + -1)) &&
                      ((uint ***)((int)pppuVar13 + -1) != pppuVar8));
            }
            *pppuVar14 = (uint **)((uint **)((int)ppuVar3 + 1));
          }
LAB_001b4adc:
          local_174 = local_174 + 1;
        } while (local_174 != iVar9);
      }
    }
    else {
      local_f8 = (uint ****)(local_fc);
      local_120 = (uint)(uVar17 != 0 && uVar7 != 0);
      FUN_001ab300((uint *)((uint *)&local_f4),(uint)((uint)local_11c[1]),(uint *)(&local_120));
      local_d4 = (uint ***)(pppuVar13);
      local_11c[0] = (uint ***)((uint ***)0x0);
      if (iVar9 != 0) {
        local_174 = 0;
        iVar10 = *param_2;
        iVar11 = *param_1;
        iVar12 = *param_3;
        do {
          uVar7 = param_3[5];
          iVar19 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar19 = 0;
              uVar17 = 0;
              pppuVar14 = (uint ***)(local_d8);
            }
            else {
              iVar19 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)((int *)param_3[4]);
              pppuVar8 = (uint ***)(local_d8);
              do {
                pppuVar14 = (uint ***)(pppuVar8 + 8);
                uVar23 = uVar23 + 8;
                HintPreloadData(pppuVar8 + 0x14);
                iVar19 = iVar19 + piVar4[7] * (int)pppuVar8[7] +
                                  piVar4[6] * (int)pppuVar8[6] +
                                  piVar4[5] * (int)pppuVar8[5] +
                                  piVar4[4] * (int)pppuVar8[4] +
                                  piVar4[3] * (int)pppuVar8[3] +
                                  piVar4[2] * (int)pppuVar8[2] +
                                  *piVar4 * (int)*pppuVar8 + piVar4[1] * (int)pppuVar8[1];
                piVar4 = (int *)(piVar4 + 8);
                pppuVar8 = (uint ***)(pppuVar14);
              } while (uVar23 != uVar17);
            }
            pppuVar14 = (uint ***)(pppuVar14 + -1);
            piVar4 = (int *)((int *)param_3[4] + uVar17);
            do {
              uVar17 = uVar17 + 1;
              pppuVar14 = (uint ***)(pppuVar14 + 1);
              iVar19 = (int)*pppuVar14 * *piVar4 + iVar19;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar17 < uVar7);
            iVar19 = iVar19 * 8;
          }
          uVar7 = param_1[5];
          iVar20 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar20 = 0;
              uVar17 = 0;
              pppuVar14 = (uint ***)(local_d8);
            }
            else {
              iVar20 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)((int *)param_1[4]);
              pppuVar8 = (uint ***)(local_d8);
              do {
                pppuVar14 = (uint ***)(pppuVar8 + 8);
                uVar23 = uVar23 + 8;
                HintPreloadData(pppuVar8 + 0x14);
                iVar20 = iVar20 + piVar4[7] * (int)pppuVar8[7] +
                                  piVar4[6] * (int)pppuVar8[6] +
                                  piVar4[5] * (int)pppuVar8[5] +
                                  piVar4[4] * (int)pppuVar8[4] +
                                  piVar4[3] * (int)pppuVar8[3] +
                                  piVar4[2] * (int)pppuVar8[2] +
                                  *piVar4 * (int)*pppuVar8 + piVar4[1] * (int)pppuVar8[1];
                piVar4 = (int *)(piVar4 + 8);
                pppuVar8 = (uint ***)(pppuVar14);
              } while (uVar23 != uVar17);
            }
            pppuVar14 = (uint ***)(pppuVar14 + -1);
            piVar4 = (int *)((int *)param_1[4] + uVar17);
            do {
              uVar17 = uVar17 + 1;
              pppuVar14 = (uint ***)(pppuVar14 + 1);
              iVar20 = (int)*pppuVar14 * *piVar4 + iVar20;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar17 < uVar7);
            iVar20 = iVar20 * 8;
          }
          uVar7 = param_2[5];
          iVar21 = 0;
          if (uVar7 != 0) {
            if (uVar7 < 9) {
              iVar21 = 0;
              uVar17 = 0;
              ppppuVar16 = (uint ****)(local_11c);
            }
            else {
              iVar21 = 0;
              uVar23 = 0;
              uVar17 = (uVar7 - 9 & 0xfffffff8) + 8;
              piVar4 = (int *)((int *)param_2[4]);
              ppppuVar15 = (uint ****)((uint ****)&local_fc);
              do {
                ppppuVar16 = (uint ****)(ppppuVar15);
                uVar23 = uVar23 + 8;
                HintPreloadData(ppppuVar16 + 0xc);
                iVar21 = iVar21 + piVar4[7] * (int)ppppuVar16[-1] +
                                  piVar4[6] * (int)ppppuVar16[-2] +
                                  piVar4[5] * (int)ppppuVar16[-3] +
                                  piVar4[4] * (int)ppppuVar16[-4] +
                                  piVar4[3] * (int)ppppuVar16[-5] +
                                  piVar4[2] * (int)ppppuVar16[-6] +
                                  *piVar4 * (int)ppppuVar16[-8] + piVar4[1] * (int)ppppuVar16[-7];
                piVar4 = (int *)(piVar4 + 8);
                ppppuVar15 = (uint ****)(ppppuVar16 + 8);
              } while (uVar23 != uVar17);
            }
            ppppuVar16 = (uint ****)(ppppuVar16 + -1);
            piVar4 = (int *)((int *)param_2[4] + uVar17);
            do {
              uVar17 = uVar17 + 1;
              ppppuVar16 = (uint ****)(ppppuVar16 + 1);
              iVar21 = (int)*ppppuVar16 * *piVar4 + iVar21;
              piVar4 = (int *)(piVar4 + 1);
            } while (uVar17 < uVar7);
            iVar21 = iVar21 * 8;
          }
          *(double *)(iVar12 + iVar19) = *(double *)(iVar21 + iVar10) + *(double *)(iVar11 + iVar20)
          ;
          if (pppuVar13 != (uint ***)0x0) {
            ppuVar3 = (uint **)(*local_d8);
            pppuVar14 = (uint ***)(local_d8);
            if (((uint **)((int)*local_f8 + -1) == ppuVar3) && (pppuVar13 != (uint ***)0x1)) {
              pppuVar8 = (uint ***)((uint ***)0x0);
              ppppuVar16 = (uint ****)(local_f8);
              do {
                pppuVar8 = (uint ***)((uint ***)((int)pppuVar8 + 1));
                *pppuVar14 = (uint **)((uint **)0x0);
                if (pppuVar13 <= pppuVar8) goto LAB_001b4dca;
                ppppuVar16 = (uint ****)(ppppuVar16 + 1);
                pppuVar14 = (uint ***)(pppuVar14 + 1);
                ppuVar3 = (uint **)(*pppuVar14);
              } while ((ppuVar3 == (uint **)((int)*ppppuVar16 + -1)) &&
                      ((uint ***)((int)pppuVar13 + -1) != pppuVar8));
            }
            *pppuVar14 = (uint **)((uint **)((int)ppuVar3 + 1));
          }
LAB_001b4dca:
          local_174 = local_174 + 1;
        } while (iVar9 != local_174);
      }
    }
    local_11c[0] = (uint ***)((uint ***)0x0);
    local_d4 = (uint ***)(pppuVar13);
    uVar7 = local_f0;
  }
  if ((5 < uVar7) && (local_d8 != (uint ***)0x0)) {
    operator_delete_f71457(local_d8);
  }
LAB_001b4dfa:
  if (((uint ***)0x5 < local_11c[2]) && (local_fc != (uint ****)0x0)) {
    operator_delete_f71457(local_fc);
  }
  return;
}

