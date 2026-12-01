
undefined4 * FUN_000997dc(undefined4 *param_1,int *param_2)

{
  double *pdVar1;
  int iVar2;
  void *__dest;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  double __x;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 auStack_80 [2];
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  void *local_6c;
  int local_68;
  int local_64;
  
  local_78 = (undefined4 *)((undefined4 *)0x0);
  local_74 = (undefined4 *)((undefined4 *)0x0);
  local_70 = (undefined4 *)((undefined4 *)0x0);
  local_6c = (void *)((void *)0x0);
  local_68 = 0;
  local_64 = 0;
  local_6c = (void *)(operator_new(0x5a0));
  iVar4 = (int)local_6c + 0x5a0;
  local_64 = iVar4;
  memset(local_6c,0,0x5a0);
  local_68 = iVar4;
  fVar12 = FUN_000a2ae0();
  pdVar1 = (double *)((double *)FUN_000acbdc());
  dVar15 = *pdVar1;
  pdVar1 = (double *)((double *)FUN_000acbdc());
  iVar4 = *param_2;
  dVar16 = *pdVar1;
  if ((param_2[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar9 = 0;
    uVar10 = 0;
    do {
      piVar7 = (int *)((int *)(iVar4 + iVar9));
      iVar4 = *(int *)(iVar4 + iVar9);
      uVar11 = piVar7[1] - iVar4;
      if (uVar11 >> 2 != 0) {
        dVar14 = (double)(float)(dVar16 * dVar16);
        iVar5 = 0;
        fVar13 = -0.73456407;
        while( true ) {
          __x = ((double)fVar13 * (double)fVar13 * dVar14 - dVar14) +
                (double)((fVar12 / 2000.0) * (fVar12 / 2000.0));
          in_fpscr = in_fpscr & 0xfffffff;
          if (__x < 0.0) {
            sqrt(__x);
            iVar4 = *piVar7;
            uVar11 = piVar7[1] - iVar4;
          }
          iVar2 = iVar5 * 4;
          in_fpscr = in_fpscr & 0xfffffff;
          if ((float)((double)((float)dVar15 * fVar13) + SQRT(__x)) < *(float *)(iVar4 + iVar2)) {
            *(float *)((int)local_6c + iVar2) = *(float *)(iVar4 + iVar2);
          }
          else {
            *(undefined4 *)((int)local_6c + iVar2) = 0;
          }
          if ((uint)((int)uVar11 >> 2) <= iVar5 + 1U) break;
          fVar13 = BITCAST(float, VCVT_U32_TO_F32(iVar5 + -0xb3,(byte)(in_fpscr >> 0x16) & 3));
          fVar13 = cosf((fVar13 * 3.1415927) / 180.0);
          iVar5 = iVar5 + 1;
        }
      }
      puVar8 = (undefined4 *)(local_74);
      if (local_74 == local_70) {
        FUN_00099610((undefined4 *)(&local_78),(int *)((int *)&local_6c));
      }
      else {
        if (local_74 != (undefined4 *)0x0) {
          local_74[1] = 0;
          *local_74 = 0;
          uVar11 = local_68 - (int)local_6c;
          local_74[2] = 0;
          __dest = (void *)((void *)0x0);
          if ((int)uVar11 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            __dest = (void *)(operator_new(uVar11));
          }
          *puVar8 = __dest;
          puVar8[1] = __dest;
          puVar8[2] = uVar11 + (int)__dest;
          uVar11 = local_68 - (int)local_6c;
          if (uVar11 >> 2 != 0) {
            __dest = (void *)(memmove(__dest,local_6c,uVar11));
          }
          puVar8[1] = (int)__dest + uVar11;
        }
        local_74 = (undefined4 *)(local_74 + 3);
      }
      iVar4 = *param_2;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0xc;
    } while (uVar10 < (uint)((param_2[1] - iVar4 >> 2) * -0x55555555));
  }
  ceres_24f8a8((undefined4 *)(auStack_80),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x5e5));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_80)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"filter_ranges_size:",0x13);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(auStack_80));
  *param_1 = local_78;
  param_1[1] = local_74;
  param_1[2] = local_70;
  local_78 = (undefined4 *)((undefined4 *)0x0);
  local_74 = (undefined4 *)((undefined4 *)0x0);
  local_70 = (undefined4 *)((undefined4 *)0x0);
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
    puVar8 = (undefined4 *)(local_74);
    puVar6 = (undefined4 *)(local_78);
    if (local_78 != local_74) {
      do {
        if ((void *)*puVar6 != (void *)0x0) {
          operator_delete((void *)*puVar6);
        }
        puVar6 = (undefined4 *)(puVar6 + 3);
      } while (puVar6 != puVar8);
      puVar8 = (undefined4 *)(local_78);
    }
    if (puVar8 != (undefined4 *)0x0) {
      operator_delete(puVar8);
    }
  }
  return (undefined4 *)(param_1);
}

