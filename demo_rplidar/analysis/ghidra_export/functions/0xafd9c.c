
void FUN_000afd9c(int param_1)

{
  int *piVar1;
  ostream *poVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *local_40;
  undefined4 auStack_30 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1d12));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std__operator(poVar2,"dump_constraint:");
  ceres_24ff84((undefined4 *)(auStack_30));
  piVar4 = (int *)(*(int **)(param_1 + 0xe74));
  local_40 = (int *)(*(int **)(param_1 + 0xe70));
  while (piVar1 = (int *)(local_40), piVar1 != piVar4) {
    local_40 = (int *)(piVar1 + 3);
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1d14));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"constraint, c=",0xe);
    HintPreloadData(local_40);
    HintPreloadData(piVar1 + 4);
    poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
    std____ostream_insert_char_std__char_traits_char(poVar2,",map_id=",8);
    std__ostream___M_insert_unsigned_long((ulong)poVar2);
    ceres_24ff84((undefined4 *)(auStack_30));
    iVar5 = *piVar1;
    if ((uint)(piVar1[1] - iVar5) >> 5 != 0) {
      uVar7 = 0;
      do {
        pcVar6 = (char *)((char *)(iVar5 + uVar7 * 0x20));
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                     (undefined4)(0x1d17));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"RelocationConstraintResult c",0x1c);
        poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
        std____ostream_insert_char_std__char_traits_char(poVar2,"{ ",2);
        if (*pcVar6 == '\0') {
          iVar5 = 5;
          pcVar3 = (char *)("false");
        }
        else {
          iVar5 = 4;
          pcVar3 = (char *)("true");
        }
        std____ostream_insert_char_std__char_traits_char(poVar2,pcVar3,iVar5);
        std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
        poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
        std____ostream_insert_char_std__char_traits_char(poVar2,", ",2);
        poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(pcVar6 + 8)));
        std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
        poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(pcVar6 + 0xc)));
        std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
        poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(pcVar6 + 0x10)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,", std::vector<relocation_candidates_t>() };",0x2b);
        ceres_24ff84((undefined4 *)(auStack_30));
        iVar8 = *(int *)(pcVar6 + 0x18);
        for (iVar5 = *(int *)(pcVar6 + 0x14); iVar5 != iVar8; iVar5 = iVar5 + 0x2c) {
          ceres_24f8a8((undefined4 *)(auStack_30),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x1d19));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
          std____ostream_insert_char_std__char_traits_char(poVar2,"  c",3);
          poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
          std____ostream_insert_char_std__char_traits_char(poVar2,".ests.emplace_back(",0x13);
          HintPreloadData(iVar5 + 0x30);
          poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + 4)));
          std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
          HintPreloadData(iVar5 + 0x34);
          poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + 8)));
          std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
          poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + 0xc)));
          std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
          poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + 0x10)));
          std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
          poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + 0x14)));
          std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
          poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar5 + 0x18)));
          std____ostream_insert_char_std__char_traits_char(poVar2,");",2);
          ceres_24ff84((undefined4 *)(auStack_30));
        }
        uVar7 = uVar7 + 1;
        iVar5 = *piVar1;
      } while (uVar7 < (uint)(piVar1[1] - iVar5 >> 5));
    }
  }
  return;
}

