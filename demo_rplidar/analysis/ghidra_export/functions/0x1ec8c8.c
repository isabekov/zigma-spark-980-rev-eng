
void FUN_001ec8c8(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  timespec local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined8 uStack_18;
  
  FUN_001e92b2((undefined4 *)(auStack_20));
  bVar1 = FUN_001ec7ce((undefined4 *)((undefined4 *)param_1),(undefined4 *)(auStack_20));
  if (!bVar1) {
    FUN_001e9390((undefined4 *)((undefined4 *)&uStack_28),(undefined8 *)(param_1));
    FUN_001ec824((undefined4 *)((undefined4 *)&uStack_18),(undefined4 *)((undefined4 *)param_1),(undefined8 *)(&uStack_28));
    FUN_001ec8ac((undefined4 *)((undefined4 *)&uStack_30),(undefined8 *)(&uStack_18));
    uVar4 = FUN_001e93ac((undefined8 *)(&uStack_28));
    local_38.tv_sec = (__time_t)uVar4;
    uVar4 = FUN_001e7b74((undefined8 *)(&uStack_30));
    local_38.tv_nsec = (long)uVar4;
    do {
      iVar2 = nanosleep(&local_38,&local_38);
      if ((iVar2 == -1) && (piVar3 = (int *)(__errno_location()), *piVar3 == 4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    } while (bVar1);
  }
  return;
}

