
undefined4 FUN_00064e54(undefined4 param_1,char *param_2)

{
  ostream *poVar1;
  size_t sVar2;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x338c));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"(es):",5);
  if (param_2 == (char *)0x0) {
    std__ios__clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                    *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
    ceres_24ff84((undefined4 *)(auStack_18));
    return 0;
  }
  sVar2 = strlen(param_2);
  std____ostream_insert_char_std__char_traits_char(poVar1,param_2,sVar2);
  ceres_24ff84((undefined4 *)(auStack_18));
  return 0;
}

