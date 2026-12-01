
undefined4 * FUN_001eda7c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  code *local_14;
  
  FUN_001e949c((undefined4 *)(param_1));
  local_14 = (undefined1 *)(pthread_create);
  uVar1 = FUN_001ebe60((undefined4)(param_2));
  FUN_001edf40((undefined4)(auStack_1c),(undefined4)(uVar1));
  FUN_001edf80((undefined4 *)(&uStack_20),(undefined4)(auStack_1c));
  std__thread___M_start_thread(param_1,&uStack_20,local_14);
  FUN_001ec48e((undefined4)(&uStack_20));
  return (undefined4 *)(param_1);
}

