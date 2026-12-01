
void FUN_001896e8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 local_18 [3];
  
  if (*param_1 <= param_3 || (*param_1 <= param_2 || (param_3 < 0 || param_2 < 0))) {
    ceres_24f8a8((undefined4 *)(local_18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"),
                 (undefined4)(0x97));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_18)));
    std__operator(poVar2,"\n\t\tsetNodeNext size wrong\n");
    ceres_24ff84((undefined4 *)(local_18));
    puVar3 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar3 = "\n\t\tsetNodeNext size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&char_const___typeinfo,0);
  }
  iVar1 = *(int *)(param_1[0xf] + param_2 * 4);
  local_18[0] = *(undefined4 *)(param_1[0xf] + param_3 * 4);
  puVar3 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x2c));
  if (puVar3 == *(undefined4 **)(iVar1 + 0x30)) {
    FUN_0018966c((int *)((int *)(iVar1 + 0x28)),(undefined4 *)(local_18));
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = local_18[0];
    }
    *(undefined4 **)(iVar1 + 0x2c) = (undefined4 *)(puVar3 + 1);
  }
  return;
}

