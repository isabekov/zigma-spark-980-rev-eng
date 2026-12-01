
/* WARNING: Removing unreachable block (ram,0x000715be) */
/* WARNING: Removing unreachable block (ram,0x000715c2) */
/* WARNING: Removing unreachable block (ram,0x000715dc) */
/* WARNING: Removing unreachable block (ram,0x00019c50) */
/* WARNING: Removing unreachable block (ram,0x00019c54) */

void CommVSLAM_vf08(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  void *in_stack_00000000;
  void *in_stack_00000004;
  void *in_stack_00000008;
  ushort in_stack_0000000c;
  void *local_34;
  int local_30;
  int local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xee8));
  if (iVar1 == 0) {
    memcpy((void *)(param_1 + 4),in_stack_00000000,0x5a0);
    memcpy((void *)(param_1 + 0xb44),in_stack_00000008,0x2d0);
    lVar6 = FUN_0004be44();
    *(longlong *)(param_1 + 0xe18) = lVar6;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
    if ((int)((uint)in_stack_0000000c << 0x10) < 0) {
      *(undefined1 *)(param_1 + 0x110a) = 1;
    }
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1cdc));
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x1cf4) != '\0') {
        local_34 = (void *)((void *)0x0);
        local_30 = 0;
        local_2c = 0;
        local_34 = (void *)(operator_new(0x5a0));
        iVar1 = (int)local_34 + 0x5a0;
        local_2c = iVar1;
        memcpy(local_34,in_stack_00000004,0x5a0);
        puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1cd4));
        local_30 = iVar1;
        if (puVar3 == *(undefined4 **)(param_1 + 0x1cd8)) {
          FUN_0007133c((undefined4 *)((undefined4 *)(param_1 + 0x1cd0)),(int *)((int *)&local_34));
        }
        else {
          iVar4 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0;
            puVar3[1] = 0;
            uVar5 = iVar1 - (int)local_34;
            puVar3[2] = 0;
            pvVar2 = (void *)((void *)0x0);
            if ((int)uVar5 >> 2 != 0) {
              if (0x3fffffff < (uint)((int)uVar5 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar2 = (void *)(operator_new(uVar5));
            }
            *puVar3 = pvVar2;
            puVar3[1] = pvVar2;
            puVar3[2] = (int)pvVar2 + uVar5;
            uVar5 = local_30 - (int)local_34;
            if (uVar5 >> 2 != 0) {
              memmove(pvVar2,local_34,uVar5);
            }
            puVar3[1] = (int)pvVar2 + uVar5;
            iVar4 = *(int *)(param_1 + 0x1cd4);
          }
          *(int *)(param_1 + 0x1cd4) = iVar4 + 0xc;
        }
        iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d28));
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar1);
        }
        puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1d20));
        if (puVar3 == *(undefined4 **)(param_1 + 0x1d24)) {
          FUN_0007133c((undefined4 *)((undefined4 *)(param_1 + 0x1d1c)),(int *)((int *)&local_34));
        }
        else {
          iVar1 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = 0;
            *puVar3 = 0;
            uVar5 = local_30 - (int)local_34;
            puVar3[2] = 0;
            pvVar2 = (void *)((void *)0x0);
            if ((int)uVar5 >> 2 != 0) {
              if (0x3fffffff < (uint)((int)uVar5 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar2 = (void *)(operator_new(uVar5));
            }
            *puVar3 = pvVar2;
            puVar3[1] = pvVar2;
            puVar3[2] = (int)pvVar2 + uVar5;
            uVar5 = local_30 - (int)local_34;
            if (uVar5 >> 2 != 0) {
              pvVar2 = (void *)(memmove(pvVar2,local_34,uVar5));
            }
            puVar3[1] = (int)pvVar2 + uVar5;
            iVar1 = *(int *)(param_1 + 0x1d20);
          }
          *(int *)(param_1 + 0x1d20) = iVar1 + 0xc;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d28));
        FUN_000711ac((int)(param_1));
        if (local_34 != (void *)0x0) {
          operator_delete(local_34);
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1cdc));
      iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf00));
      if (iVar1 == 0) {
        memcpy((void *)(param_1 + 0x5a4),in_stack_00000004,0x5a0);
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf00));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar1);
}

