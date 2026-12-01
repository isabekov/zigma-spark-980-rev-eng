/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 2 and 2 */

float FUN_00099278(int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  ostream *poVar3;
  void *__dest;
  void *pvVar4;
  size_t __n;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  void *__src;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_5c;
  int local_58 [3];
  
  piVar11 = (int *)((int *)0x0);
  piVar5 = (int *)((int *)0x0);
  iVar9 = 0;
  __src = (void *)((void *)0x0);
  do {
    local_5c = iVar9 * 8;
    local_58[0] = local_5c + 7;
    iVar2 = FUN_00099138((int *)(param_1),(int *)(&local_5c),(int *)(local_58));
    if (iVar2 == 0) {
LAB_000992c8:
      pvVar4 = (void *)(__src);
      __dest = (void *)(__src);
    }
    else {
      iVar2 = *param_1 + local_5c * 0xc;
      uVar1 = *(undefined8 *)(*param_1 + local_58[0] * 0xc + 4);
      fVar19 = BITCAST(float, uVar1) - *(float *)(iVar2 + 4);
      fVar16 = BITCAST(float, ((ulonglong)uVar1 >> 0x20)) - *(float *)(iVar2 + 8);
      fVar18 = atan2f(fVar16,fVar19);
      if (fVar18 < 0.0) {
        fVar18 = fVar18 + 3.1415927;
      }
      fVar19 = hypotf(fVar19,fVar16);
      if (piVar11 != piVar5) {
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar9;
          piVar5[1] = BITCAST(int, fVar18);
          piVar5[2] = BITCAST(int, fVar19);
        }
        piVar5 = (int *)(piVar5 + 3);
        goto LAB_000992c8;
      }
      __n = (int)piVar11 - (int)__src;
      iVar2 = (int)__n >> 2;
      uVar8 = iVar2 * -0x55555555;
      if (uVar8 == 0) {
        uVar12 = 0xc;
LAB_000994d6:
        __dest = (void *)(operator_new(uVar12));
        piVar11 = (int *)((int *)(uVar12 + (int)__dest));
      }
      else {
        if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
          uVar12 = 0xfffffffc;
          goto LAB_000994d6;
        }
        __dest = (void *)((void *)0x0);
        piVar11 = (int *)((int *)0x0);
        if (iVar2 * 0x55555556 != 0) {
          uVar12 = iVar2 * 8;
          goto LAB_000994d6;
        }
      }
      iVar2 = (int)__dest + __n;
      if (iVar2 != 0) {
        *(int *)((int)__dest + __n) = iVar9;
        *(float *)(iVar2 + 4) = fVar18;
        *(float *)(iVar2 + 8) = fVar19;
      }
      if (uVar8 == 0) {
        piVar5 = (int *)((int *)(__n + 0xc + (int)__dest));
        pvVar4 = (void *)(__dest);
        if (__src != (void *)0x0) goto LAB_000994fc;
      }
      else {
        pvVar4 = (void *)(memmove(__dest,__src,__n));
        piVar5 = (int *)((int *)(__n + 0xc + (int)pvVar4));
LAB_000994fc:
        operator_delete(__src);
      }
    }
    iVar9 = iVar9 + 1;
    __src = (void *)(pvVar4);
    if (iVar9 == 0x2d) {
      iVar9 = ((int)piVar5 - (int)__dest >> 2) * -0x55555555;
      if (iVar9 < 1) {
        fVar19 = 0.0;
LAB_0009946e:
        ceres_24f8a8((undefined4 *)(local_58),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc")
                     ,(undefined4)(0x26f));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_58)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"consistent angle=",0x11);
        std__ostream___M_insert_double((double)fVar19);
        ceres_24ff84((undefined4 *)(local_58));
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
        return fVar19;
      }
      iVar10 = 1;
      iVar2 = (int)pvVar4 + 0x34;
      fVar19 = 0.0;
      fVar18 = -3.4028235e+38;
      fVar16 = *(float *)((int)pvVar4 + 8);
      if (iVar9 < 2) goto LAB_00099464;
      do {
        HintPreloadData(iVar2 + -0x18);
        fVar15 = *(float *)(iVar2 + -0x30);
        fVar17 = 0.0;
        iVar7 = iVar2;
        do {
          HintPreloadData(iVar7);
          fVar14 = (*(float *)(iVar7 + -0x24) - fVar15) + 3.1415927;
          if (fVar14 <= 6.2831855) {
            if (fVar14 < 0.0) {
              fVar13 = floorf(-fVar14 / 6.2831855);
              fVar14 = fVar14 + (fVar13 + 1.0) * 6.2831855;
            }
          }
          else {
            fVar13 = floorf(fVar14 / 6.2831855);
            fVar14 = fVar14 - fVar13 * 6.2831855;
          }
          iVar6 = iVar7 + 0xc;
          if (ABS(fVar14 - 3.1415927) < 0.06981317) {
            fVar17 = fVar17 + *(float *)(iVar7 + -0x20) * (fVar14 - 3.1415927);
            fVar16 = fVar16 + *(float *)(iVar7 + -0x20);
          }
          iVar7 = iVar6;
        } while ((int)pvVar4 + ((int)piVar5 - (int)__dest) + 0x28 != iVar6);
        iVar7 = iVar2;
        if (fVar18 < fVar16) goto LAB_00099418;
        while( true ) {
          iVar10 = iVar10 + 1;
          iVar2 = iVar7 + 0xc;
          fVar16 = *(float *)(iVar7 + -0x20);
          if (iVar10 < iVar9) break;
LAB_00099464:
          if (fVar16 <= fVar18) goto LAB_0009946e;
          fVar15 = *(float *)(iVar2 + -0x30);
          fVar17 = 0.0;
LAB_00099418:
          fVar19 = fVar17 / fVar16 + fVar15 + 3.1415927;
          if (6.2831855 < fVar19) {
            fVar18 = floorf(fVar19 / 6.2831855);
            fVar19 = fVar19 - fVar18 * 6.2831855;
          }
          else if (fVar19 < 0.0) {
            fVar18 = floorf(-fVar19 / 6.2831855);
            fVar19 = fVar19 + (fVar18 + 1.0) * 6.2831855;
          }
          fVar19 = fVar19 - 3.1415927;
          iVar7 = iVar2;
          fVar18 = fVar16;
          if (iVar9 <= iVar10) goto LAB_0009946e;
        }
      } while( true );
    }
  } while( true );
}

