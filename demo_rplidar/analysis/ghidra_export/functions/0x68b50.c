
undefined4 FUN_00068b50(undefined4 param_1,int param_2,string *param_3)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *apuStack_19d0 [2];
  undefined1 auStack_19c8 [16];
  undefined1 *apuStack_19b8 [2];
  undefined1 auStack_19b0 [16];
  undefined4 auStack_19a0 [1633];
  
  ceres_24f8a8((undefined4 *)(auStack_19a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3da5));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_19a0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"GetMapName,(",0xc);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_19a0));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0048f0e0 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_0048f0e0), iVar3 != 0)) {
    FUN_00171da8((undefined4 *)((undefined4 *)&DAT_0048f0e4));
    __cxa_guard_release(&DAT_0048f0e0);
    __aeabi_atexit(&DAT_0048f0e4,FUN_00171eac + 1,&DAT_004687e8);
  }
  iVar3 = FUN_001720e8((int)((int)&DAT_0048f0e4),(int)(param_2));
  uVar4 = 0xffffffff;
  if (iVar3 != 0) {
    FUN_0016fc30((undefined4 *)(auStack_19a0));
    apuStack_19d0[0] = (undefined1 *)(auStack_19c8);
    FUN_0005e850((uint *)((uint *)apuStack_19d0),(undefined1 *)((undefined1 *)&DAT_003cfff8),(int)(0x3cfffe));
    FUN_0004c670((string *)((string *)apuStack_19b8),(uint *)((uint *)apuStack_19d0),(undefined1)((char)param_2));
    cVar1 = FUN_0016fff4((int)((int)auStack_19a0),(undefined4 *)((undefined4 *)apuStack_19b8));
    if (apuStack_19b8[0] != auStack_19b0) {
      operator_delete(apuStack_19b8[0]);
    }
    if (apuStack_19d0[0] != auStack_19c8) {
      operator_delete(apuStack_19d0[0]);
    }
    if (cVar1 == '\0') {
      uVar4 = 0xfffffffe;
    }
    else {
      std____cxx11__string___M_assign(param_3);
      uVar4 = 0;
    }
    FUN_0016fe3c((undefined4 *)(auStack_19a0));
  }
  return uVar4;
}

