
void FUN_00110f50(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  void *local_4c;
  void *local_48;
  void *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  piVar9 = (int *)(*(int **)(param_1 + 0x9c));
  iVar1 = *piVar9;
  if (param_2 < (piVar9[1] - iVar1 >> 2) * -0x57403d5d) {
    *(char *)(param_2 * 0x42c + iVar1 + 0x421) = (char)param_3;
  }
  if (param_3 == 0) {
    iVar4 = piVar9[1];
    pvVar7 = (void *)((void *)*piVar9);
    iVar8 = *(int *)(param_2 * 0x42c + iVar1 + 0x3b0);
    iVar1 = iVar4 - (int)pvVar7;
    local_4c = (void *)((void *)0x0);
    local_48 = (void *)(local_4c);
    local_44 = (void *)(local_4c);
    if (0x42b < iVar1) {
      iVar6 = 0;
      do {
        pvVar3 = (void *)((void *)(iVar6 * 0x42c + (int)pvVar7));
        if (iVar8 != *(int *)((int)pvVar3 + 0x3b0)) {
          if (local_48 == local_44) {
            FUN_0010f358((int *)((int *)&local_4c),(void *)(pvVar3));
            piVar9 = (int *)(*(int **)(param_1 + 0x9c));
            pvVar7 = (void *)((void *)*piVar9);
            iVar4 = piVar9[1];
            iVar1 = iVar4 - (int)pvVar7;
          }
          else {
            pvVar2 = (void *)((void *)0x0);
            if (local_48 != (void *)0x0) {
              pvVar2 = (void *)(memcpy(local_48,pvVar3,0x42c));
            }
            local_48 = (void *)((void *)((int)pvVar2 + 0x42c));
            iVar4 = piVar9[1];
            iVar1 = iVar4 - (int)pvVar7;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (iVar1 >> 2) * -0x57403d5d);
      if (0x42b < iVar1) {
        iVar6 = 0;
        do {
          while (pvVar3 = (void *)((void *)(iVar6 * 0x42c + (int)pvVar7)),
                iVar8 != *(int *)((int)pvVar3 + 0x3b0)) {
LAB_0011102e:
            iVar6 = iVar6 + 1;
            iVar5 = (iVar1 >> 2) * -0x57403d5d;
            if (iVar5 <= iVar6) goto LAB_00111074;
          }
          if (local_48 == local_44) {
            FUN_0010f358((int *)((int *)&local_4c),(void *)(pvVar3));
            piVar9 = (int *)(*(int **)(param_1 + 0x9c));
            iVar4 = piVar9[1];
            pvVar7 = (void *)((void *)*piVar9);
            iVar1 = iVar4 - (int)pvVar7;
            goto LAB_0011102e;
          }
          pvVar2 = (void *)((void *)0x0);
          if (local_48 != (void *)0x0) {
            pvVar2 = (void *)(memcpy(local_48,pvVar3,0x42c));
          }
          local_48 = (void *)((void *)((int)pvVar2 + 0x42c));
          iVar6 = iVar6 + 1;
          iVar4 = piVar9[1];
          iVar1 = iVar4 - (int)pvVar7;
          iVar5 = (iVar1 >> 2) * -0x57403d5d;
        } while (iVar6 < iVar5);
LAB_00111074:
        if (0 < iVar5) {
          iVar8 = 0;
          do {
            *(undefined4 *)((int)local_4c + iVar8) = *(undefined4 *)((int)pvVar7 + iVar8);
            iVar8 = iVar8 + 0x42c;
          } while (iVar1 != iVar8);
        }
      }
    }
    *piVar9 = (int)local_4c;
    piVar9[1] = (int)local_48;
    iVar1 = piVar9[2];
    piVar9[2] = (int)local_44;
    local_4c = (void *)(pvVar7);
    local_48 = (void *)((void *)iVar4);
    local_44 = (void *)((void *)iVar1);
    FUN_001019b8((uint *)((uint *)local_40),(char *)("set_room_candidate"));
    FUN_00105248((int)(param_1),(undefined4 *)(local_40),(int *)(*(int **)(param_1 + 0x9c)));
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_4c != (void *)0x0) {
      operator_delete(local_4c);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

