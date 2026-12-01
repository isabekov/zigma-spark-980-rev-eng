
undefined4 FUN_00067a60(int param_1,int param_2)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3b0a));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,s_roomseg_set_003d06a0,0xc);
  if (param_2 == 0) {
    iVar3 = 3;
    pcVar2 = (char *)((char *)&DAT_003d069c);
  }
  else {
    iVar3 = 2;
    pcVar2 = (char *)("on");
  }
  std____ostream_insert_char_std__char_traits_char(poVar1,pcVar2,iVar3);
  ceres_24ff84((undefined4 *)(auStack_20));
  *(char *)(param_1 + 0x1e4d) = (char)param_2;
  return 0;
}

