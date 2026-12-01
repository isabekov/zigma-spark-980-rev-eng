
undefined4 FUN_000b8ec0(int param_1,int param_2)

{
  ostream *poVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x50d));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"Relocation::localMapDelete(),id=",0x20)
  ;
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(local_30));
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  puVar2 = (undefined1 *)(FUN_00060c94());
  iVar3 = FUN_001723c0((int)((int)puVar2));
  if (param_2 == iVar3) {
    puVar2 = (undefined1 *)(FUN_00060c94());
    iVar3 = FUN_00173cb0((int)((int)puVar2),(int)(param_2));
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xd64) = 0;
      puVar2 = (undefined1 *)(FUN_00060c94());
      FUN_0017246c((int)((int)puVar2));
      FUN_000b8c0c((int)(param_1));
      FUN_000adb8c((int)(param_1));
      FUN_000adadc();
      FUN_000ad0b4((uint *)((uint *)local_30),(char *)(""));
      FUN_000ad620((int)(param_1));
      uVar4 = 0;
      if (local_30[0] != auStack_28) {
        operator_delete(local_30[0]);
      }
      goto LAB_000b8f1c;
    }
  }
  else {
    puVar2 = (undefined1 *)(FUN_00060c94());
    iVar3 = FUN_00173cb0((int)((int)puVar2),(int)(param_2));
    if (iVar3 == 0) {
      FUN_000adb8c((int)(param_1));
      uVar4 = 0;
      goto LAB_000b8f1c;
    }
  }
  uVar4 = 0xfffffffd;
LAB_000b8f1c:
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x530));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std__operator(poVar1,"Relocation::localMapDelete() end");
  ceres_24ff84((undefined4 *)(local_30));
  return uVar4;
}

