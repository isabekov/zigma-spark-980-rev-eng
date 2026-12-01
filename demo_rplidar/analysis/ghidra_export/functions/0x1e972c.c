
void FUN_001e972c(int param_1,undefined4 param_2,char param_3)

{
  bool bVar1;
  uint uVar2;
  char local_41;
  code *local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  uint *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  
  local_41 = '\0';
  local_40 = (undefined1 *)(FUN_0005ed7c + 1);
  local_3c = 0;
  local_38 = param_1;
  local_34 = FUN_001eb66e((undefined4)(param_2));
  local_30 = FUN_001eb684((undefined4)(&local_41));
  FUN_001eb6c0((pthread_once_t *)((pthread_once_t *)(param_1 + 0x10)),(undefined4)(&local_40),(undefined4)(&local_38),(undefined4)(&local_34),(undefined4)(&local_30));
  if (local_41 == '\0') {
    if (param_3 != '\x01') {
      std____throw_future_error(2);
    }
  }
  else {
    local_24 = (uint *)((uint *)(param_1 + 8));
    local_18 = 1;
    local_1c = 3;
    local_28 = 1;
    local_2c = 3;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24);
      uVar2 = *local_24;
      bVar1 = (bool)hasExclusiveAccess(local_24);
    } while (!bVar1);
    *local_24 = 1;
    DataMemoryBarrier(0x1b);
    if ((int)uVar2 < 0) {
      local_20 = (uint *)(local_24);
      local_14 = (uint *)(local_24);
      std____atomic_futex_unsigned_base___M_futex_notify_all(local_24);
    }
  }
  return;
}

