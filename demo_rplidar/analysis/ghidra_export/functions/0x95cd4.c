/* REVIEW(float-cast): pcode has 0 int->float and 3 float->int reinterpret casts; rewrote 3 and 3 */

/* WARNING: Removing unreachable block (ram,0x000960aa) */

void FUN_00095cd4(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  ostream *poVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float __x;
  float __y;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  int local_8c;
  uint local_80;
  void *local_64;
  float local_60;
  undefined4 local_5c;
  void *local_58;
  int *local_54;
  int *local_50;
  void *local_4c;
  float local_48;
  undefined4 local_44;
  
  lVar16 = FUN_0004be44();
  if (param_2[1] == *param_2) {
    ceres_24f8a8((undefined4 *)(&local_4c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1b01));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_4c)));
    std__operator(poVar3,"Cur_pose is empty...");
  }
  else {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x771));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    iVar1 = param_1[0x76e];
    if ((param_1[0x76f] - iVar1 >> 2) * -0x55555555 != 0) {
      iVar9 = ((param_2[1] - *param_2 >> 2) * -0x55555555 + -2) * 0xc;
      local_8c = 0;
      local_80 = 0;
      puVar6 = (undefined4 *)(param_1);
      do {
        piVar8 = (int *)((int *)(iVar1 + local_8c));
        iVar1 = *(int *)(iVar1 + local_8c);
        local_64 = (void *)((void *)0x0);
        local_60 = 0.0;
        local_5c = 0;
        bVar12 = (uint)(piVar8[1] - iVar1) >> 3 != 0;
        local_58 = (void *)((void *)0x0);
        local_54 = (int *)((int *)0x0);
        if (bVar12) {
          puVar6 = (undefined4 *)((undefined4 *)0x0);
        }
        local_50 = (int *)((int *)0x0);
        if (bVar12) {
          do {
            pfVar5 = (float *)((float *)(iVar1 + (int)puVar6 * 8));
            pfVar4 = (float *)((float *)(*param_2 + iVar9));
            __y = pfVar5[1] - pfVar4[1];
            __x = *pfVar5 - *pfVar4;
            fVar13 = atan2f(__y,__x);
            fVar13 = fmodf((*(float *)(*param_2 + iVar9 + 8) + 6.2831855) - fVar13,6.2831855);
            fVar13 = roundf((fVar13 * 180.0) / 3.1415927);
            dVar15 = BITCAST(double, ABS(__x));
            dVar14 = BITCAST(double, ABS(__y));
            dVar14 = dVar15 * dVar15 + dVar14 * dVar14;
            pvVar2 = (void *)((void *)((int)fVar13 % 0x168));
            if (dVar14 < 0.0) {
              sqrt(dVar14);
            }
            local_48 = BITCAST(float, SQRT(dVar14));
            local_4c = (void *)(pvVar2);
            if (local_54 == local_50) {
              FUN_0007a3ec((int *)((int *)&local_58),(undefined4 *)(&local_4c));
            }
            else {
              if (local_54 != (int *)0x0) {
                *local_54 = (int)pvVar2;
                local_54[1] = BITCAST(int, local_48);
              }
              local_54 = (int *)(local_54 + 2);
            }
            iVar1 = *piVar8;
            puVar6 = (undefined4 *)((undefined4 *)((int)puVar6 + 1));
          } while (puVar6 < (undefined4 *)(piVar8[1] - iVar1 >> 3));
        }
        FUN_0005ec48((undefined4 *)(&local_4c),(undefined4 *)(&local_58));
        pvVar2 = (void *)(local_64);
        local_64 = (void *)(local_4c);
        local_4c = (void *)((void *)0x0);
        local_60 = local_48;
        local_48 = 0.0;
        local_5c = local_44;
        local_44 = 0;
        if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_4c != (void *)0x0)) {
          operator_delete(local_4c);
        }
        puVar6 = (undefined4 *)((undefined4 *)param_1[0x76c]);
        if (puVar6 == (undefined4 *)param_1[0x76d]) {
          FUN_0007133c((undefined4 *)(param_1 + 0x76b),(int *)((int *)&local_64));
        }
        else {
          iVar1 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[2] = 0;
            puVar6[1] = 0;
            uVar11 = BITCAST(int, local_60) - (int)local_64;
            *puVar6 = 0;
            pvVar2 = (void *)((void *)0x0);
            if ((int)uVar11 >> 2 != 0) {
              if (0x3fffffff < (uint)((int)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar2 = (void *)(operator_new(uVar11));
            }
            *puVar6 = pvVar2;
            puVar6[1] = pvVar2;
            puVar6[2] = (int)pvVar2 + uVar11;
            uVar11 = BITCAST(int, local_60) - (int)local_64;
            if (uVar11 >> 2 != 0) {
              pvVar2 = (void *)(memmove(pvVar2,local_64,uVar11));
            }
            puVar6[1] = (int)pvVar2 + uVar11;
            iVar1 = param_1[0x76c];
          }
          puVar6 = (undefined4 *)((undefined4 *)(iVar1 + 0xc));
          param_1[0x76c] = puVar6;
        }
        if (local_58 != (void *)0x0) {
          operator_delete(local_58);
        }
        if (local_64 != (void *)0x0) {
          operator_delete(local_64);
        }
        iVar1 = param_1[0x76e];
        local_80 = local_80 + 1;
        local_8c = local_8c + 0xc;
      } while (local_80 < (uint)((param_1[0x76f] - iVar1 >> 2) * -0x55555555));
    }
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x741));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    FUN_000957a0((undefined4 *)(param_1 + 0x76b),(int *)((int *)param_1[0x76c]),(int *)((int *)param_1[0x73e]),(int *)((int *)param_1[0x73f]));
    puVar7 = (undefined4 *)((undefined4 *)param_1[0x76f]);
    puVar10 = (undefined4 *)((undefined4 *)param_1[0x76e]);
    for (puVar6 = (undefined4 *)(puVar10); puVar6 != puVar7; puVar6 = (undefined4 *)(puVar6 + 3)) {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
    }
    puVar7 = (undefined4 *)((undefined4 *)param_1[0x73e]);
    puVar6 = (undefined4 *)((undefined4 *)param_1[0x73f]);
    param_1[0x76f] = puVar10;
    if (puVar7 != puVar6) {
      puVar10 = (undefined4 *)(puVar7);
      do {
        if ((void *)*puVar10 != (void *)0x0) {
          operator_delete((void *)*puVar10);
        }
        puVar10 = (undefined4 *)(puVar10 + 3);
      } while (puVar6 != puVar10);
    }
    param_1[0x73f] = puVar7;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x741));
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x764));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    param_1[0x784] = param_1[0x783];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x764));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x771));
    lVar17 = FUN_0004be44();
    ceres_24f8a8((undefined4 *)(&local_4c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1b3a));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_4c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"Parallel again: ParallelRangesHandle, t=",0x28);
    uVar18 = __aeabi_uldivmod(lVar17 - lVar16,1000);
    poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar18 >> 0x20),poVar3)));
    std____ostream_insert_char_std__char_traits_char(poVar3,".ms",3);
    std____ostream_insert_char_std__char_traits_char(poVar3," R_dis_size=",0xc);
    std__ostream___M_insert_unsigned_long((ulong)poVar3);
  }
  ceres_24ff84((undefined4 *)(&local_4c));
  return;
}

