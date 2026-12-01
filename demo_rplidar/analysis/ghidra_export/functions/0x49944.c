
undefined4 * MapAppserverWriter_vf01(undefined4 *param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_18 [3];
  
  *param_1 = &PTR_MapAppserverWriter_vf00_1_0045f4f0;
  iVar1 = shmdt((void *)param_1[7]);
  if (iVar1 == -1) {
    ceres_24f8a8((undefined4 *)(auStack_18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                 ,(undefined4)(0x9a));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"shmdt fail",10);
    ceres_24ff84((undefined4 *)(auStack_18));
  }
  operator_delete_ov2(param_1,0x30);
  return (undefined4 *)(param_1);
}

