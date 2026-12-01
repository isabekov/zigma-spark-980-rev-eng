
undefined4 * FUN_000ac13c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__dest;
  void *__dest_00;
  uint __n;
  undefined1 *__src;
  longlong lVar3;
  longlong lVar4;
  undefined1 uStack_e5;
  uint local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  void *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8 [2];
  float local_b0;
  float local_ac;
  uint *local_a8;
  uint local_a4;
  uint local_a0 [4];
  float local_90 [6];
  void *local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  int local_68;
  undefined4 local_64;
  void *local_60;
  int local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  __n = param_3[1];
  __src = (undefined1 *)((undefined1 *)*param_3);
  local_90[1] = 0.0;
  local_90[0] = 0.0;
  local_90[2] = 0.0;
  local_90[3] = 0.0;
  local_e4 = 100;
  local_c4 = (void *)((void *)0x0);
  local_c0 = 0;
  local_bc = 0;
  local_78 = (void *)((void *)0x0);
  local_74 = 0;
  local_70 = 0;
  local_90[5] = 0.0;
  local_90[4] = 0.0;
  local_6c = (void *)((void *)0x0);
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)((void *)0x0);
  local_50 = 0;
  local_4c = 0;
  local_a8 = (uint *)(local_a0);
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_d8 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_a0[0] = CONCAT31(local_a0[0]._1_3_,*__src);
      goto LAB_000ac1c0;
    }
    if (__n == 0) goto LAB_000ac1c0;
  }
  else {
    local_a8 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_a8,(uint)&local_d8));
    local_a0[0] = local_d8;
  }
  memcpy(local_a8,__src,__n);
LAB_000ac1c0:
  *(undefined1 *)((int)local_a8 + local_d8) = 0;
  local_a4 = local_d8;
  FUN_000abe8c((undefined4 *)(&local_a8),(undefined4 *)(&local_6c),(undefined4 *)(&local_d4),(undefined4 *)(&local_cc),(undefined4 *)(local_b8),(undefined4 *)(&local_dc));
  if (local_a8 != local_a0) {
    operator_delete(local_a8);
  }
  if (local_68 - (int)local_6c == 0) {
    __dest_00 = (void *)((void *)0x0);
  }
  else {
    __dest_00 = (void *)(operator_new(local_68 - (int)local_6c));
    if (local_68 - (int)local_6c != 0) {
      memmove(__dest_00,local_6c,local_68 - (int)local_6c);
    }
  }
  if (local_5c - (int)local_60 == 0) {
    __dest = (void *)((void *)0x0);
  }
  else {
    __dest = (void *)(operator_new(local_5c - (int)local_60));
    if (local_5c - (int)local_60 != 0) {
      memmove(__dest,local_60,local_5c - (int)local_60);
    }
  }
  lVar3 = FUN_0004be44();
  FUN_0003944c(local_b0,local_ac,(int *)((int *)&local_6c),(int)(1),(float *)(&local_d4),(float *)(&local_cc),(int *)((int *)&local_c4),(uint *)(&local_e4),
               (undefined4)(&uStack_e5),(undefined4 *)(&local_e0),(float *)(local_90),(uint)(local_dc));
  lVar4 = FUN_0004be44();
  printf("map[%s] start[%f,%f] target[%f,%f] path_cost[%d] pp_param[%08x] cost_time[%d]\r\n",
         (char *)*param_3,(double)local_d4,(double)local_d0,(double)local_cc,(double)local_c8,
         local_e0,local_dc,(int)lVar4 - (int)lVar3);
  uVar2 = local_c0;
  pvVar1 = (void *)(local_c4);
  local_c4 = (void *)((void *)0x0);
  local_c0 = 0;
  *param_1 = pvVar1;
  param_1[1] = uVar2;
  param_1[2] = local_bc;
  local_bc = 0;
  if (__dest != (void *)0x0) {
    operator_delete(__dest);
  }
  if (__dest_00 != (void *)0x0) {
    operator_delete(__dest_00);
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
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_c4 != (void *)0x0) {
    operator_delete(local_c4);
  }
  return (undefined4 *)(param_1);
}

