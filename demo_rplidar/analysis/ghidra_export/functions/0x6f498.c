/* REVIEW(float-cast): pcode has 2 int->float and 0 float->int reinterpret casts; rewrote 4 and 0 */

undefined4 FUN_0006f498(int param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  ostream *poVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint __n;
  int iVar11;
  int unaff_r9;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  undefined4 auStack_44 [2];
  void *local_3c;
  int local_38;
  int local_34;
  
  puVar3 = (undefined1 *)(FUN_00030b88());
  iVar4 = FUN_000b0bbc((int)((int)puVar3));
  if (*(char *)(iVar4 + 2) == '\0') {
    return 1;
  }
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  iVar5 = *(int *)(param_1 + 0xe54);
  iVar10 = *(int *)(param_1 + 0xe58);
  if ((iVar5 == 0) && (iVar10 == 0)) {
    ceres_24f8a8((undefined4 *)(auStack_44),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3c08));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_44)));
    std____ostream_insert_char_std__char_traits_char
              (poVar6,"OfflineCheckMapErr, map invalid",0x1f);
    uVar9 = 1;
    ceres_24ff84((undefined4 *)(auStack_44));
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0xe4c);
    __n = *(int *)(param_1 + 0xe24) - *(int *)(param_1 + 0xe20);
    local_3c = (void *)((void *)0x0);
    local_38 = 0;
    if (__n == 0) {
      unaff_r9 = 0;
    }
    local_34 = 0;
    if (__n != 0) {
      local_3c = (void *)(operator_new(__n));
      unaff_r9 = (int)local_3c + __n;
      local_34 = unaff_r9;
      memset(local_3c,0x80,__n);
    }
    fVar17 = BITCAST(float, VCVT_S32_TO_F32(iVar10 + -1,(byte)(in_fpscr >> 0x16) & 3));
    fVar16 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(iVar4 + 0x1c) + -1,(byte)(in_fpscr >> 0x16) & 3));
    iVar11 = (int)(BITCAST(float, uVar1) - 1.0) - (int)(*(float *)(iVar4 + 0x10) - 1.0);
    iVar15 = (int)(fVar17 - BITCAST(float, ((ulonglong)uVar1 >> 0x20))) -
             (int)(fVar16 - *(float *)(iVar4 + 0x14));
    iVar13 = *(int *)(iVar4 + 0x1c) + iVar15;
    if (iVar15 < iVar13) {
      iVar7 = *(int *)(iVar4 + 0x18) + iVar11;
      iVar14 = iVar5 * iVar15;
      iVar12 = 0;
      do {
        if (iVar11 < iVar7) {
          iVar8 = iVar11;
          if (iVar15 < iVar10 && -1 < iVar15) {
            do {
              if (iVar8 < iVar5 && -1 < iVar8) {
                *(undefined1 *)((int)local_3c + iVar8 + iVar14) =
                     *(undefined1 *)(*(int *)(iVar4 + 4) + iVar8 + (iVar12 - iVar11));
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 != iVar7);
          }
          else {
            do {
              if (iVar8 + 1 == iVar7) break;
              iVar8 = iVar8 + 2;
            } while (iVar8 != iVar7);
          }
          iVar12 = iVar12 + (iVar7 - iVar11);
        }
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + iVar5;
      } while (iVar15 != iVar13);
    }
    local_38 = unaff_r9;
    cVar2 = FUN_0017bce8((int)(iVar5),(int)(iVar10),(int *)((int *)&local_3c),(int *)((int *)(param_1 + 0xe20)),(undefined1 *)((undefined1 *)0x0));
    if (cVar2 == '\0') {
      uVar9 = 1;
    }
    else if (*(char *)(iVar4 + 1) == '\0') {
      uVar9 = 2;
    }
    else {
      uVar9 = 3;
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return uVar9;
}

