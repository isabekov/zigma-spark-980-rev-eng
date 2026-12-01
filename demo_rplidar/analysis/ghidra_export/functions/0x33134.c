
char * FUN_00033134(char *param_1,float *param_2)

{
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 *local_a8 [2];
  undefined1 auStack_a0 [16];
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  *(char **)param_1 = (char *)(param_1 + 8);
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_c0),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)*param_2,0)));
  std____cxx11__string___M_append(param_1,(uint)local_c0[0]);
  if (local_c0[0] != auStack_b8) {
    operator_delete(local_c0[0]);
  }
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_a8),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_2[1],0)));
  std____cxx11__string___M_append(param_1,(uint)local_a8[0]);
  if (local_a8[0] != auStack_a0) {
    operator_delete(local_a8[0]);
  }
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_90),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_2[2],0)));
  std____cxx11__string___M_append(param_1,(uint)local_90[0]);
  if (local_90[0] != auStack_88) {
    operator_delete(local_90[0]);
  }
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_78),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_2[7],0)));
  std____cxx11__string___M_append(param_1,(uint)local_78[0]);
  if (local_78[0] != auStack_70) {
    operator_delete(local_78[0]);
  }
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_60),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_2[4],0)));
  std____cxx11__string___M_append(param_1,(uint)local_60[0]);
  if (local_60[0] != auStack_58) {
    operator_delete(local_60[0]);
  }
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_48),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_2[5],0)));
  std____cxx11__string___M_append(param_1,(uint)local_48[0]);
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  std____cxx11__string__append(param_1);
  FUN_000279c0((uint *)((uint *)local_30),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_2[6],0)));
  std____cxx11__string___M_append(param_1,(uint)local_30[0]);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  std____cxx11__string__append(param_1);
  return (char *)(param_1);
}

