
undefined4 FUN_0019551c(void)

{
  ostream *poVar1;
  uint uVar2;
  int va0;
  undefined4 auStack_18 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x386)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"zlog: pingpong flush",0x14);
  ceres_24ff84((undefined4 *)(auStack_18));
  va0 = 0;
  if (DAT_004cfd35 != '\0') {
    uVar2 = FUN_00194b18((uint)(1));
    if (uVar2 != 0) {
      ceres_24f8a8((undefined4 *)(auStack_18),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                   (undefined4)(0x38b));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"zlog: pingpong flush end",0x18);
      ceres_24ff84((undefined4 *)(auStack_18));
      return 0;
    }
    va0 = (int)DAT_004cfd35;
  }
  printf("zlog: flush fail, pingpong=%d, next_dir=%s\n",va0,(*(void **)&DAT_004cfdc8));
  return 0xffffffff;
}

