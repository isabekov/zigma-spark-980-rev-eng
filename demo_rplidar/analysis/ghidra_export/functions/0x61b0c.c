
int FUN_00061b0c(int param_1,undefined4 *param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_38 [2];
  int local_30 [3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_30[2] = *param_2;
  uStack_20 = param_2[2];
  uStack_24 = param_2[1];
  uStack_1c = param_2[3];
  local_30[1] = 0x10;
  local_30[0] = param_1;
  iVar1 = msgsnd(DAT_00468b50,local_30,0x18,0x800);
  ceres_24f8a8((undefined4 *)(auStack_38),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x381));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"ack_msg=",8);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",ret=",5);
  std__ostream__operator(poVar2,iVar1);
  ceres_24ff84((undefined4 *)(auStack_38));
  return iVar1;
}

