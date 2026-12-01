
int FUN_00061a44(uint param_1,uint param_2)

{
  uint *__msgp;
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_28 [3];
  
  __msgp = (uint *)(malloc(0xc));
  __msgp[1] = 4;
  __msgp[2] = param_2;
  iVar1 = DAT_00468b50;
  *__msgp = param_1;
  iVar1 = msgsnd(iVar1,__msgp,0xc,0x800);
  printf("ack_msg=0x%x,%d, ret=%d\n",param_1,param_2,iVar1);
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x374));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"ack_msg=",8);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",ret=",5);
  std__ostream__operator(poVar2,iVar1);
  ceres_24ff84((undefined4 *)(auStack_28));
  free(__msgp);
  return iVar1;
}

