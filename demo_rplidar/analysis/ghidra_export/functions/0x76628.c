
void * FUN_00076628(int param_1,int param_2,undefined4 *param_3)

{
  ostream *poVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  char *local_40 [2];
  char acStack_38 [20];
  
  ceres_24f8a8((undefined4 *)((undefined4 *)local_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3d02));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"GetMapExtraById,map_id=",0x17);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)((undefined4 *)local_40));
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0048f0e0 << 0x1f) < 0) ||
     (iVar2 = __cxa_guard_acquire(&DAT_0048f0e0), iVar2 == 0)) {
    iVar2 = FUN_001720e8((int)((int)&DAT_0048f0e4),(int)(param_2));
  }
  else {
    FUN_00171da8((undefined4 *)((undefined4 *)&DAT_0048f0e4));
    __cxa_guard_release(&DAT_0048f0e0);
    __aeabi_atexit(&DAT_0048f0e4,FUN_00171eac + 1,&DAT_004687e8);
    iVar2 = FUN_001720e8((int)((int)&DAT_0048f0e4),(int)(param_2));
  }
  if (iVar2 == 0) {
    pvVar3 = (void *)((void *)0x0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xfffffffe;
      pvVar3 = (void *)((void *)0x0);
    }
  }
  else {
    local_58[0] = (undefined1 *)(auStack_50);
    FUN_0005e850((uint *)((uint *)local_58),(undefined1 *)((undefined1 *)&DAT_003cfff8),(int)(0x3cfffe));
    FUN_0004c670((string *)((string *)local_40),(uint *)((uint *)local_58),(undefined1)((char)param_2));
    pvVar3 = (void *)(FUN_000754ac((int)(param_1),(char *)(local_40[0]),(undefined4 *)(param_3)));
    if (local_40[0] != acStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
      return (void *)(pvVar3);
    }
  }
  return (void *)(pvVar3);
}

