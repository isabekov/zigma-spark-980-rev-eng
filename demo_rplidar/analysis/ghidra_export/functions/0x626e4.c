
void FUN_000626e4(undefined4 param_1,char *param_2)

{
  ostream *poVar1;
  size_t sVar2;
  undefined4 auStack_ac [2];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  
  if (DAT_00468b50 != -1) {
    memset(&local_a4,0,0x8c);
    local_a4 = 0x17;
    local_a0 = 0x84;
    local_9c = param_1;
    ceres_24f8a8((undefined4 *)(auStack_ac),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4d5));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ac)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"hoslam send current map msg id=",0x1f);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
    ceres_24ff84((undefined4 *)(auStack_ac));
    if (param_2 != (char *)0x0) {
      ceres_24f8a8((undefined4 *)(auStack_ac),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4d7))
      ;
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ac)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,"hoslam send current map msg path=",0x21);
      sVar2 = strlen(param_2);
      std____ostream_insert_char_std__char_traits_char(poVar1,param_2,sVar2);
      ceres_24ff84((undefined4 *)(auStack_ac));
      sVar2 = strlen(param_2);
      memcpy(auStack_98,param_2,sVar2);
    }
    msgsnd(DAT_00468b50,&local_a4,0x8c,0x800);
  }
  return;
}

