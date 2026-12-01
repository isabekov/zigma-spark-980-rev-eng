
/* WARNING: Removing unreachable block (ram,0x0007a3be) */
/* WARNING: Removing unreachable block (ram,0x0007a3c6) */

void CommVSLAM_vf07(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *local_24;
  int local_20;
  int local_1c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (param_2 != param_1 + 0xe80) {
    local_1c = param_1 + 0xe80;
    local_24 = (void *)(*(void **)(param_1 + 0xe88));
    local_20 = *(int *)(param_1 + 0xe90);
    if (local_24 == (void *)0x0) {
      local_20 = 0;
    }
    else {
      iVar1 = *(int *)(local_20 + 8);
      *(undefined4 *)((int)local_24 + 4) = 0;
      if (iVar1 != 0) {
        local_20 = iVar1;
      }
    }
    iVar1 = param_1 + 0xe84;
    *(undefined4 *)(param_1 + 0xe88) = 0;
    *(int *)(param_1 + 0xe8c) = iVar1;
    *(int *)(param_1 + 0xe90) = iVar1;
    puVar4 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
    *(undefined4 *)(param_1 + 0xe94) = 0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(FUN_00035d74((undefined4)(local_1c),(undefined4 *)(puVar4),(undefined4)(iVar1),(undefined4 *)(&local_24)));
      *(undefined4 **)(param_1 + 0xe88) = (undefined4 *)(puVar4);
      puVar2 = (undefined4 *)(puVar4);
      while ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)((undefined4 *)puVar2[2]);
      }
      *(undefined4 **)(param_1 + 0xe8c) = (undefined4 *)(puVar2);
      while ((undefined4 *)puVar4[3] != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)((undefined4 *)puVar4[3]);
      }
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 **)(param_1 + 0xe90) = (undefined4 *)(puVar4);
      *(undefined4 *)(param_1 + 0xe94) = uVar3;
    }
    FUN_00032354((undefined4)(local_1c),(void *)(local_24));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  return;
}

