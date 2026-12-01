
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0007a4ec(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  ostream *poVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *pfVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  undefined4 *local_5f0;
  undefined4 *local_5ec;
  undefined4 *local_5e8;
  void *local_5e4;
  float *local_5e0;
  float *local_5dc;
  float local_5d8 [361];
  
  local_5f0 = (undefined4 *)((undefined4 *)0x0);
  local_5ec = (undefined4 *)((undefined4 *)0x0);
  local_5e8 = (undefined4 *)((undefined4 *)0x0);
  if (param_2[1] == *param_2) {
    ceres_24f8a8((undefined4 *)(&local_5e4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1b56));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5e4)));
    std__operator(poVar3,"Cur_pose is empty...");
    ceres_24ff84((undefined4 *)(&local_5e4));
    FUN_00069b60((undefined4 *)(&local_5f0));
    return;
  }
  pfVar12 = (float *)(local_5d8);
  ceres_24f8a8((undefined4 *)(pfVar12),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x1b59));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)pfVar12)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"cur_pose_size=",0xe);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(pfVar12));
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d28));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  iVar4 = 0;
  do {
    puVar7 = (undefined4 *)(local_5ec);
    piVar11 = (int *)((int *)(*(int *)(param_1 + 0x1d1c) + iVar4));
    if (local_5ec == local_5e8) {
      FUN_0007133c((undefined4 *)(&local_5f0),(int *)(piVar11));
    }
    else {
      puVar10 = (undefined4 *)((undefined4 *)0x0);
      if (local_5ec != (undefined4 *)0x0) {
        iVar6 = *piVar11;
        iVar8 = piVar11[1];
        *local_5ec = 0;
        local_5ec[1] = 0;
        uVar9 = iVar8 - iVar6;
        local_5ec[2] = 0;
        pvVar5 = (void *)((void *)0x0);
        if ((int)uVar9 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar5 = (void *)(operator_new(uVar9));
        }
        *puVar7 = pvVar5;
        puVar7[2] = uVar9 + (int)pvVar5;
        puVar7[1] = pvVar5;
        uVar9 = piVar11[1] - *piVar11;
        if (uVar9 >> 2 != 0) {
          pvVar5 = (void *)(memmove(pvVar5,(void *)*piVar11,uVar9));
        }
        puVar7[1] = (int)pvVar5 + uVar9;
        puVar10 = (undefined4 *)(local_5ec);
      }
      local_5ec = (undefined4 *)(puVar10 + 3);
    }
    iVar4 = iVar4 + 0xc;
  } while (iVar4 != 0x24);
  FUN_00063384((undefined4)(param_1),(int *)((int *)&local_5f0),(float *)(pfVar12));
  iVar4 = 0;
  local_5e4 = (void *)((void *)0x0);
  local_5e0 = (float *)((float *)0x0);
  local_5dc = (float *)((float *)0x0);
  while( true ) {
    pfVar2 = (float *)(local_5dc);
    pfVar1 = (float *)(local_5e0);
    fVar16 = *pfVar12;
    pfVar12 = (float *)(pfVar12 + 1);
    iVar6 = *param_2;
    fVar14 = floorf((*(float *)(iVar6 + 0x20) * 180.0) / 3.1415927);
    fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
    sincosf(((fVar14 - fVar15) * 3.1415927) / 180.0,&local_5fc,&local_600);
    local_5f4 = *(float *)(iVar6 + 0x1c) + local_5fc * fVar16;
    local_5f8 = *(float *)(iVar6 + 0x18) + local_600 * fVar16;
    if (pfVar1 == pfVar2) {
      FUN_0007a46c((int *)((int *)&local_5e4),(undefined4 *)(&local_5f8));
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_5f8;
        pfVar1[1] = local_5f4;
      }
      local_5e0 = (float *)(pfVar1 + 2);
    }
    if (iVar4 == 0x167) break;
    iVar4 = iVar4 + 1;
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1dc4));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1dbc));
  if (puVar7 == *(undefined4 **)(param_1 + 0x1dc0)) {
    FUN_00071784((undefined4 *)((undefined4 *)(param_1 + 0x1db8)),(int *)((int *)&local_5e4));
  }
  else {
    iVar4 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 0;
      uVar9 = (int)local_5e0 - (int)local_5e4;
      puVar7[2] = 0;
      pvVar5 = (void *)((void *)0x0);
      if ((int)uVar9 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar5 = (void *)(operator_new(uVar9));
      }
      *puVar7 = pvVar5;
      puVar7[2] = uVar9 + (int)pvVar5;
      puVar7[1] = pvVar5;
      uVar9 = (int)local_5e0 - (int)local_5e4;
      if (uVar9 >> 3 != 0) {
        pvVar5 = (void *)(memmove(pvVar5,local_5e4,uVar9));
      }
      puVar7[1] = (int)pvVar5 + uVar9;
      iVar4 = *(int *)(param_1 + 0x1dbc);
    }
    *(int *)(param_1 + 0x1dbc) = iVar4 + 0xc;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1dc4));
  puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1d20));
  puVar13 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1d1c));
  for (puVar7 = (undefined4 *)(puVar13); puVar7 != puVar10; puVar7 = (undefined4 *)(puVar7 + 3)) {
    if ((void *)*puVar7 != (void *)0x0) {
      operator_delete((void *)*puVar7);
    }
  }
  *(undefined4 **)(param_1 + 0x1d20) = (undefined4 *)(puVar13);
  if (local_5e4 != (void *)0x0) {
    operator_delete(local_5e4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d28));
  puVar7 = (undefined4 *)(local_5ec);
  puVar10 = (undefined4 *)(local_5f0);
  if (local_5f0 != local_5ec) {
    do {
      if ((void *)*puVar10 != (void *)0x0) {
        operator_delete((void *)*puVar10);
      }
      puVar10 = (undefined4 *)(puVar10 + 3);
    } while (puVar7 != puVar10);
    puVar7 = (undefined4 *)(local_5f0);
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  return;
}

