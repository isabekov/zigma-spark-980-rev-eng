
/* WARNING: Removing unreachable block (ram,0x000885ea) */
/* WARNING: Removing unreachable block (ram,0x00088628) */
/* WARNING: Removing unreachable block (ram,0x00088608) */
/* WARNING: Removing unreachable block (ram,0x00088612) */

undefined4 * FUN_00088498(int *param_1,float *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  float local_94;
  int local_90;
  int local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int aiStack_7c [2];
  int *local_74;
  int *local_70;
  int *local_6c;
  int local_68;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  piVar4 = (int *)(aiStack_7c + 1);
  aiStack_7c[1] = 0;
  local_74 = (int *)((int *)0x0);
  local_64 = (void *)((void *)0x0);
  local_60 = 0;
  local_5c = 0;
  local_58 = (void *)((void *)0x0);
  local_54 = 0;
  local_50 = 0;
  local_4c = (void *)((void *)0x0);
  local_48 = 0;
  local_44 = 0;
  local_68 = 0;
  local_70 = (int *)(piVar4);
  local_6c = (int *)(piVar4);
  (**(code **)(*param_1 + 0x2c))(param_1,&local_64);
  if (*(code **)(*param_1 + 0xc4) == CommVSLAM_vf49 + 1) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    local_8c = param_1[0x454];
    local_94 = BITCAST(float, param_1[0x452]);
    local_90 = param_1[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  }
  else {
    (**(code **)(*param_1 + 0xc4))(param_1,&local_94);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3cc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (aiStack_7c != param_1 + 0x3a0) {
    local_80 = (int *)(aiStack_7c);
    local_88 = (int *)(local_74);
    local_84 = (int *)(local_6c);
    if (local_74 == (int *)0x0) {
      local_84 = (int *)(local_74);
    }
    else {
      piVar3 = (int *)((int *)local_6c[2]);
      local_74[1] = 0;
      if (piVar3 != (int *)0x0) {
        local_84 = (int *)(piVar3);
      }
    }
    local_74 = (int *)((int *)0x0);
    local_68 = 0;
    if ((undefined4 *)param_1[0x3a2] == (undefined4 *)0x0) {
      local_70 = (int *)(piVar4);
      local_6c = (int *)(piVar4);
    }
    else {
      local_70 = (int *)(piVar4);
      local_6c = (int *)(piVar4);
      local_74 = (int *)(FUN_00035d74((undefined4)(local_80),(undefined4 *)((undefined4 *)param_1[0x3a2]),(undefined4)(piVar4),(undefined4 *)(&local_88)));
      local_70 = (int *)(local_74);
      while (local_6c = (int *)(local_74), (int *)local_70[2] != (int *)0x0) {
        local_70 = (int *)((int *)local_70[2]);
      }
      while ((int *)local_6c[3] != (int *)0x0) {
        local_6c = (int *)((int *)local_6c[3]);
      }
      local_68 = param_1[0x3a5];
    }
    FUN_00032354((undefined4)(local_80),(void *)(local_88));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
  puVar2 = (undefined4 *)(FUN_000863d0((undefined4)(param_1),(int *)((int *)&local_64),(float *)(&local_94),(int)((int)aiStack_7c),(float *)(param_2),(char)('\0')));
  FUN_00032354((undefined4)(aiStack_7c),(void *)(local_74));
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  return (undefined4 *)(puVar2);
}

