
int CommVSLAM_vf41(int param_1)

{
  ostream *poVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_30 [3];
  
  iVar4 = 0;
  iVar6 = *(int *)(param_1 + 0xe94) * 0xc;
  iVar5 = (*(int *)(param_1 + 0xe34) - *(int *)(param_1 + 0xe2c)) +
          (*(int *)(param_1 + 0xe28) - *(int *)(param_1 + 0xe20)) +
          (*(int *)(param_1 + 0xe40) - *(int *)(param_1 + 0xe38));
  for (piVar2 = (int *)(*(int **)(param_1 + 0xe98)); piVar2 != *(int **)(param_1 + 0xe9c);
      piVar2 = (int *)(piVar2 + 3)) {
    iVar4 = iVar4 + (piVar2[2] - *piVar2);
  }
  iVar8 = *(int *)(param_1 + 0x1ccc) - *(int *)(param_1 + 0x1cc4);
  iVar3 = 0;
  for (piVar2 = (int *)(*(int **)(param_1 + 0x1cd0)); piVar2 != *(int **)(param_1 + 0x1cd4);
      piVar2 = (int *)(piVar2 + 3)) {
    iVar3 = iVar3 + (piVar2[2] - *piVar2);
  }
  iVar7 = *(int *)(param_1 + 0x1ca4) * 8;
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x2faa));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"  commvslam=",0xc);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,0x2800));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/ran=",5);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,0x5a0));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/map=",5);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar5));
  std____ostream_insert_char_std__char_traits_char(poVar1,"(",1);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(param_1 + 0xe54)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"x",1);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(param_1 + 0xe58)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  std____ostream_insert_char_std__char_traits_char(poVar1,"/nod=",5);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar6));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/cle",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/unc",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar8));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/par",4);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/obs",4);
  std__ostream__operator(poVar1,iVar7);
  ceres_24ff84((undefined4 *)(auStack_30));
  return iVar5 + 0x2da0 + iVar6 + iVar4 + iVar8 + iVar3 + iVar7;
}

