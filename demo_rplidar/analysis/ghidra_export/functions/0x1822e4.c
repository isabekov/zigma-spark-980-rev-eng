
void FUN_001822e4(int param_1,int *param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  int iVar1;
  void *pvVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar5;
  int *piVar6;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  void *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88 [8];
  int local_68 [17];
  
  if ((*(int *)(param_3 + 0xc) != *(int *)(param_1 + 0x74) + 2) ||
     (*(int *)(param_3 + 8) != *(int *)(param_1 + 0x70) + 2)) {
    ceres_24f8a8((undefined4 *)(local_68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"),
                 (undefined4)(0xa99));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_68)));
    std__operator(poVar3,"\n\t\tavaliablePixel img wrong\n");
    ceres_24ff84((undefined4 *)(local_68));
    puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
    *puVar4 = "\n\t\tavaliablePixel img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,&char_const___typeinfo,0);
  }
  local_68[6] = *param_2;
  local_68[3] = param_2[1];
  local_68[8] = local_68[6] + 1;
  local_68[0] = local_68[6] + -1;
  local_68[1] = local_68[3] + 1;
  local_68[5] = local_68[3] + -1;
  local_68[2] = local_68[0];
  local_68[4] = local_68[0];
  local_68[7] = local_68[5];
  local_68[9] = local_68[5];
  local_68[10] = local_68[8];
  local_68[0xb] = local_68[3];
  local_68[0xc] = local_68[8];
  local_68[0xd] = local_68[1];
  local_68[0xe] = local_68[6];
  local_68[0xf] = local_68[1];
  local_88[0] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68),(int)(0));
  local_88[1] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 2),(int)(0));
  local_88[2] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 4),(int)(0));
  local_88[3] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 6),(int)(0));
  local_88[4] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 8),(int)(0));
  local_88[5] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 10),(int)(0));
  local_88[6] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 0xc),(int)(0));
  local_88[7] = FUN_0017d390((int)(param_1),(int)(param_3),(int *)(local_68 + 0xe),(int)(0));
  iVar5 = 0;
  local_a0 = (void *)((void *)0x0);
  local_9c = 0;
  local_98 = 0;
  local_94 = (void *)((void *)0x0);
  local_90 = 0;
  local_8c = 0;
  piVar6 = (int *)(local_68);
  do {
    if (local_88[iVar5] == 0x7f) {
      local_a8 = local_68[iVar5 * 2];
      local_a4 = piVar6[1];
      iVar1 = FUN_001804f8((int)(param_4),(int *)(&local_a8));
      if ((iVar1 != param_4 + 4) && (*(int *)(iVar1 + 0x18) != -1)) goto LAB_001823fa;
      FUN_00181d14((undefined4 *)(&local_a0),(undefined4 *)(piVar6),(undefined4)(extraout_r2_00));
    }
    else if (local_88[iVar5] != 0) {
LAB_001823fa:
      local_b0 = local_68[iVar5 * 2];
      local_ac = piVar6[1];
      iVar1 = FUN_001804f8((int)(param_4),(int *)(&local_b0));
      if ((iVar1 != param_4 + 4) && (*(int *)(iVar1 + 0x18) != -1)) {
        FUN_00181d14((undefined4 *)(&local_94),(undefined4 *)(piVar6),(undefined4)(extraout_r2));
      }
    }
    piVar6 = (int *)(piVar6 + 2);
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      pvVar2 = (void *)((void *)*param_5);
      *param_5 = local_a0;
      param_5[1] = local_9c;
      param_5[2] = local_98;
      local_a0 = (void *)((void *)0x0);
      local_9c = 0;
      local_98 = 0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)((void *)*param_6);
      *param_6 = local_94;
      param_6[1] = local_90;
      param_6[2] = local_8c;
      local_94 = (void *)((void *)0x0);
      local_90 = 0;
      local_8c = 0;
      if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_94 != (void *)0x0)) {
        operator_delete(local_94);
      }
      if (local_a0 != (void *)0x0) {
        operator_delete(local_a0);
      }
      return;
    }
  } while( true );
}

