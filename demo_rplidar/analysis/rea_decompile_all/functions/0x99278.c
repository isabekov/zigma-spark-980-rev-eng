// rea decompile_all
// name: FUN_00099278
// address: 0x99278
// body: available
// range: 0x99278-0x99549 inclusive
// range: 0x99556-0x99563 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  
  piVar11 = (int *)0x0;
  piVar5 = (int *)0x0;
  iVar9 = 0;
  __src = (void *)0x0;
  do {
    local_5c = iVar9 * 8;
    local_58[0] = local_5c + 7;
    iVar2 = FUN_00099138(param_1,&local_5c,local_58);
    if (iVar2 == 0) {
LAB_000992c8:
      pvVar4 = __src;
      __dest = __src;
    }
    else {
      iVar2 = *param_1 + local_5c * 0xc;
      uVar1 = *(undefined8 *)(*param_1 + local_58[0] * 0xc + 4);
      fVar19 = (float)uVar1 - *(float *)(iVar2 + 4);
      fVar16 = (float)((ulonglong)uVar1 >> 0x20) - *(float *)(iVar2 + 8);
      fVar18 = atan2f(fVar16,fVar19);
      if (fVar18 < 0.0) {
        fVar18 = fVar18 + 3.1415927;
      }
      fVar19 = hypotf(fVar19,fVar16);
      if (piVar11 != piVar5) {
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar9;
          piVar5[1] = (int)fVar18;
          piVar5[2] = (int)fVar19;
        }
        piVar5 = piVar5 + 3;
        goto LAB_000992c8;
      }
      __n = (int)piVar11 - (int)__src;
      iVar2 = (int)__n >> 2;
      uVar8 = iVar2 * -0x55555555;
      if (uVar8 == 0) {
        uVar12 = 0xc;
LAB_000994d6:
        __dest = operator_new(uVar12);
        piVar11 = (int *)(uVar12 + (int)__dest);
      }
      else {
        if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar2 * 0x55555556))) {
          uVar12 = 0xfffffffc;
          goto LAB_000994d6;
        }
        __dest = (void *)0x0;
        piVar11 = (int *)0x0;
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
        piVar5 = (int *)(__n + 0xc + (int)__dest);
        pvVar4 = __dest;
        if (__src != (void *)0x0) goto LAB_000994fc;
      }
      else {
        pvVar4 = memmove(__dest,__src,__n);
        piVar5 = (int *)(__n + 0xc + (int)pvVar4);
LAB_000994fc:
        operator_delete(__src);
      }
    }
    iVar9 = iVar9 + 1;
    __src = pvVar4;
    if (iVar9 == 0x2d) {
      iVar9 = ((int)piVar5 - (int)__dest >> 2) * -0x55555555;
      if (iVar9 < 1) {
        fVar19 = 0.0;
LAB_0009946e:
        FUN_0024f8a8(local_58,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"
                     ,0x26f);
        poVar3 = (ostream *)FUN_0024ffcc(local_58);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"consistent angle=",0x11);
        std::ostream::_M_insert<double>((double)fVar19);
        FUN_0024ff84(local_58);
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

