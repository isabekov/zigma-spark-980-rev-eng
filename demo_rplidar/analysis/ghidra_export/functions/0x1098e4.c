
int FUN_001098e4(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *poVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  void *local_64;
  double *local_60;
  double *local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  void *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  void *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  lVar10 = FUN_0004be44();
  iVar3 = *(int *)(param_2 + 8);
  local_50 = (void *)((void *)0x0);
  local_44 = 0;
  local_54 = 0;
  local_4c = (undefined4 *)(&local_54);
  local_48 = (undefined4 *)(&local_54);
  if ((-1 < iVar3) &&
     (iVar6 = **(int **)(param_2 + 0x9c),
     iVar3 < ((*(int **)(param_2 + 0x9c))[1] - iVar6 >> 2) * -0x57403d5d)) {
    local_64 = (void *)((void *)0x0);
    pfVar8 = (float *)((float *)(iVar3 * 0x42c + iVar6));
    local_60 = (double *)((double *)0x0);
    local_5c = (double *)((double *)0x0);
    fVar5 = pfVar8[1];
    if (0 < BITCAST(int, fVar5)) {
      iVar3 = 0;
      pfVar7 = (float *)(pfVar8 + 0xf);
      pfVar1 = (float *)(pfVar8);
      do {
        if (local_60 == local_5c) {
          FUN_000a5cf0((undefined4 *)(&local_64),(float *)(pfVar1 + 2),(float *)(pfVar1 + 3));
          fVar5 = pfVar8[1];
          if (BITCAST(int, fVar5) <= iVar3 + 1) break;
        }
        else {
          fVar9 = pfVar7[-0xc];
          HintPreloadData(pfVar7);
          if (local_60 != (double *)0x0) {
            *local_60 = (double)pfVar7[-0xd];
            local_60[1] = (double)fVar9;
          }
          local_60 = (double *)(local_60 + 2);
          if (BITCAST(int, fVar5) <= iVar3 + 1) break;
        }
        iVar3 = iVar3 + 1;
        pfVar7 = (float *)(pfVar7 + 2);
        pfVar1 = (float *)(pfVar1 + 2);
      } while( true );
    }
    FUN_000ca058(*(float *)(param_2 + 0x2c),(int)((int)auStack_40),(int *)((int *)&local_64));
    FUN_0002fc74((undefined4)(auStack_58),(void *)(local_50));
    uVar2 = local_2c;
    local_50 = (void *)((void *)0x0);
    local_44 = 0;
    local_4c = (undefined4 *)(&local_54);
    local_48 = (undefined4 *)(&local_54);
    if (local_38 != (void *)0x0) {
      local_50 = (void *)(local_38);
      local_4c = (undefined4 *)(local_34);
      local_48 = (undefined4 *)(local_30);
      *(undefined4 **)((int)local_38 + 4) = (undefined4 *)(&local_54);
      local_38 = (void *)((void *)0x0);
      local_2c = 0;
      local_34 = (undefined4 *)(&uStack_3c);
      local_44 = uVar2;
      local_30 = (undefined4 *)(local_34);
    }
    FUN_0002fc74((undefined4)(auStack_40),(void *)((void *)0x0));
    if (local_64 != (void *)0x0) {
      operator_delete(local_64);
    }
  }
  ceres_24f8a8((undefined4 *)(&local_64),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x7f8));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_64)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"RoomCleaning::calc_voxels t=",0x1c);
  lVar11 = FUN_0004be44();
  uVar12 = __aeabi_uldivmod(lVar11 - lVar10,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar12 >> 0x20),poVar4));
  ceres_24ff84((undefined4 *)(&local_64));
  iVar3 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0xc) = iVar3;
  *(int *)(param_1 + 0x10) = iVar3;
  if (local_50 != (void *)0x0) {
    *(void **)(param_1 + 8) = (void *)(local_50);
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(local_4c);
    *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(local_48);
    *(int *)((int)local_50 + 4) = iVar3;
    local_50 = (void *)((void *)0x0);
    *(undefined4 *)(param_1 + 0x14) = local_44;
    local_44 = 0;
    local_4c = (undefined4 *)(&local_54);
    local_48 = (undefined4 *)(&local_54);
  }
  FUN_0002fc74((undefined4)(auStack_58),(void *)((void *)0x0));
  return param_1;
}

