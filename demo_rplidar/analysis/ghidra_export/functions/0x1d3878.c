
undefined4 FUN_001d3878(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined1 local_14;
  float local_10;
  undefined1 local_9;
  
  iVar1 = FUN_001d35c0();
  if (iVar1 == 0) {
    local_9 = FUN_001e6ebc((undefined4 *)(&local_10));
    if ((bool)local_9) {
      local_18 = 0xf87f;
      local_14 = 1;
      FUN_001d5920(local_10,(int *)(param_1),(undefined4 *)(&local_18),(undefined2 *)((undefined2 *)0x0),(undefined4)(0),(undefined4)(0),(int)(0x1d34ad));
    }
    uVar2 = 0;
  }
  else {
    *param_1 = 0;
    FUN_001d28d8((undefined1)(0));
    FUN_001d2a54();
    uVar2 = 1;
  }
  return uVar2;
}

