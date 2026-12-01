
undefined4 * FUN_001ebff4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  code *local_14;
  
  FUN_001e949c((undefined4 *)(param_1));
  local_14 = (undefined1 *)(pthread_create);
  uVar1 = FUN_001ebfde((undefined4)(param_2));
  FUN_001eca5c((undefined4)(auStack_18),(undefined4)(uVar1));
  FUN_001ecaa2((undefined4)(auStack_1c),(undefined4)(auStack_18));
  std__thread___M_start_thread(param_1,auStack_1c,local_14);
  FUN_001ec48e((undefined4)(auStack_1c));
  return (undefined4 *)(param_1);
}

