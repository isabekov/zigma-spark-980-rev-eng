
int RegionStrategySmallRegionFirst_vf02(undefined4 param_1,int param_2,float *param_3,int *param_4)

{
  int *piVar1;
  ostream *poVar2;
  uint uVar3;
  int extraout_r0;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined4 auStack_6c [2];
  undefined4 auStack_64 [2];
  undefined4 auStack_5c [2];
  void *local_54;
  int *local_50;
  int *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  float *local_3c;
  int local_38;
  undefined4 local_34;
  
  if ((uint)(param_4[1] - *param_4) >> 5 == 0) {
    return -1;
  }
  local_54 = (void *)((void *)0x0);
  local_50 = (int *)((int *)0x0);
  local_4c = (int *)((int *)0x0);
  local_48 = (void *)((void *)0x0);
  local_44 = (uint *)((uint *)0x0);
  local_40 = (uint *)((uint *)0x0);
  FUN_000a2ae0();
  piVar8 = (int *)((int *)*param_4);
  piVar1 = (int *)((int *)param_4[1]);
  if (piVar8 == piVar1) {
    iVar11 = -1;
  }
  else {
    iVar11 = -1;
    piVar5 = (int *)(piVar8);
    do {
      piVar6 = (int *)(piVar5 + 8);
      if (iVar11 < *piVar5) {
        iVar11 = *piVar5;
      }
      piVar5 = (int *)(piVar6);
    } while (piVar1 != piVar6);
  }
  if (param_2 != iVar11) {
    ceres_24f8a8((undefined4 *)(auStack_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp")
                 ,(undefined4)(0xd3));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"current node make no edge, use last to search small region ",0x3b);
    poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
    std____ostream_insert_char_std__char_traits_char(poVar2,"->",2);
    std__ostream__operator(poVar2,iVar11);
    ceres_24ff84((undefined4 *)(auStack_6c));
    piVar1 = (int *)((int *)param_4[1]);
    piVar8 = (int *)((int *)*param_4);
  }
  uVar3 = (int)piVar1 - (int)piVar8;
  if (uVar3 >> 5 != 0) {
    pfVar10 = (float *)((float *)0x0);
    do {
      while (piVar1 = (int *)(piVar8 + (int)pfVar10 * 8), piVar8[(int)pfVar10 * 8] == iVar11) {
        if (local_50 == local_4c) {
          FUN_000de02c((undefined4 *)(&local_54),(undefined4 *)(piVar1));
        }
        else {
          if (local_50 != (int *)0x0) {
            iVar4 = piVar1[1];
            iVar7 = piVar1[2];
            iVar9 = piVar1[3];
            *local_50 = *piVar1;
            local_50[1] = iVar4;
            local_50[2] = iVar7;
            local_50[3] = iVar9;
            iVar4 = piVar1[5];
            iVar7 = piVar1[6];
            iVar9 = piVar1[7];
            local_50[4] = piVar1[4];
            local_50[5] = iVar4;
            local_50[6] = iVar7;
            local_50[7] = iVar9;
          }
          local_50 = (int *)(local_50 + 8);
        }
        local_3c = (float *)(pfVar10);
        if (local_44 == local_40) {
          FUN_00033a18((int *)((int *)&local_48),(undefined4 *)(&local_3c));
        }
        else {
          if (local_44 != (uint *)0x0) {
            *local_44 = (uint)pfVar10;
          }
          local_44 = (uint *)(local_44 + 1);
        }
        pfVar10 = (float *)((float *)((int)pfVar10 + 1));
        piVar8 = (int *)((int *)*param_4);
        uVar3 = param_4[1] - (int)piVar8;
        if ((float *)((int)uVar3 >> 5) <= pfVar10) goto LAB_000df1c4;
      }
      pfVar10 = (float *)((float *)((int)pfVar10 + 1));
    } while (pfVar10 < (float *)((int)uVar3 >> 5));
  }
LAB_000df1c4:
  local_3c = (float *)((float *)0x0);
  local_38 = 0;
  local_34 = 0;
  if ((((uint)((int)local_50 - (int)local_54) >> 5 != 0) &&
      (FUN_00089010((int *)((int *)&local_54),(int *)((int *)&local_3c)), extraout_r0 != 0)) &&
     (iVar11 = local_38 - (int)local_3c >> 2, iVar11 != 0)) {
    iVar4 = -1;
    fVar13 = 3.4028235e+38;
    iVar9 = -1;
    iVar7 = 0;
    pfVar10 = (float *)(local_3c);
    do {
      fVar12 = *pfVar10;
      pfVar10 = (float *)(pfVar10 + 1);
      if (((0.12 < fVar12) && (fVar12 < 4.0)) && (fVar12 < fVar13)) {
        iVar9 = *(int *)((int)local_48 + iVar7 * 4);
        fVar13 = fVar12;
      }
      if (fVar12 == 0.0) {
        iVar4 = *(int *)((int)local_48 + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar11);
    if (iVar9 != -1) {
      ceres_24f8a8((undefined4 *)(auStack_64),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp")
                   ,(undefined4)(0xee));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_64)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"goto small region, area=",0x18);
      std__ostream___M_insert_double((double)fVar13);
      ceres_24ff84((undefined4 *)(auStack_64));
      iVar4 = iVar9;
      goto LAB_000df1e4;
    }
    if (iVar4 != -1) {
      ceres_24f8a8((undefined4 *)(auStack_5c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp")
                   ,(undefined4)(0xf2));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5c)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"goto zero(thin)",0xf);
      ceres_24ff84((undefined4 *)(auStack_5c));
      goto LAB_000df1e4;
    }
  }
  iVar4 = FUN_000deea0((undefined4)(param_1),(int)(param_2),(float *)(param_3),(int *)(param_4));
LAB_000df1e4:
  if (local_3c != (float *)0x0) {
    operator_delete(local_3c);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  return iVar4;
}

