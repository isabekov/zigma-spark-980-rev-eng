
undefined4 FUN_001c76e8(int *param_1,int *param_2)

{
  double *pdVar1;
  double *__s;
  double *__s_00;
  double *__dest;
  double *pdVar2;
  double *pdVar3;
  void *__src;
  void *extraout_r1;
  double *pdVar4;
  double *pdVar5;
  uint *puVar6;
  int iVar7;
  double *pdVar8;
  uint uVar9;
  double *pdVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double *local_3c;
  
  if ((*(uint *)param_1[6] & 0x8000000) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0xd8);
  }
  __s = (double *)(operator_new(0x28));
  memset(__s,0,0x28);
  __s_00 = (double *)(operator_new(0x28));
  memset(__s_00,0,0x28);
  __src = (void *)((void *)*param_2);
  uVar9 = param_2[1] - (int)__src;
  if ((int)uVar9 >> 3 == 0) {
    local_3c = (double *)((double *)&DAT_00000028);
    pdVar10 = (double *)((double *)&DAT_00000008);
    __dest = (double *)((double *)0x0);
    iVar7 = 0;
  }
  else {
    if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (double *)(operator_new(uVar9));
    __src = (void *)((void *)*param_2);
    pdVar10 = (double *)(__dest + 1);
    local_3c = (double *)(__dest + 5);
    uVar9 = param_2[1] - (int)__src;
    iVar7 = (int)uVar9 >> 3;
    if (iVar7 != 0) {
      memmove(__dest,__src,uVar9);
      __src = (void *)(extraout_r1);
    }
  }
  pdVar8 = (double *)((double *)((int)__dest + uVar9));
  if (pdVar8 != __dest) {
    FUN_001c7520((double *)(__dest),(undefined4)(__src),(double *)(pdVar8),(int)((0x1f - LZCOUNT(iVar7)) * 2));
    if ((int)uVar9 < 0x88) {
      if (pdVar8 != pdVar10) {
        uVar9 = (int)pdVar10 - (int)__dest;
        iVar7 = 0;
        pdVar2 = (double *)(pdVar10);
        dVar17 = *__dest;
        do {
          dVar19 = *pdVar2;
          pdVar3 = (double *)(pdVar2 + 1);
          HintPreloadData(pdVar2 + 5);
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar19 < dVar17) {
            if (uVar9 >> 3 != 0) {
              memmove((undefined1 *)((int)pdVar2 + iVar7),__dest,uVar9);
            }
            *__dest = dVar19;
          }
          else {
            dVar17 = pdVar2[-1];
            if (dVar19 < dVar17) {
              pdVar5 = (double *)(pdVar3);
              pdVar4 = (double *)(pdVar2);
              while( true ) {
                pdVar2 = (double *)(pdVar4 + -1);
                pdVar5 = (double *)(pdVar5 + -1);
                *pdVar5 = dVar17;
                dVar17 = pdVar4[-2];
                if (dVar17 <= dVar19) break;
                pdVar4 = (double *)(pdVar2);
              }
            }
            *pdVar2 = dVar19;
            dVar19 = *__dest;
          }
          uVar9 = uVar9 + 8;
          iVar7 = iVar7 + -8;
          pdVar2 = (double *)(pdVar3);
          dVar17 = dVar19;
        } while (pdVar3 != pdVar8);
      }
    }
    else {
      uVar9 = (int)pdVar10 - (int)__dest;
      iVar7 = 0;
      pdVar2 = (double *)(pdVar10);
      do {
        pdVar3 = (double *)(pdVar2);
        dVar17 = *pdVar3;
        pdVar2 = (double *)(pdVar3 + 1);
        HintPreloadData(pdVar3 + 5);
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar17 < *__dest) {
          if (uVar9 >> 3 != 0) {
            memmove((undefined1 *)((int)pdVar3 + iVar7),__dest,uVar9);
          }
          *__dest = dVar17;
        }
        else {
          dVar19 = pdVar3[-1];
          if (dVar19 <= dVar17) {
            pdVar5 = (double *)(pdVar3);
          }
          else {
            pdVar4 = (double *)(pdVar2);
            pdVar1 = (double *)(pdVar3);
            while( true ) {
              pdVar4 = (double *)(pdVar4 + -1);
              *pdVar4 = dVar19;
              dVar19 = pdVar1[-2];
              pdVar5 = (double *)(pdVar1 + -1);
              if (dVar19 <= dVar17) break;
              pdVar1 = (double *)(pdVar1 + -1);
            }
          }
          *pdVar5 = dVar17;
        }
        uVar9 = uVar9 + 8;
        iVar7 = iVar7 + -8;
      } while (pdVar2 != __dest + 0x10);
      while (pdVar2 != pdVar8) {
        while( true ) {
          dVar17 = *pdVar2;
          pdVar5 = (double *)(pdVar2 + 1);
          dVar19 = *pdVar3;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar19 <= dVar17) break;
          pdVar2 = (double *)(pdVar5);
          pdVar4 = (double *)(pdVar3);
          while( true ) {
            pdVar2 = (double *)(pdVar2 + -1);
            *pdVar2 = dVar19;
            dVar19 = pdVar4[-1];
            if (dVar19 <= dVar17) break;
            pdVar4 = (double *)(pdVar4 + -1);
          }
          *pdVar4 = dVar17;
          pdVar3 = (double *)(pdVar3 + 1);
          pdVar2 = (double *)(pdVar5);
          if (pdVar8 == pdVar5) goto LAB_001c77fe;
        }
        *pdVar2 = dVar17;
        pdVar3 = (double *)(pdVar3 + 1);
        pdVar2 = (double *)(pdVar5);
      }
    }
  }
LAB_001c77fe:
  memcpy(__s,__dest,((int)local_3c - (int)pdVar10 & 0xfffffff8U) + 8);
  dVar11 = pdVar8[-1];
  dVar17 = pdVar8[-2];
  dVar14 = __s[1];
  dVar19 = pdVar8[-3];
  puVar6 = (uint *)((uint *)param_1[6]);
  dVar16 = __s[2];
  dVar20 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar11 + 0.0),(byte)(in_fpscr >> 0x16) & 3));
  dVar18 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(*__s + 0.0),(byte)(in_fpscr >> 0x16) & 3));
  uVar9 = *puVar6;
  __s_00[2] = dVar19;
  dVar13 = pdVar8[-4];
  dVar12 = __s[3];
  __s_00[3] = dVar13;
  dVar15 = pdVar8[-5];
  dVar20 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar20 + dVar17),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  dVar14 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar18 + dVar14),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  *__s_00 = dVar11;
  dVar11 = __s[4];
  __s_00[4] = dVar15;
  iVar7 = *param_1;
  __s_00[1] = dVar17;
  dVar17 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar20 + dVar19),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  dVar19 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar14 + dVar16),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  *puVar6 = uVar9 | 0x8000000;
  dVar17 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar17 + dVar13),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  dVar19 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar19 + dVar12),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  dVar17 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar17 + dVar15),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  dVar19 = BITCAST(double, VCVT_S32_TO_F64((int)(longlong)(dVar19 + dVar11),(byte)(in_fpscr >> 0x16) & 3
                                      ));
  dVar17 = (dVar17 / 5.0) / (dVar19 / 5.0);
  *(double *)(iVar7 + 0xd8) = dVar17;
  operator_delete(__dest);
  operator_delete(__s_00);
  operator_delete(__s);
  return SUB84(dVar17,0);
}

