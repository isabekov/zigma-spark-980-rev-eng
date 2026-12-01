
void FUN_00029214(undefined1 *param_1,size_t param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 auStack_58 [2];
  undefined4 auStack_50 [2];
  undefined4 auStack_48 [2];
  undefined4 auStack_40 [2];
  char *local_38;
  int local_34;
  char acStack_30 [20];
  
  fwrite("FailureWriter\n",1,0xe,stderr);
  fwrite(param_1,1,param_2,stderr);
  local_38 = (char *)(acStack_30);
  FUN_000274ec((uint *)((uint *)&local_38),(undefined1 *)(param_1),(int)((int)(param_1 + param_2)));
  ceres_24f8a8((undefined4 *)(auStack_58),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x12b0)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"FailureWriter",0xd);
  ceres_24ff84((undefined4 *)(auStack_58));
  ceres_24f8a8((undefined4 *)(auStack_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x12b1)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"rss=",4);
  iVar2 = FUN_0004bc04();
  std__ostream__operator(poVar1,iVar2);
  ceres_24ff84((undefined4 *)(auStack_50));
  ceres_24f8a8((undefined4 *)(auStack_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x12b2)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"code=",5);
  std__ostream__operator(poVar1,(*(int *)&DAT_0048e5c0));
  ceres_24ff84((undefined4 *)(auStack_48));
  ceres_24f8f4((undefined4 *)(auStack_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x12b3)
               ,(undefined4)(1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
  std____ostream_insert_char_std__char_traits_char(poVar1,local_38,local_34);
  ceres_24ff84((undefined4 *)(auStack_40));
  zlog_logl_18ec7c((int)(3),(char *)("FailureWriter"));
  zlog_logl_18ec7c((int)(3),(char *)("%s"),local_38);
  FUN_0018ed9c((int)(1),(char *)("/root/hoslam/demo_rplidar_fail_log"));
  puVar3 = (undefined1 *)(FUN_000ee444());
  if (puVar3 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)(FUN_000ee444());
    FUN_000ee4dc((int)((int)puVar3));
  }
  FUN_000f3fcc();
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_00480d1c), iVar2 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_001077a0((int)((int)&DAT_00480d20));
  FUN_0004caac((undefined4)("hoslam"),(undefined4)(0x58),(int)(2),(char *)(local_38));
  puVar3 = (undefined1 *)(FUN_0018ca2c());
  FUN_0018bf00((int)((int)puVar3));
  if (local_38 != acStack_30) {
    operator_delete(local_38);
  }
  return;
}

