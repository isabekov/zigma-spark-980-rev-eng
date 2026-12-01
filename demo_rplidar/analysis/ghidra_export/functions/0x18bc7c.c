
void FUN_0018bc7c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int extraout_r0;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *local_90;
  uint *local_8c;
  uint *local_88;
  int local_84;
  uint local_80 [4];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (*(char *)(param_1 + 100) != '\0') {
    iVar2 = *(int *)(param_1 + 0x9c) + param_2[1];
    *(int *)(param_1 + 0x9c) = iVar2;
    if (*(int *)(param_1 + 0xa8) <= iVar2) {
      iVar2 = std____basic_file_char___is_open();
      if (iVar2 != 0) {
        std__ostream__flush();
      }
      FUN_0018ba24((int)(param_1));
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    iVar2 = std____basic_file_char___is_open();
    if (iVar2 != 0) {
      std__ostream__write((char *)(param_1 + 0xac),*param_2);
    }
  }
  FUN_0018ff48();
  uVar3 = FUN_0004badc((char *)("HOSLAM_ENABLE_ZLOG_DEBUG"),(uint)(0));
  bVar1 = FUN_0004be1c();
  if (!bVar1) goto LAB_0018bd0a;
  if (extraout_r0 == 0) {
    uVar3 = uVar3 | 1;
  }
  if ((uVar3 & 0xff) == 0) goto LAB_0018bd0a;
  iVar2 = std____basic_file_char___is_open();
  if (iVar2 == 0) {
    FUN_0004d808((uint *)((uint *)&local_88));
    FUN_0004bec4((uint *)((uint *)&local_70));
    if (local_88 == local_80) {
      local_80[0] = 0xf;
    }
    if (local_80[0] < (uint)(local_84 + local_6c)) {
      if (local_70 == local_68) {
        local_68[0] = 0xf;
      }
      if (local_68[0] < (uint)(local_84 + local_6c)) goto LAB_0018bd92;
      puVar4 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88));
    }
    else {
LAB_0018bd92:
      puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_88,(uint)local_70));
    }
    local_8c = (uint *)(local_68);
    local_90 = (int *)((int *)(param_1 + 0x1c0));
    puVar5 = (undefined4 *)(puVar4 + 2);
    if ((undefined4 *)*puVar4 == puVar5) {
      local_50 = *puVar5;
      uStack_4c = puVar4[3];
      uStack_48 = puVar4[4];
      uStack_44 = puVar4[5];
      local_58 = (undefined4 *)(&local_50);
    }
    else {
      local_50 = puVar4[2];
      local_58 = (undefined4 *)((undefined4 *)*puVar4);
    }
    local_54 = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[1] = 0;
    *puVar4 = puVar5;
    if (0x7fffffffU - local_54 < 0xb) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3e02dc));
    puVar5 = (undefined4 *)(puVar4 + 2);
    local_40 = (undefined4 *)((undefined4 *)*puVar4);
    if (local_40 == puVar5) {
      local_38 = *puVar5;
      uStack_34 = puVar4[3];
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_40 = (undefined4 *)(&local_38);
    }
    else {
      local_38 = puVar4[2];
    }
    local_3c = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = puVar5;
    puVar4[1] = 0;
    FUN_0018e338((int *)(local_90),(undefined4 *)(&local_40),(uint)(0x14));
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70 != local_8c) {
      operator_delete(local_70);
    }
    if (local_88 != local_80) {
      operator_delete(local_88);
    }
    iVar2 = std____basic_file_char___is_open();
    if (iVar2 == 0) goto LAB_0018bd0a;
  }
  local_90 = (int *)((int *)(param_1 + 0x1c0));
  std__ostream__write((char *)local_90,*param_2);
LAB_0018bd0a:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return;
}

