
undefined1 FUN_00171f4c(int param_1)

{
  char cVar1;
  ostream *poVar2;
  undefined4 auStack_18 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x1a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"MultipleMap::on_reloaded() begin",0x20)
  ;
  ceres_24ff84((undefined4 *)(auStack_18));
  cVar1 = *(char *)(param_1 + 0x50);
  while (cVar1 == '\0') {
    FUN_0004be64((int)(100));
    cVar1 = *(char *)(param_1 + 0x50);
  }
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x1f));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"MultipleMap::on_reloaded() end",0x1e);
  ceres_24ff84((undefined4 *)(auStack_18));
  return *(undefined1 *)(param_1 + 0x50);
}

