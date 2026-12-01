
undefined4 * FUN_001bd618(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_3c;
  int iStack_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  
  piVar7 = (int *)((int *)*param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != piVar7) {
    do {
      if (*(char *)((int)piVar7 + 0x22) == '\0') {
        local_34 = (int *)((int *)0x0);
        local_30 = (int *)((int *)0x0);
        local_2c = (int *)((int *)0x0);
        piVar4 = (int *)(piVar7 + 2);
        do {
          local_3c = *piVar4;
          iStack_38 = piVar4[1];
          *(undefined1 *)((int)piVar4 + 0x1a) = 1;
          if (local_2c == local_30) {
            FUN_001bd394((undefined4 *)(&local_34),(undefined4 *)(&local_3c));
            piVar4 = (int *)((int *)piVar4[3]);
          }
          else {
            if (local_30 != (int *)0x0) {
              *local_30 = local_3c;
              local_30[1] = iStack_38;
            }
            piVar4 = (int *)((int *)piVar4[3]);
            local_30 = (int *)(local_30 + 2);
          }
        } while (piVar4 != piVar7 + 2);
        puVar5 = (undefined4 *)((undefined4 *)param_1[1]);
        if (puVar5 == (undefined4 *)param_1[2]) {
          FUN_001bd434((undefined4 *)(param_1),(undefined4 *)(&local_34));
        }
        else {
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = (int)local_30 - (int)local_34;
            puVar5[2] = 0;
            puVar5[1] = 0;
            *puVar5 = 0;
            if ((int)uVar6 >> 3 == 0) {
              piVar4 = (int *)((int *)0x0);
              puVar8 = (undefined4 *)(puVar5);
            }
            else {
              if (0x1fffffff < (uint)((int)uVar6 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              piVar4 = (int *)(operator_new(uVar6));
              puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
            }
            *puVar5 = piVar4;
            puVar5[1] = piVar4;
            puVar5[2] = (int)piVar4 + uVar6;
            if (local_34 != local_30) {
              piVar2 = (int *)(piVar4);
              piVar3 = (int *)(local_34);
              do {
                if (piVar2 != (int *)0x0) {
                  iVar1 = piVar3[1];
                  *piVar2 = *piVar3;
                  piVar2[1] = iVar1;
                }
                piVar3 = (int *)(piVar3 + 2);
                piVar2 = (int *)(piVar2 + 2);
              } while (local_30 != piVar3);
              piVar4 = (int *)((int *)((int)piVar4 + ((int)local_30 - (int)(local_34 + 2) & 0xfffffff8U) + 8
                              ));
            }
            puVar5[1] = piVar4;
            puVar5 = (undefined4 *)(puVar8);
          }
          param_1[1] = puVar5 + 3;
        }
        if (local_34 != (int *)0x0) {
          operator_delete(local_34);
        }
      }
      piVar7 = (int *)((int *)*piVar7);
    } while (param_2 != piVar7);
  }
  return (undefined4 *)(param_1);
}

