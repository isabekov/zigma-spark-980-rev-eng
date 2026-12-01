
void FUN_00189614(int param_1,int *param_2)

{
  ostream *poVar1;
  undefined4 auStack_18 [2];
  
  if ((uint)(*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c)) >> 4 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"),
                 (undefined4)(0x25f));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"\n\t\tNo Branch found. Roaming.\n",0x1d);
    ceres_24ff84((undefined4 *)(auStack_18));
  }
  FUN_0017f418((int *)(param_2),(int *)((int *)(param_1 + 0x6c)));
  return;
}

