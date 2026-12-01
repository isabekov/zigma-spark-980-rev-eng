
/* WARNING: Removing unreachable block (ram,0x0010e180) */
/* WARNING: Removing unreachable block (ram,0x0010e184) */
/* WARNING: Removing unreachable block (ram,0x0010e0d2) */

undefined4
FUN_0010dfdc(int param_1,int *param_2,int param_3,int param_4,int *param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined1 *__dest;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  pthread_mutex_t *__mutex;
  void *pvVar9;
  undefined1 *puVar10;
  void *local_40;
  void *local_3c;
  void *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100));
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 == 0) {
    iVar2 = *param_2;
    uVar4 = (param_2[1] - iVar2 >> 2) * -0x57403d5d;
    if ((int)uVar4 < 1) {
LAB_0010e04e:
      uVar6 = 0xffffffff;
    }
    else if (param_3 == *(int *)(iVar2 + 0x3b0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar4) goto LAB_0010e04e;
        piVar1 = (int *)((int *)(iVar2 + 0x7dc));
        iVar2 = iVar2 + 0x42c;
      } while (param_3 != *piVar1);
    }
    pthread_mutex_unlock(__mutex);
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 == 0) {
      iVar2 = *param_2;
      iVar5 = (param_2[1] - iVar2 >> 2) * -0x57403d5d;
      if (iVar5 < 1) {
LAB_0010e0ae:
        iVar2 = 0;
        iVar7 = -1;
      }
      else {
        if (param_4 == *(int *)(iVar2 + 0x3b0)) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          do {
            iVar7 = iVar7 + 1;
            if (iVar7 == iVar5) goto LAB_0010e0ae;
            piVar1 = (int *)((int *)(iVar2 + 0x7dc));
            iVar2 = iVar2 + 0x42c;
          } while (param_4 != *piVar1);
        }
        iVar2 = -((int)~uVar6 >> 0x1f);
      }
      pthread_mutex_unlock(__mutex);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        local_40 = (void *)((void *)0x0);
        iVar2 = uVar6 * 0x42c + *param_2;
        iVar5 = iVar7 * 0x42c + *param_2;
        local_3c = (void *)((void *)0x0);
        local_38 = (void *)((void *)0x0);
        uVar4 = *(int *)(iVar2 + 4) * 8;
        if (uVar4 == 0) {
          local_40 = (void *)((void *)0x0);
        }
        else {
          if (0x1fffffff < (uint)((int)uVar4 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_40 = (void *)(operator_new(uVar4));
        }
        pvVar9 = (void *)((void *)((int)local_40 + uVar4));
        local_38 = (void *)(pvVar9);
        if ((int)uVar4 >> 3 != 0) {
          memmove(local_40,(void *)(iVar2 + 8),uVar4);
        }
        local_34 = (undefined1 *)((undefined1 *)0x0);
        local_30 = (undefined1 *)((undefined1 *)0x0);
        uVar4 = *(int *)(iVar5 + 4) * 8;
        local_2c = (undefined1 *)((undefined1 *)0x0);
        puVar10 = (undefined1 *)((undefined1 *)((int)uVar4 >> 3));
        __dest = (undefined1 *)(puVar10);
        local_3c = (void *)(pvVar9);
        if (uVar4 != 0) {
          if (&DAT_1fffffff < puVar10) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          __dest = (undefined1 *)(operator_new(uVar4));
        }
        puVar8 = (undefined1 *)(__dest + uVar4);
        local_34 = (undefined1 *)(__dest);
        local_2c = (undefined1 *)(puVar8);
        if (puVar10 != (undefined1 *)0x0) {
          memmove(__dest,(void *)(iVar5 + 8),uVar4);
        }
        local_30 = (undefined1 *)(puVar8);
        uVar3 = FUN_0010d9b4((int)(param_1),(int *)((int *)&local_40),(int *)((int *)&local_34),(int *)(param_5),(undefined4 *)(param_6));
        if (local_34 != (undefined1 *)0x0) {
          operator_delete(local_34);
        }
        if (local_40 != (void *)0x0) {
          operator_delete(local_40);
          return uVar3;
        }
      }
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar2);
}

