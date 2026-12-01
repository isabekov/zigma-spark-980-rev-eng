
int * FUN_00191a3c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *__src;
  undefined4 *puVar7;
  int iVar8;
  uint *local_a0;
  int local_9c;
  uint local_98 [4];
  uint **local_88;
  int local_84;
  uint *local_80 [4];
  uint **local_70;
  uint *local_6c;
  uint *local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *local_40;
  int local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_004cfd35 != '\0') {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    FUN_0019127c((int *)(param_1),(undefined4 *)(&DAT_004cfdb0),(undefined4 *)(param_2));
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
    return (int *)(param_1);
  }
  __src = (undefined1 *)((undefined1 *)*param_2);
  puVar5 = (uint *)((uint *)param_2[1]);
  local_70 = (uint **)(local_68);
  if (__src != (undefined1 *)-(int)puVar5 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_40 = (uint *)(puVar5);
  if (puVar5 < (uint *)0x10) {
    if (puVar5 == (uint *)0x1) {
      local_68[0] = (uint *)((uint *)CONCAT31(local_68[0]._1_3_,*__src));
    }
    else if (puVar5 != (uint *)0x0) goto LAB_00191ca8;
  }
  else {
    local_70 = (uint **)((uint **)std____cxx11__string___M_create((uint *)&local_70,(uint)&local_40));
    local_68[0] = (uint *)(local_40);
LAB_00191ca8:
    memcpy(local_70,__src,(size_t)puVar5);
  }
  local_6c = (uint *)(local_40);
  *(undefined1 *)((int)local_70 + (int)local_40) = 0;
  if (local_6c == (uint *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_70,0x3e6610);
  FUN_0018fa18((uint *)((uint *)&local_88));
  if (local_70 == local_68) {
    puVar5 = (uint *)((uint *)0xf);
  }
  else {
    puVar5 = (uint *)(local_68[0]);
  }
  if (puVar5 < (uint *)((int)local_6c + local_84)) {
    if (local_88 == local_80) {
      local_80[0] = (uint *)((uint *)0xf);
    }
    if (local_80[0] < (uint *)((int)local_6c + local_84)) goto LAB_00191b38;
    puVar2 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_88,0,(char *)0x0,(uint)local_70));
  }
  else {
LAB_00191b38:
    puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_70,(uint)local_88));
  }
  puVar7 = (undefined4 *)(puVar2 + 2);
  if ((undefined4 *)*puVar2 == puVar7) {
    local_50 = *puVar7;
    uStack_4c = puVar2[3];
    uStack_48 = puVar2[4];
    uStack_44 = puVar2[5];
    local_58 = (undefined4 *)(&local_50);
  }
  else {
    local_50 = puVar2[2];
    local_58 = (undefined4 *)((undefined4 *)*puVar2);
  }
  local_54 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[1] = 0;
  *puVar2 = puVar7;
  if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3e6610));
  puVar5 = (uint *)(puVar2 + 2);
  local_40 = (uint *)((uint *)*puVar2);
  if (local_40 == puVar5) {
    local_38 = *puVar5;
    uStack_34 = puVar2[3];
    uStack_30 = puVar2[4];
    uStack_2c = puVar2[5];
    local_40 = (uint *)(&local_38);
  }
  else {
    local_38 = puVar2[2];
  }
  local_3c = puVar2[1];
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar5;
  FUN_0018fa18((uint *)((uint *)&local_a0));
  if (local_40 == &local_38) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = local_38;
  }
  if (uVar3 < (uint)(local_3c + local_9c)) {
    if (local_a0 == local_98) {
      local_98[0] = 0xf;
    }
    if ((uint)(local_3c + local_9c) <= local_98[0]) {
      puVar2 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)&local_a0,0,(char *)0x0,(uint)local_40));
      goto LAB_00191c1a;
    }
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_40,(uint)local_a0));
LAB_00191c1a:
  *param_1 = (int)(param_1 + 2);
  piVar4 = (int *)(puVar2 + 2);
  if ((int *)*puVar2 == piVar4) {
    iVar8 = puVar2[3];
    iVar6 = puVar2[4];
    iVar1 = puVar2[5];
    param_1[2] = *piVar4;
    param_1[3] = iVar8;
    param_1[4] = iVar6;
    param_1[5] = iVar1;
  }
  else {
    *param_1 = (int)*puVar2;
    param_1[2] = puVar2[2];
  }
  param_1[1] = puVar2[1];
  *puVar2 = piVar4;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_70 == local_68) {
    return (int *)(param_1);
  }
  operator_delete(local_70);
  return (int *)(param_1);
}

