
void FUN_0018f7ec(char *param_1)

{
  int iVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  undefined4 auStack_30 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x13f)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"zlog info(",10);
  if (param_1 == (char *)0x0) {
    std__ios__clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(param_1);
    std____ostream_insert_char_std__char_traits_char(poVar2,param_1,sVar3);
  }
  std____ostream_insert_char_std__char_traits_char(poVar2,"):",2);
  ceres_24ff84((undefined4 *)(auStack_30));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x140)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"  size=",7);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar2)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar2)));
  std____ostream_insert_char_std__char_traits_char(poVar2,", limit=",8);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_01,poVar2)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_02,poVar2));
  ceres_24ff84((undefined4 *)(auStack_30));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x149)
              );
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"  current:",10);
  ceres_24ff84((undefined4 *)(auStack_30));
  iVar1 = (*(int *)&DAT_004cfda0);
  if ((*(int *)&DAT_004cfd9c) != (*(int *)&DAT_004cfda0)) {
    iVar5 = 1;
    iVar4 = (*(int *)&DAT_004cfd9c);
    do {
      HintPreloadData(iVar4 + 0x110);
      if (*(int *)(iVar4 + 0x48) != -1) {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc")
                     ,(undefined4)(0x14d));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char(poVar2,"[",1);
        poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar5 + -1));
        std____ostream_insert_char_std__char_traits_char(poVar2,"]handle=",8);
        poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar5));
        std____ostream_insert_char_std__char_traits_char(poVar2,",name=",6);
        poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                           (poVar2,*(char **)(iVar4 + 0x30),*(int *)(iVar4 + 0x34)));
        std____ostream_insert_char_std__char_traits_char(poVar2,",handle=",8);
        poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(iVar4 + 0x48)));
        std____ostream_insert_char_std__char_traits_char(poVar2,",size=",6);
        HintPreloadData(iVar4 + 0x114);
        std__ostream___M_insert_unsigned_long((ulong)poVar2);
        ceres_24ff84((undefined4 *)(auStack_30));
      }
      iVar4 = iVar4 + 100;
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar4);
  }
  return;
}

