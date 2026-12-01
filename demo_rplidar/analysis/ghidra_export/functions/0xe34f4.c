
void FUN_000e34f4(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar9 = *param_1;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)(&DAT_00468cb0);
  }
  uVar1 = *(uint *)(iVar9 + 0x18);
  iVar6 = 0;
  *param_1 = 0;
  uVar8 = 0;
  if (uVar1 != 0) {
LAB_000e3530:
    do {
      iVar5 = *(int *)(iVar9 + 0x1c) + iVar6;
      if ((-1 < *(int *)(iVar5 + 0x20) << 0x1d) ||
         (*(int *)(iVar5 + 4) == *(int *)((int)param_1 + *(int *)(iVar5 + 0x10)))) {
        if (*(int *)(iVar5 + 8) == 2) {
          iVar2 = *(int *)((int)param_1 + *(int *)(iVar5 + 0x14));
          uVar7 = *(uint *)((int)param_1 + *(int *)(iVar5 + 0x10));
          if (iVar2 != 0) {
            iVar5 = *(int *)(iVar5 + 0xc);
            if (iVar5 == 0xe) {
              if (uVar7 != 0) {
                piVar3 = (int *)((int *)(iVar2 + -4));
                uVar1 = 0;
                do {
                  piVar3 = (int *)(piVar3 + 1);
                  uVar1 = uVar1 + 1;
                  if (*piVar3 != 0) {
                    (*(code *)param_2[1])(param_2[2],*piVar3);
                  }
                } while (uVar7 != uVar1);
              }
            }
            else if (iVar5 == 0xf) {
              if (uVar7 != 0) {
                iVar5 = iVar2 + 0x44;
                uVar1 = 0;
                do {
                  piVar3 = (int *)((int *)(iVar5 + -0x40));
                  uVar1 = uVar1 + 1;
                  HintPreloadData(iVar5);
                  iVar5 = iVar5 + 8;
                  if (*piVar3 != 0) {
                    (*(code *)param_2[1])(param_2[2],*piVar3);
                  }
                } while (uVar7 != uVar1);
              }
            }
            else if ((iVar5 == 0x10) && (uVar7 != 0)) {
              if (uVar7 < 9) {
                uVar1 = 0;
              }
              else {
                uVar4 = 0;
                uVar1 = (uVar7 - 9 & 0xfffffff8) + 8;
                iVar5 = iVar2 + 0x30;
                do {
                  uVar4 = uVar4 + 8;
                  HintPreloadData(iVar5);
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x30)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x2c)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x28)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x24)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x20)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x1c)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x18)),(undefined4 *)(param_2));
                  FUN_000e34f4((int *)(*(int **)(iVar5 + -0x14)),(undefined4 *)(param_2));
                  iVar5 = iVar5 + 0x20;
                } while (uVar4 != uVar1);
              }
              puVar10 = (undefined4 *)((undefined4 *)(iVar2 + uVar1 * 4));
              do {
                uVar1 = uVar1 + 1;
                FUN_000e34f4((int *)((int *)*puVar10),(undefined4 *)(param_2));
                puVar10 = (undefined4 *)(puVar10 + 1);
              } while (uVar1 < uVar7);
            }
LAB_000e35ce:
            (*(code *)param_2[1])(param_2[2],iVar2);
            uVar1 = *(uint *)(iVar9 + 0x18);
          }
        }
        else {
          iVar2 = *(int *)(iVar5 + 0xc);
          if (iVar2 == 0xe) {
            iVar2 = *(int *)((int)param_1 + *(int *)(iVar5 + 0x14));
            if ((iVar2 != 0) && (iVar2 != *(int *)(iVar5 + 0x1c))) goto LAB_000e35ce;
          }
          else if (iVar2 == 0xf) {
            iVar2 = *(int *)((int)param_1 + *(int *)(iVar5 + 0x14) + 4);
            if ((iVar2 != 0) &&
               ((*(int *)(iVar5 + 0x1c) == 0 || (iVar2 != *(int *)(*(int *)(iVar5 + 0x1c) + 4)))))
            goto LAB_000e35ce;
          }
          else if (((iVar2 == 0x10) &&
                   (piVar3 = (int *)(*(int **)((int)param_1 + *(int *)(iVar5 + 0x14))), piVar3 != (int *)0x0)
                   ) && (piVar3 != *(int **)(iVar5 + 0x1c))) {
            FUN_000e34f4((int *)(piVar3),(undefined4 *)(param_2));
            uVar1 = *(uint *)(iVar9 + 0x18);
            uVar8 = uVar8 + 1;
            iVar6 = iVar6 + 0x30;
            if (uVar1 <= uVar8) break;
            goto LAB_000e3530;
          }
        }
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x30;
    } while (uVar8 < uVar1);
  }
  uVar1 = param_1[1];
  if (uVar1 == 0) {
    iVar9 = param_1[2];
  }
  else {
    iVar9 = param_1[2];
    uVar8 = 0;
    do {
      iVar6 = uVar8 * 0x10;
      uVar8 = uVar8 + 1;
      iVar6 = *(int *)(iVar9 + iVar6 + 0xc);
      if (iVar6 != 0) {
        (*(code *)param_2[1])(param_2[2],iVar6);
        uVar1 = param_1[1];
        iVar9 = param_1[2];
      }
    } while (uVar8 < uVar1);
  }
  if (iVar9 != 0) {
    (*(code *)param_2[1])(param_2[2],iVar9);
  }
                    /* WARNING: Could not recover jumptable at 0x000e35b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[1])(param_2[2],param_1);
  return;
}

