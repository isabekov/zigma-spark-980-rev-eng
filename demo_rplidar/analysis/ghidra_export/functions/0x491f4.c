
undefined4 * FUN_000491f4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *local_d8 [2];
  char acStack_d0 [16];
  undefined4 *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  stat sStack_78;
  
  *param_1 = &PTR_MapLocalWriter_vf00_1_0045f4bc;
  param_1[2] = 0;
  param_1[1] = param_1 + 3;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_0004d808((uint *)((uint *)local_d8));
  memset(&sStack_78,0,0x58);
  iVar1 = __xstat(3,local_d8[0],&sStack_78);
  if (iVar1 == -1) {
    mkdir(local_d8[0],0x1c0);
  }
  FUN_0004bec4((uint *)((uint *)local_90));
  puVar2 = (undefined4 *)((undefined4 *)
           std____cxx11__string___M_replace((uint)local_90,0,(char *)0x0,(uint)local_d8[0]));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_a8 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_a8 == puVar4) {
    uStack_9c = puVar2[3];
    uStack_98 = puVar2[4];
    uStack_94 = puVar2[5];
    local_a0 = *puVar4;
    local_a8 = (undefined4 *)(&local_a0);
  }
  else {
    local_a0 = puVar2[2];
  }
  local_a4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[1] = 0;
  *puVar2 = puVar4;
  if (0x7fffffffU - local_a4 < 4) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_a8,0x3ce20c));
  puVar4 = (undefined4 *)(puVar2 + 2);
  local_c0 = (undefined4 *)((undefined4 *)*puVar2);
  if (local_c0 == puVar4) {
    uStack_b4 = puVar2[3];
    uStack_b0 = puVar2[4];
    uStack_ac = puVar2[5];
    local_b8 = *puVar4;
    local_c0 = (undefined4 *)(&local_b8);
  }
  else {
    local_b8 = puVar2[2];
  }
  local_bc = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  if (local_c0 == &local_b8) {
    std____cxx11__string___M_assign((string *)(param_1 + 1));
  }
  else {
    if (param_1 + 3 == puVar2) {
      param_1[1] = local_c0;
      param_1[2] = local_bc;
      param_1[3] = local_b8;
    }
    else {
      param_1[1] = local_c0;
      param_1[2] = local_bc;
      uVar3 = param_1[3];
      param_1[3] = local_b8;
      if (puVar2 != (undefined4 *)0x0) {
        local_c0 = (undefined4 *)(puVar2);
        local_b8 = uVar3;
        goto LAB_000492f6;
      }
    }
    local_c0 = (undefined4 *)(&local_b8);
  }
LAB_000492f6:
  local_bc = 0;
  *(undefined1 *)local_c0 = 0;
  if (local_c0 != &local_b8) {
    operator_delete(local_c0);
  }
  if (local_a8 != &local_a0) {
    operator_delete(local_a8);
  }
  if (local_90[0] != auStack_88) {
    operator_delete(local_90[0]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  if (local_d8[0] != acStack_d0) {
    operator_delete(local_d8[0]);
  }
  return (undefined4 *)(param_1);
}

