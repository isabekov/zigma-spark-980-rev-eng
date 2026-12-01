
void FUN_000ad9f0(int param_1)

{
  ostream *poVar1;
  undefined4 auStack_18 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x443));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std__operator(poVar1,"clear_anchor_points");
  ceres_24ff84((undefined4 *)(auStack_18));
  *(undefined4 *)(param_1 + 0x47bc) = *(undefined4 *)(param_1 + 0x47b8);
  return;
}

