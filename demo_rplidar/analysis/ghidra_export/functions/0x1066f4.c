
void FUN_001066f4(int param_1,float *param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  uint __n;
  int iVar10;
  void *__src;
  uint uVar11;
  int iVar12;
  int iVar13;
  size_t __n_00;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  void *local_4c;
  void *local_40;
  undefined4 auStack_38 [2];
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  fVar20 = *(float *)(param_1 + 4);
  fVar19 = param_2[3];
  fVar16 = *param_2;
  fVar18 = param_2[2];
  fVar17 = param_2[1];
  fVar15 = FUN_000a2ae0();
  iVar1 = (int)((fVar15 / 2000.0 + fVar15 / 2000.0) / *(float *)(param_1 + 4));
  iVar14 = (int)(fVar16 / fVar20) - iVar1;
  iVar13 = (int)((fVar17 - fVar19) / fVar20) - iVar1;
  iVar9 = (int)(fVar18 / fVar20) + iVar1 * 2;
  iVar10 = (int)(fVar19 / fVar20) + iVar1 * 2;
  ceres_24f8a8((undefined4 *)(auStack_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x2065));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"expand_map_for_room(",0x14);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2[2]));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2[3]));
  std____ostream_insert_char_std__char_traits_char(poVar2,")=(",3);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar14));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar13));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar9));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar10));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_38));
  iVar7 = *(int *)(param_1 + 0x38c);
  iVar6 = *(int *)(param_1 + 0x390);
  iVar1 = iVar14;
  if (iVar14 < iVar7) {
    iVar12 = *(int *)(param_1 + 0x398);
    iVar4 = *(int *)(param_1 + 0x394);
    iVar3 = iVar6 + iVar12;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x394);
    if (iVar13 < iVar6) {
      iVar12 = *(int *)(param_1 + 0x398);
      iVar3 = iVar6 + iVar12;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x398);
      iVar3 = iVar6 + iVar12;
      if ((iVar9 + iVar14 <= iVar4 + iVar7) && (iVar10 + iVar13 <= iVar3)) goto code_r0x00106996;
    }
    if (iVar7 <= iVar14) {
      iVar1 = iVar7;
    }
  }
  if (iVar9 + iVar14 < iVar4 + iVar7) {
    iVar9 = (iVar4 + iVar7) - iVar1;
  }
  else {
    iVar9 = (iVar9 + iVar14) - iVar1;
  }
  iVar14 = iVar13;
  if (iVar6 <= iVar13) {
    iVar14 = iVar6;
  }
  uVar11 = iVar9 + 7U;
  if ((int)(iVar9 + 7U) < 0) {
    uVar11 = iVar9 + 0xe;
  }
  if (iVar10 + iVar13 < iVar3) {
    iVar3 = iVar3 - iVar14;
  }
  else {
    iVar3 = (iVar10 + iVar13) - iVar14;
  }
  uVar11 = uVar11 & 0xfffffff8;
  uVar5 = iVar3 + 7U;
  if ((int)(iVar3 + 7U) < 0) {
    uVar5 = iVar3 + 0xe;
  }
  uVar5 = uVar5 & 0xfffffff8;
  __n = uVar5 * uVar11;
  if (__n == 0) {
    local_4c = (void *)((void *)0x0);
    local_40 = (void *)((void *)0x0);
  }
  else {
    local_4c = (void *)(operator_new(__n));
    local_40 = (void *)((void *)((int)local_4c + __n));
    memset(local_4c,0,__n);
    iVar12 = *(int *)(param_1 + 0x398);
    iVar7 = *(int *)(param_1 + 0x38c);
    iVar6 = *(int *)(param_1 + 0x390);
  }
  if (0 < iVar12) {
    __n_00 = *(size_t *)(param_1 + 0x394);
    __src = (void *)(*(void **)(param_1 + 0x380));
    iVar9 = 0;
    pvVar8 = (void *)((void *)((iVar6 - iVar14) * uVar11 + (iVar7 - iVar1) + (int)local_4c));
    do {
      iVar9 = iVar9 + 1;
      memcpy(pvVar8,__src,__n_00);
      __src = (void *)((void *)((int)__src + __n_00));
      pvVar8 = (void *)((void *)((int)pvVar8 + uVar11));
    } while (iVar9 != iVar12);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x2074));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"map_size=(",10);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,uVar11));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,uVar5));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  pvVar8 = (void *)(*(void **)(param_1 + 0x380));
  *(int *)(param_1 + 0x38c) = iVar1;
  *(void **)(param_1 + 900) = (void *)(local_40);
  *(void **)(param_1 + 0x388) = (void *)(local_40);
  *(uint *)(param_1 + 0x394) = uVar11;
  *(uint *)(param_1 + 0x398) = uVar5;
  *(int *)(param_1 + 0x390) = iVar14;
  *(void **)(param_1 + 0x380) = (void *)(local_4c);
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
code_r0x00106996:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

