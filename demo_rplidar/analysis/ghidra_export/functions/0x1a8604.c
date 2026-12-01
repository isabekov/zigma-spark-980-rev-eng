
void FUN_001a8604(undefined4 *param_1)

{
  undefined1 auStack_28 [4];
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    *param_1 = 0;
  }
  local_24 = (void *)((void *)0x0);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 1;
  local_c = 1;
  FUN_001a85a4((int)((int)(param_1 + 1)),(int)((int)auStack_28));
  operator_delete(local_24);
  *param_1 = 0;
  return;
}

