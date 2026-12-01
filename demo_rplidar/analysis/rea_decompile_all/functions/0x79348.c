// rea decompile_all
// name: FUN_00079348
// address: 0x79348
// body: available
// range: 0x79348-0x79351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00079348(int param_1,int param_2)

{
  byte bVar1;
  ostream *poVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float __x;
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [8];
  void *pvStack_74;
  int iStack_70;
  void *pvStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float afStack_5c [9];
  
  if (*(char *)(param_1 + 0x1e18) == '\0') {
    return;
  }
  uVar7 = 0;
  FUN_000fb3f0(0x3e19999a,&pvStack_74,param_2,0xf);
  pvStack_68 = (void *)0x0;
  pfStack_64 = (float *)0x0;
  pfStack_60 = (float *)0x0;
  if ((uint)(iStack_70 - (int)pvStack_74) >> 4 != 0) {
    do {
      pfVar4 = (float *)((int)pvStack_74 + uVar7 * 0x10);
      afStack_5c[0] =
           atan2f(pfVar4[1] - (float)((ulonglong)*(undefined8 *)(pfVar4 + 2) >> 0x20),
                  *pfVar4 - (float)*(undefined8 *)(pfVar4 + 2));
      pfVar4 = (float *)((int)pvStack_74 + uVar7 * 0x10);
      hypotf(pfVar4[3] - pfVar4[1],pfVar4[2] - *pfVar4);
      in_fpscr = in_fpscr & 0xfffffff;
      if (afStack_5c[0] < 0.0) {
        afStack_5c[0] = afStack_5c[0] + 3.1415927;
      }
      if (pfStack_64 == pfStack_60) {
        FUN_000347ac(&pvStack_68,afStack_5c);
      }
      else {
        if (pfStack_64 != (float *)0x0) {
          *pfStack_64 = afStack_5c[0];
        }
        pfStack_64 = pfStack_64 + 1;
      }
      uVar7 = uVar7 + 1;
      uVar3 = iStack_70 - (int)pvStack_74 >> 4;
    } while (uVar7 < uVar3);
    if (uVar3 != 0) {
      fVar12 = 100.0;
      if (iStack_70 - (int)pvStack_74 < 0x10) {
        iVar9 = 0;
      }
      else {
        iVar8 = 0;
        iVar9 = 0;
        do {
          pfVar4 = (float *)((int)pvStack_74 + iVar8 * 0x10);
          fVar14 = *pfVar4;
          fVar15 = pfVar4[2];
          fVar16 = pfVar4[1];
          fVar13 = pfVar4[3];
          fVar11 = fVar15 - fVar14;
          __x = fVar13 - fVar16;
          fVar10 = hypotf(__x,fVar11);
          fVar10 = ABS(((__x * 0.0 - fVar11 * 0.0) + fVar16 * fVar15) - fVar14 * fVar13) / fVar10;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar10 < fVar12) {
            fVar12 = fVar10;
            iVar9 = iVar8;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iStack_70 - (int)pvStack_74 >> 4);
        iVar9 = iVar9 << 2;
      }
      fVar10 = ((*(float *)(iVar9 + (int)pvStack_68) - 1.5707964) * 180.0) / 3.1415927;
      FUN_0024f8a8(auStack_84,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2fd9
                  );
      poVar2 = (ostream *)FUN_0024ffcc(auStack_84);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"laser angle=",0xc);
      poVar2 = std::ostream::_M_insert<double>((double)fVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",dist=",6);
      std::ostream::_M_insert<double>((double)fVar12);
      FUN_0024ff84(auStack_84);
      iVar9 = (int)fVar10;
      afStack_5c[0] = 0.0;
      afStack_5c[1] = 1.4013e-45;
      afStack_5c[2] = -NAN;
      afStack_5c[3] = 2.8026e-45;
      afStack_5c[4] = -NAN;
      afStack_5c[5] = 4.2039e-45;
      afStack_5c[6] = -NAN;
      afStack_5c[7] = 5.60519e-45;
      afStack_5c[8] = -NAN;
      pfVar4 = afStack_5c;
      do {
        pfVar5 = pfVar4 + 1;
        iVar8 = (0x5a - iVar9) + (int)*pfVar4;
        if (iVar8 < 0) {
          do {
            iVar8 = iVar8 + 0x168;
          } while (iVar8 < 0);
        }
        else {
          for (; 0x167 < iVar8; iVar8 = iVar8 + -0x168) {
          }
        }
        fVar12 = *(float *)(param_2 + iVar8 * 4);
        uVar7 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(fVar12) << 0x1c;
        bVar1 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_0007956a;
        pfVar4 = pfVar5;
      } while (afStack_5c + 9 != pfVar5);
      fVar12 = 0.0;
LAB_0007956a:
      fVar10 = 0.0;
      iVar8 = 0;
      pfVar4 = afStack_5c;
      do {
        pfVar5 = pfVar4 + 1;
        iVar6 = (0x10e - iVar9) + (int)*pfVar4;
        if (iVar6 < 0) {
          do {
            iVar6 = iVar6 + 0x168;
          } while (iVar6 < 0);
        }
        else {
          for (; 0x167 < iVar6; iVar6 = iVar6 + -0x168) {
          }
        }
        fVar11 = *(float *)(param_2 + iVar6 * 4);
        uVar7 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(fVar11) << 0x1c;
        bVar1 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar10 = fVar10 + fVar11;
          iVar8 = iVar8 + 1;
        }
        pfVar4 = pfVar5;
      } while (afStack_5c + 9 != pfVar5);
      if (iVar8 == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = fVar10 / fVar11;
      }
      FUN_0024f8a8(auStack_7c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3007
                  );
      poVar2 = (ostream *)FUN_0024ffcc(auStack_7c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"far_avg=",8);
      poVar2 = std::ostream::_M_insert<double>((double)fVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"(",1);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
      FUN_0024ff84(auStack_7c);
      afStack_5c[3] = fVar10;
      goto LAB_000795f8;
    }
  }
  fVar12 = 0.0;
  afStack_5c[3] = fVar12;
LAB_000795f8:
  afStack_5c[0] = 2.30682e-41;
  afStack_5c[1] = 1.12104e-44;
  afStack_5c[2] = fVar12;
  FUN_00062d44(0x404e,afStack_5c,0x10);
  if (pvStack_68 != (void *)0x0) {
    operator_delete(pvStack_68);
  }
  if (pvStack_74 != (void *)0x0) {
    operator_delete(pvStack_74);
  }
  return;
}

