
int FUN_0006e61c(void)

{
  ostream *poVar1;
  undefined1 *puVar2;
  size_t __size;
  int *__src;
  undefined4 *__msgp;
  int iVar3;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x2de));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"send_backup_vw_to_wifi_app",0x1a);
  ceres_24ff84((undefined4 *)(auStack_20));
  puVar2 = (undefined1 *)(FUN_00030b88());
  __size = FUN_000af0f0((int)((int)puVar2));
  __src = (int *)(malloc(__size));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000af134((int)((int)puVar2),(int *)(__src));
  iVar3 = DAT_00468b50;
  if (DAT_00468b50 != -1) {
    __msgp = (undefined4 *)(malloc(__size + 8));
    memcpy(__msgp + 2,__src,__size);
    *__msgp = 0x11;
    __msgp[1] = __size;
    iVar3 = msgsnd(iVar3,__msgp,__size + 8,0x800);
    free(__msgp);
  }
  free(__src);
  return iVar3;
}

