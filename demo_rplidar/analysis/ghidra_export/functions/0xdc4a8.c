
/* WARNING: Removing unreachable block (ram,0x000dc70a) */
/* WARNING: Removing unreachable block (ram,0x000dc712) */

int FUN_000dc4a8(undefined4 *param_1,int param_2,float *param_3,float *param_4,float *param_5,
                undefined4 *param_6)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 auStack_58 [2];
  int iStack_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  void *local_3c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (param_2 < 0) {
    iVar5 = -1;
  }
  else {
    iVar6 = param_1[6];
    iVar5 = param_2 * 0x20;
    iVar1 = iVar6 + iVar5;
    FUN_000dbcb8((int *)(&iStack_50),(undefined4 *)(param_1),(int)(*(int *)(iVar6 + iVar5)));
    uVar3 = *(undefined4 *)(iVar6 + iVar5);
    *param_3 = local_4c;
    param_3[1] = local_48;
    uVar4 = *(undefined4 *)(iVar1 + 0x18);
    *param_4 = local_44;
    param_4[1] = local_40;
    local_44 = local_44 - local_4c;
    local_48 = local_48 - local_40;
    *param_6 = uVar3;
    switch(uVar4) {
    case 0:
      *param_3 = *param_3 - local_44;
      *param_4 = *param_4 - local_44;
      break;
    case 1:
      param_3[1] = param_3[1] + local_48;
      param_4[1] = param_4[1] + local_48;
      break;
    case 2:
      *param_3 = *param_3 + local_44;
      *param_4 = *param_4 + local_44;
      break;
    case 3:
      param_3[1] = param_3[1] - local_48;
      param_4[1] = param_4[1] - local_48;
    }
    fVar10 = *(float *)(iVar1 + 0xc);
    fVar8 = *(float *)(iVar1 + 0x14);
    *param_5 = (*(float *)(iVar1 + 8) + *(float *)(iVar1 + 0x10)) * 0.5;
    fVar7 = *(float *)(iVar1 + 8);
    fVar9 = *(float *)(iVar1 + 0x10);
    param_5[1] = (fVar10 + fVar8) * 0.5;
    fVar7 = hypotf(fVar7 - fVar9,*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 0x14));
    fVar8 = FUN_000a2ae0();
    if (fVar8 / 1000.0 + fVar8 / 1000.0 < fVar7) {
      switch(*(undefined4 *)(iVar1 + 0x18)) {
      case 0:
        fVar7 = *(float *)(iVar1 + 0xc);
        if (*(float *)(iVar1 + 0xc) < *(float *)(iVar1 + 0x14)) {
          fVar7 = *(float *)(iVar1 + 0x14);
        }
        fVar8 = FUN_000a2ae0();
        param_5[1] = fVar7 - fVar8 / 1000.0;
        break;
      case 1:
        fVar7 = *(float *)(iVar1 + 8);
        if (*(float *)(iVar1 + 8) < *(float *)(iVar1 + 0x10)) {
          fVar7 = *(float *)(iVar1 + 0x10);
        }
        fVar8 = FUN_000a2ae0();
        *param_5 = fVar7 - fVar8 / 1000.0;
        break;
      case 2:
        fVar7 = *(float *)(iVar1 + 0xc);
        if (*(float *)(iVar1 + 0x14) < *(float *)(iVar1 + 0xc)) {
          fVar7 = *(float *)(iVar1 + 0x14);
        }
        fVar8 = FUN_000a2ae0();
        param_5[1] = fVar8 / 1000.0 + fVar7;
        break;
      case 3:
        fVar7 = *(float *)(iVar1 + 8);
        if (*(float *)(iVar1 + 0x10) < *(float *)(iVar1 + 8)) {
          fVar7 = *(float *)(iVar1 + 0x10);
        }
        fVar8 = FUN_000a2ae0();
        *param_5 = fVar8 / 1000.0 + fVar7;
      }
    }
    FUN_0007d19c((float *)(param_3),(float *)(param_4),(int)(iVar1),(float *)(param_5));
    ceres_24f8a8((undefined4 *)(auStack_58),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                 ,(undefined4)(0xd3));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"get_next_region, (",0x12);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_3[1]));
    std____ostream_insert_char_std__char_traits_char(poVar2,")(",2);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_4[1]));
    std____ostream_insert_char_std__char_traits_char(poVar2,"), enter=(",10);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_5[1]));
    std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
    ceres_24ff84((undefined4 *)(auStack_58));
    iVar5 = FUN_000dc3f0((undefined4 *)(param_1),(int *)((int *)param_3),(int *)((int *)param_4));
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
    param_1[0x15] = param_2;
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  return iVar5;
}

