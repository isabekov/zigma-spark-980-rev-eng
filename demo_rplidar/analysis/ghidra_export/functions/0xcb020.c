
void FUN_000cb020(void)

{
  ostream *poVar1;
  undefined4 auStack_18 [3];
  
  memset(&DAT_0048f800,0,0xd4);
  DAT_0048f8cc = 0xbf800000;
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/dock_avoid/dock_avoid.cpp")
               ,(undefined4)(0x40));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"clear_virtual_dock_area",0x17);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

