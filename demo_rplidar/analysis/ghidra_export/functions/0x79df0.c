
/* WARNING: Removing unreachable block (ram,0x00079ff6) */

undefined4 FUN_00079df0(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  ostream *poVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float local_e0;
  float local_dc;
  void *local_d8;
  float *local_d4;
  float *local_d0;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c;
  int local_98;
  undefined1 auStack_94 [16];
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  ceres_24f8a8((undefined4 *)(&local_6c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x3eba));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"FitFirstRect",0xc);
  ceres_24ff84((undefined4 *)(&local_6c));
  FUN_000655f8((int)((int)param_1));
  local_6c = (void *)((void *)0x0);
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)((void *)0x0);
  local_50 = 0;
  local_4c = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_6c);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  local_e0 = BITCAST(float, param_1[0x452]);
  local_dc = BITCAST(float, param_1[0x453]);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  local_d8 = (void *)((void *)0x0);
  local_d4 = (float *)((float *)0x0);
  local_d0 = (float *)((float *)0x0);
  FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(&local_e0));
  if (local_d4 == local_d0) {
    FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(&local_dc));
  }
  else {
    if (local_d4 != (float *)0x0) {
      *local_d4 = local_dc;
    }
    local_d4 = (float *)(local_d4 + 1);
  }
  if (local_d4 == local_d0) {
    FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(param_2));
  }
  else {
    if (local_d4 != (float *)0x0) {
      *local_d4 = *param_2;
    }
    local_d4 = (float *)(local_d4 + 1);
  }
  if (local_d0 == local_d4) {
    FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(param_3));
  }
  else {
    if (local_d4 != (float *)0x0) {
      *local_d4 = *param_3;
    }
    local_d4 = (float *)(local_d4 + 1);
  }
  if (local_d0 == local_d4) {
    FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(param_4));
  }
  else {
    if (local_d4 != (float *)0x0) {
      *local_d4 = *param_4;
    }
    local_d4 = (float *)(local_d4 + 1);
  }
  if (local_d0 == local_d4) {
    FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(param_5));
  }
  else {
    if (local_d4 != (float *)0x0) {
      *local_d4 = *param_5;
    }
    local_d4 = (float *)(local_d4 + 1);
  }
  FUN_0004d808((uint *)((uint *)local_cc));
  FUN_0004bec4((uint *)((uint *)local_b4));
  FUN_0002c208((int *)((int *)&local_9c),(char *)((char *)local_cc),(uint *)((uint *)local_b4));
  if (0x7fffffffU - local_98 < 4) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_9c,0x3d0310));
  puVar5 = (undefined4 *)(puVar3 + 2);
  local_84 = (undefined4 *)((undefined4 *)*puVar3);
  if (local_84 == puVar5) {
    local_7c = *puVar5;
    uStack_78 = puVar3[3];
    uStack_74 = puVar3[4];
    uStack_70 = puVar3[5];
    local_84 = (undefined4 *)(&local_7c);
  }
  else {
    local_7c = puVar3[2];
  }
  local_80 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar5;
  puVar3[1] = 0;
  FUN_0014dc64((undefined4 *)(&local_84),(int *)((int *)&local_6c),(int *)((int *)&local_d8));
  if (local_84 != &local_7c) {
    operator_delete(local_84);
  }
  if (local_9c != auStack_94) {
    operator_delete(local_9c);
  }
  if (local_b4[0] != auStack_ac) {
    operator_delete(local_b4[0]);
  }
  if (local_cc[0] != auStack_c4) {
    operator_delete(local_cc[0]);
  }
  uVar4 = FUN_00072468((undefined4)(param_1),(int *)((int *)&local_6c),(float *)(&local_e0),(float *)(param_2),(float *)(param_3),(float *)(param_4),(float *)(param_5));
  if (local_d8 != (void *)0x0) {
    operator_delete(local_d8);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  return uVar4;
}

