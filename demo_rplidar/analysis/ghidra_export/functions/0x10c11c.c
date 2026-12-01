
/* WARNING: Type propagation algorithm not settling */

int * FUN_0010c11c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int local_30;
  int local_2c [2];
  
  iVar5 = *param_2;
  iVar7 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar8 = iVar7 - iVar5;
  param_1[2] = 0;
  uVar6 = ((int)uVar8 >> 2) * -0x55555555;
  if (uVar6 == 0) {
    param_1[2] = uVar8;
    iVar5 = 0;
  }
  else {
    if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar1 = (undefined4 *)(operator_new(uVar8));
    iVar5 = (int)puVar1 + uVar8;
    *param_1 = (int)puVar1;
    param_1[2] = iVar5;
    param_1[1] = (int)puVar1;
    uVar8 = uVar6;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
      }
      uVar8 = uVar8 - 1;
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (uVar8 != 0);
  }
  param_1[1] = iVar5;
  local_30 = 0;
  if (0 < (int)uVar6) {
    do {
      iVar5 = local_30;
      if (*(int *)(*param_2 + local_30 * 0xc + 4) != *(int *)(*param_2 + local_30 * 0xc)) {
        local_2c[0] = 0;
        do {
          if (iVar5 != local_2c[0]) {
            piVar3 = (int *)(*(int **)(*param_1 + local_2c[0] * 0xc));
            piVar2 = (int *)(*(int **)(*param_1 + local_2c[0] * 0xc + 4));
            iVar7 = (int)piVar2 - (int)piVar3;
            if (iVar7 >> 4 < 1) {
LAB_0010c224:
              iVar7 = iVar7 >> 2;
              if (iVar7 == 2) {
LAB_0010c290:
                if (iVar5 != *piVar3) {
                  piVar3 = (int *)(piVar3 + 1);
LAB_0010c298:
                  if (iVar5 != *piVar3) goto LAB_0010c230;
                }
                goto joined_r0x0010c270;
              }
              if (iVar7 == 3) {
                if (iVar5 == *piVar3) goto joined_r0x0010c270;
                piVar3 = (int *)(piVar3 + 1);
                goto LAB_0010c290;
              }
              if (iVar7 == 1) goto LAB_0010c298;
            }
            else {
              if (iVar5 != *piVar3) {
                if (iVar5 == piVar3[1]) {
                  piVar3 = (int *)(piVar3 + 1);
                }
                else if (iVar5 == piVar3[2]) {
                  piVar3 = (int *)(piVar3 + 2);
                }
                else {
                  if (iVar5 != piVar3[3]) {
                    piVar9 = (int *)(piVar3 + (iVar7 >> 4) * 4);
                    piVar4 = (int *)(piVar3);
                    while (piVar3 = (int *)(piVar4 + 4), piVar9 != piVar3) {
                      if (iVar5 == piVar4[4]) goto joined_r0x0010c270;
                      if (iVar5 == piVar4[5]) {
                        piVar3 = (int *)(piVar4 + 5);
                        goto joined_r0x0010c270;
                      }
                      if (iVar5 == piVar4[6]) {
                        piVar3 = (int *)(piVar4 + 6);
                        goto joined_r0x0010c270;
                      }
                      if (iVar5 == piVar4[7]) {
                        piVar3 = (int *)(piVar4 + 7);
                        goto joined_r0x0010c270;
                      }
                      piVar4 = (int *)(piVar3);
                    }
                    iVar7 = (int)piVar2 - (int)piVar9;
                    piVar3 = (int *)(piVar9);
                    goto LAB_0010c224;
                  }
                  piVar3 = (int *)(piVar3 + 3);
                }
              }
joined_r0x0010c270:
              if (piVar3 != piVar2) goto LAB_0010c24a;
            }
LAB_0010c230:
            uVar8 = FUN_0010bbd0((int *)((int *)(*param_2 + iVar5 * 0xc)),
                                 (int *)((int *)(*param_2 + local_2c[0] * 0xc)));
            if (uVar8 != 0) {
              iVar5 = *param_1;
              piVar3 = (int *)((int *)(iVar5 + local_30 * 0xc));
              piVar2 = (int *)((int *)piVar3[1]);
              if (piVar2 == (int *)piVar3[2]) {
                FUN_00033a18((int *)(piVar3),(undefined4 *)(local_2c));
                iVar5 = *param_1;
              }
              else {
                if (piVar2 != (int *)0x0) {
                  *piVar2 = local_2c[0];
                }
                piVar3[1] = (int)(piVar2 + 1);
              }
              piVar3 = (int *)((int *)(iVar5 + local_2c[0] * 0xc));
              piVar2 = (int *)((int *)piVar3[1]);
              if (piVar2 != (int *)piVar3[2]) {
                if (piVar2 != (int *)0x0) {
                  *piVar2 = local_30;
                }
                piVar3[1] = (int)(piVar2 + 1);
                iVar5 = local_30;
                goto LAB_0010c24a;
              }
              FUN_00033a18((int *)(piVar3),(undefined4 *)(&local_30));
            }
            iVar5 = local_30;
          }
LAB_0010c24a:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)uVar6);
      }
      local_30 = iVar5 + 1;
    } while (local_30 < (int)uVar6);
  }
  return (int *)(param_1);
}

