
void FUN_001e98f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  char local_25;
  code *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_25 = '\0';
  pvVar1 = (void *)(operator_new(0x10));
  FUN_001e989c((int)((int)pvVar1));
  FUN_001eb86e((undefined4 *)(&uStack_2c),(undefined4)(pvVar1));
  local_24 = (undefined1 *)(FUN_0005ed7c + 1);
  local_20 = 0;
  local_1c = param_1;
  local_18 = FUN_001eb66e((undefined4)(param_2));
  local_14 = FUN_001eb684((undefined4)(&local_25));
  FUN_001eb6c0((pthread_once_t *)((pthread_once_t *)(param_1 + 0x10)),(undefined4)(&local_24),(undefined4)(&local_1c),(undefined4)(&local_18),(undefined4)(&local_14));
  if (local_25 != '\x01') {
    std____throw_future_error(2);
  }
  iVar2 = FUN_001eb8d6((undefined4)(&uStack_2c));
  uVar3 = FUN_001e98c0((undefined4)(param_3));
  FUN_001e98d6((undefined4)(iVar2 + 8),(undefined4)(uVar3));
  FUN_001eb8d6((undefined4)(&uStack_2c));
  std____future_base___State_baseV2___Make_ready___M_set();
  FUN_001eb93e((undefined4)(&uStack_2c));
  FUN_001eb898((undefined4)(&uStack_2c));
  return;
}

