
void FUN_001ae510(int *param_1,double *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  int *piVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  uint local_84;
  undefined8 local_80;
  uint local_78;
  uint local_74;
  undefined1 local_70 [20];
  undefined1 *local_5c;
  int *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int *local_30;
  int *local_2c;
  
  piVar7 = (int *)((int *)param_1[5]);
  local_78 = 0;
  local_80 = -INFINITY;
  local_74 = 5;
  if (piVar7 == (int *)0x0) {
    dVar13 = *(double *)*param_1;
    param_3[1] = *param_3;
    if (dVar13 < -1.79769313486232e+308) {
      dVar13 = -INFINITY;
    }
    *param_2 = dVar13;
  }
  else {
    iVar4 = param_1[6];
    local_5c = (undefined1 *)(local_70);
    FUN_001a7bd8((int *)(param_3),(uint)((uint)piVar7),(int *)(param_3));
    local_84 = 0;
    local_50 = 0;
    local_54 = (int *)(param_1);
    FUN_001ab300((uint *)(&local_4c),(uint)((uint)piVar7),(uint *)(&local_84));
    piVar3 = (int *)(extraout_r2);
    local_2c = (int *)(piVar7);
    if (iVar4 != 0) {
      iVar11 = 0;
LAB_001ae59e:
      do {
        uVar10 = param_1[5];
        iVar9 = 0;
        if (uVar10 != 0) {
          if (uVar10 < 9) {
            iVar9 = 0;
            uVar8 = 0;
            piVar7 = (int *)(local_30);
          }
          else {
            iVar9 = 0;
            uVar12 = 0;
            uVar8 = (uVar10 - 9 & 0xfffffff8) + 8;
            piVar6 = (int *)((int *)param_1[4]);
            piVar3 = (int *)(local_30);
            do {
              piVar7 = (int *)(piVar3 + 8);
              uVar12 = uVar12 + 8;
              HintPreloadData(piVar3 + 0x14);
              iVar9 = iVar9 + piVar3[7] * piVar6[7] +
                              piVar3[6] * piVar6[6] +
                              piVar3[5] * piVar6[5] +
                              piVar3[4] * piVar6[4] +
                              piVar3[3] * piVar6[3] +
                              piVar3[2] * piVar6[2] + *piVar6 * *piVar3 + piVar3[1] * piVar6[1];
              piVar6 = (int *)(piVar6 + 8);
              piVar3 = (int *)(piVar7);
            } while (uVar12 != uVar8);
          }
          piVar7 = (int *)(piVar7 + -1);
          piVar3 = (int *)((int *)param_1[4] + uVar8);
          do {
            uVar8 = uVar8 + 1;
            piVar7 = (int *)(piVar7 + 1);
            iVar9 = *piVar7 * *piVar3 + iVar9;
            piVar3 = (int *)(piVar3 + 1);
          } while (uVar8 < uVar10);
          iVar9 = iVar9 * 8;
        }
        iVar5 = *param_1;
        dVar13 = *(double *)(iVar9 + iVar5);
        if (local_80 < dVar13) {
          if (local_4c < 6) {
            local_78 = local_4c;
            __n = local_4c << 2;
            local_5c = (undefined1 *)(local_70);
            if (__n != 0) goto LAB_001ae79e;
            local_80 = dVar13;
          }
          else {
            if (local_78 < 6) {
              if (0x1ffffffe < local_4c) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
            }
            else {
              if (local_5c != (undefined1 *)0x0) {
                operator_delete_f71457(local_5c);
              }
              if (0x1ffffffe < local_4c) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
            }
            local_5c = (undefined1 *)(operator_new_26d738(local_4c << 2));
            local_78 = local_4c;
            local_74 = local_4c;
            __n = local_4c << 2;
            if (__n != 0) {
LAB_001ae79e:
              local_78 = local_4c;
              memmove(local_5c,local_30,__n);
            }
            dVar13 = *(double *)(iVar9 + iVar5);
            if (local_80 < dVar13) {
              local_80 = dVar13;
            }
          }
        }
        piVar3 = (int *)(local_2c);
        if (local_2c != (int *)0x0) {
          iVar5 = local_54[2];
          iVar9 = *local_30;
          piVar7 = (int *)(local_30);
          if ((iVar9 == *(int *)(iVar5 + local_50 * 4) + -1) && (local_2c != (int *)0x1)) {
            piVar6 = (int *)((int *)0x0);
            do {
              *piVar7 = 0;
              piVar6 = (int *)((int *)((int)piVar6 + 1));
              if (local_2c <= piVar6) goto LAB_001ae6be;
              piVar7 = (int *)(piVar7 + 1);
              iVar9 = *piVar7;
              piVar3 = (int *)(local_2c);
            } while ((iVar9 == *(int *)(iVar5 + (local_50 + (int)piVar6) * 4) + -1) &&
                    (piVar3 = (int *)((int *)((int)local_2c + -1)), (int *)((int)local_2c + -1) != piVar6));
          }
          iVar11 = iVar11 + 1;
          *piVar7 = iVar9 + 1;
          if (iVar11 == iVar4) break;
          goto LAB_001ae59e;
        }
LAB_001ae6be:
        iVar11 = iVar11 + 1;
        piVar3 = (int *)(local_2c);
      } while (iVar11 != iVar4);
    }
    FUN_001a7bd8((int *)(param_3),(uint)(local_78),(int *)(piVar3));
    if (local_78 != 0) {
      uVar10 = 0;
      puVar2 = (undefined4 *)((undefined4 *)(local_5c + -4));
      puVar1 = (undefined4 *)((undefined4 *)(*param_3 + -4));
      do {
        puVar2 = (undefined4 *)(puVar2 + 1);
        uVar10 = uVar10 + 1;
        puVar1 = (undefined4 *)(puVar1 + 1);
        *puVar1 = *puVar2;
      } while (uVar10 < local_78);
    }
    if ((5 < local_48) && (local_30 != (int *)0x0)) {
      operator_delete_f71457(local_30);
    }
    *(undefined4 *)param_2 = (undefined4)local_80;
    *(undefined4 *)((int)param_2 + 4) = local_80._4_4_;
    if ((5 < local_74) && (local_5c != (undefined1 *)0x0)) {
      operator_delete_f71457(local_5c);
      return;
    }
  }
  return;
}

