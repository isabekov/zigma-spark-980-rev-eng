
undefined4 FUN_000b0720(float param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  undefined4 uVar1;
  ostream *poVar2;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float afStack_30 [3];
  float local_24 [4];
  
  if (*(int *)(param_3 + 0x4740) == 0) {
    ceres_24f8a8((undefined4 *)(local_24),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                 (undefined4)(0x1eaf));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_24)));
    std__operator(poVar2,"current gridmap fail");
    ceres_24ff84((undefined4 *)(local_24));
    return 0;
  }
  local_34 = 0;
  local_3c = param_1;
  local_38 = param_2;
  FUN_001fbadc((float *)(param_4),(float *)(&local_3c),(float *)(afStack_30));
  FUN_001fba14((float *)(param_5),(float *)(afStack_30),(float *)(local_24));
  uVar1 = FUN_000b054c((int)(param_3),(int *)((int *)(param_3 + 0x4740)));
  return uVar1;
}

