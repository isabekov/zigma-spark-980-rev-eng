
void FUN_000afb18(int param_1)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 auStack_30 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1bf6));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"constraint, c=",0xe);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_30));
  iVar3 = *(int *)(param_1 + 0xe64);
  if ((uint)(*(int *)(param_1 + 0xe68) - iVar3) >> 5 != 0) {
    uVar5 = 0;
    do {
      pcVar4 = (char *)((char *)(iVar3 + uVar5 * 0x20));
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1bf9))
      ;
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"RelocationConstraintResult c",0x1c)
      ;
      poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
      std____ostream_insert_char_std__char_traits_char(poVar1,"{ ",2);
      if (*pcVar4 == '\0') {
        iVar3 = 5;
        pcVar2 = (char *)("false");
      }
      else {
        iVar3 = 4;
        pcVar2 = (char *)("true");
      }
      std____ostream_insert_char_std__char_traits_char(poVar1,pcVar2,iVar3);
      std____ostream_insert_char_std__char_traits_char(poVar1,", 99, ",6);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(pcVar4 + 8)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(pcVar4 + 0xc)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(pcVar4 + 0x10)));
      std____ostream_insert_char_std__char_traits_char
                (poVar1,", std::vector<relocation_candidates_t>() };",0x2b);
      ceres_24ff84((undefined4 *)(auStack_30));
      iVar6 = *(int *)(pcVar4 + 0x18);
      for (iVar3 = *(int *)(pcVar4 + 0x14); iVar3 != iVar6; iVar3 = iVar3 + 0x2c) {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                     (undefined4)(0x1bfb));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char(poVar1,"  c",3);
        poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
        std____ostream_insert_char_std__char_traits_char(poVar1,".ests.emplace_back(",0x13);
        HintPreloadData(iVar3 + 0x30);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + 4)));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        HintPreloadData(iVar3 + 0x34);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + 8)));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + 0xc)));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + 0x10)));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + 0x14)));
        std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
        poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + 0x18)));
        std____ostream_insert_char_std__char_traits_char(poVar1,");",2);
        ceres_24ff84((undefined4 *)(auStack_30));
      }
      uVar5 = uVar5 + 1;
      iVar3 = *(int *)(param_1 + 0xe64);
    } while (uVar5 < (uint)(*(int *)(param_1 + 0xe68) - iVar3 >> 5));
  }
  return;
}

