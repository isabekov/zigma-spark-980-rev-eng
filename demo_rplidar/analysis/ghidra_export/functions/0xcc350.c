
void FUN_000cc350(void)

{
  ostream *poVar1;
  int iVar2;
  undefined4 auStack_2c [2];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.6;
  local_18 = 0.6;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e434), iVar2 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
  }
  FUN_00062f60((undefined4)(0),(int)((int)&DAT_0047e440),local_24,local_20,local_1c,local_18,(undefined4)(uStack_14),(undefined4)(0),(undefined4)(0),(undefined4)(0));
  ceres_24f8a8((undefined4 *)(auStack_2c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp")
               ,(undefined4)(0x679));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"Clean data",10);
  ceres_24ff84((undefined4 *)(auStack_2c));
  return;
}

