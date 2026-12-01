
/* WARNING: Removing unreachable block (ram,0x001060ce) */
/* WARNING: Removing unreachable block (ram,0x001060da) */

undefined4 FUN_00105efc(int param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  ostream *poVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  void *__src;
  uint __n;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 auStack_38 [3];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x44) == iVar2) {
    uVar8 = 1;
  }
  else {
    __src = (void *)((void *)(*(int *)(param_1 + 0x44) + 4));
    do {
      HintPreloadData((int)__src + 0x204);
      __n = *(int *)((int)__src + -4) * 8;
      uVar7 = (int)__n >> 3;
      if (__n != 0) {
        if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(__n));
        if (uVar7 != 0) {
          memmove(__dest,__src,__n);
          bVar1 = false;
          iVar5 = (uVar7 - 1) * 8;
          fVar10 = param_2[1];
          iVar3 = (int)__dest + 0x34;
          iVar6 = 0;
          fVar9 = *(float *)((int)__dest + iVar5 + 4);
          while( true ) {
            fVar11 = *(float *)(iVar3 + -0x30);
            HintPreloadData(iVar3);
            if ((((fVar11 <= fVar10) && (fVar10 < fVar9)) ||
                ((fVar9 <= fVar10 && (fVar10 < fVar11)))) &&
               (*param_2 <
                ((*(float *)((int)__dest + iVar5) - *(float *)(iVar3 + -0x34)) * (fVar10 - fVar11))
                / (fVar9 - fVar11) + *(float *)(iVar3 + -0x34))) {
              bVar1 = (bool)(bVar1 ^ 1);
            }
            iVar3 = iVar3 + 8;
            if ((int)uVar7 <= iVar6 + 1) break;
            iVar5 = iVar6 << 3;
            iVar6 = iVar6 + 1;
            fVar9 = fVar11;
          }
          if (bVar1) {
            if (__dest != (void *)0x0) {
              operator_delete(__dest);
            }
            uVar8 = 0;
            goto LAB_001060ac;
          }
          if (__dest == (void *)0x0) goto joined_r0x00106024;
        }
        operator_delete(__dest);
      }
joined_r0x00106024:
      iVar6 = (int)__src + 0x100;
      __src = (void *)((void *)((int)__src + 0x104));
    } while (iVar2 != iVar6);
    fVar9 = FUN_000a2ae0();
    fVar10 = (fVar9 / 2000.0) * 3.1415927 * (fVar9 / 2000.0) * 0.5;
    fVar9 = FUN_00105bcc((int)(param_1),(float *)(param_2));
    ceres_24f8a8((undefined4 *)(auStack_38),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1e55));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"uncleaned=",10);
    poVar4 = (ostream *)(std__ostream___M_insert_double((double)fVar9));
    std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
    std__ostream___M_insert_double((double)fVar10);
    ceres_24ff84((undefined4 *)(auStack_38));
    if (fVar10 <= fVar9) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
  }
LAB_001060ac:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return uVar8;
}

