
void FUN_00189244(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_20 [3];
  
  if ((param_3 < 0) || (*param_1 <= param_3)) {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/voronoi_graph.cpp"),
                 (undefined4)(0x224));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std__operator(poVar2,"\n\t\taddNode size wrong\n");
    ceres_24ff84((undefined4 *)(auStack_20));
    puVar1 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar1 = "\n\t\taddNode size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar1,&char_const___typeinfo,0);
  }
  if (*param_2 == 1) {
    puVar1 = (undefined4 *)(operator_new(0x40));
    iVar3 = param_2[2];
    iVar4 = param_1[0xf];
    puVar1[4] = param_2[1];
    puVar1[6] = param_3;
    puVar1[5] = iVar3;
    *puVar1 = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[1] = 2;
    puVar1[2] = 2;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    *(undefined4 **)(iVar4 + param_3 * 4) = (undefined4 *)(puVar1);
  }
  else if (*param_2 == 0) {
    puVar1 = (undefined4 *)(operator_new(0x40));
    iVar3 = param_2[2];
    iVar4 = param_1[0xf];
    puVar1[4] = param_2[1];
    puVar1[6] = param_3;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[5] = iVar3;
    *puVar1 = 0xffffffff;
    puVar1[3] = 0xffffffff;
    puVar1[1] = 3;
    puVar1[2] = 3;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *(undefined4 **)(iVar4 + param_3 * 4) = (undefined4 *)(puVar1);
    return;
  }
  return;
}

