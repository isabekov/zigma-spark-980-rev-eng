
void FUN_00028104(void)

{
  ostream *poVar1;
  undefined1 *puVar2;
  undefined4 auStack_10 [2];
  
  puts("FailureFunction");
  ceres_24f8a8((undefined4 *)(auStack_10),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x12c0)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_10)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"FailureFunction",0xf);
  ceres_24ff84((undefined4 *)(auStack_10));
  zlog_logl_18ec7c((int)(3),(char *)("FailureFunction"));
  puVar2 = (undefined1 *)(FUN_000ee444());
  if (puVar2 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)(FUN_000ee444());
    FUN_000ee4dc((int)((int)puVar2));
  }
  FUN_000f3fcc();
  return;
}

