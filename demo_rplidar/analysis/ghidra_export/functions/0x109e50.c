
int FUN_00109e50(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 auStack_6c [2];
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
  
  lVar9 = FUN_0004be44();
  iVar7 = param_3[1];
  iVar2 = *param_3;
  local_50 = (void *)((void *)0x0);
  local_54 = 0;
  local_44 = 0;
  local_64 = (void *)((void *)0x0);
  local_60 = (double *)((double *)0x0);
  local_5c = (double *)((double *)0x0);
  local_4c = (undefined4 *)(&local_54);
  local_48 = (undefined4 *)(&local_54);
  if (iVar7 - iVar2 < 8) {
LAB_00109ee4:
    FUN_000ca058(*(float *)(param_2 + 4),(int)((int)auStack_40),(int *)((int *)&local_64));
    FUN_0002fc74((undefined4)(auStack_58),(void *)(local_50));
    uVar1 = local_2c;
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
      local_44 = uVar1;
      local_30 = (undefined4 *)(local_34);
    }
    FUN_0002fc74((undefined4)(auStack_40),(void *)((void *)0x0));
    ceres_24f8a8((undefined4 *)(auStack_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1fae));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"DynamicCleaning::calc_voxels_by_region t=",0x29);
    lVar10 = FUN_0004be44();
    uVar11 = __aeabi_uldivmod(lVar10 - lVar9,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar11 >> 0x20),poVar3));
    ceres_24ff84((undefined4 *)(auStack_6c));
    iVar2 = param_1 + 4;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(int *)(param_1 + 0xc) = iVar2;
    *(int *)(param_1 + 0x10) = iVar2;
    if (local_50 != (void *)0x0) {
      *(void **)(param_1 + 8) = (void *)(local_50);
      *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(local_4c);
      *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(local_48);
      *(int *)((int)local_50 + 4) = iVar2;
      local_50 = (void *)((void *)0x0);
      *(undefined4 *)(param_1 + 0x14) = local_44;
      local_44 = 0;
      local_4c = (undefined4 *)(&local_54);
      local_48 = (undefined4 *)(&local_54);
    }
    pvVar5 = (void *)((void *)0x0);
    if (local_64 != (void *)0x0) {
      operator_delete(local_64);
      pvVar5 = (void *)(local_50);
    }
    FUN_0002fc74((undefined4)(auStack_58),(void *)(pvVar5));
    return param_1;
  }
  iVar6 = 0;
  do {
    pfVar4 = (float *)((float *)(iVar2 + iVar6 * 8));
    if (local_60 == local_5c) {
      FUN_000a5cf0((undefined4 *)(&local_64),(float *)(pfVar4),(float *)(pfVar4 + 1));
      iVar2 = *param_3;
      iVar7 = param_3[1];
      if (iVar7 - iVar2 >> 3 <= iVar6 + 1) goto LAB_00109ee4;
    }
    else {
      fVar8 = pfVar4[1];
      if (local_60 != (double *)0x0) {
        *local_60 = (double)*pfVar4;
        local_60[1] = (double)fVar8;
      }
      local_60 = (double *)(local_60 + 2);
      if (iVar7 - iVar2 >> 3 <= iVar6 + 1) goto LAB_00109ee4;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

