// rea decompile_all
// name: FUN_000a6c84
// address: 0xa6c84
// body: available
// range: 0xa6c84-0xa7079 inclusive
// range: 0xa70a4-0xa7149 inclusive
// range: 0xa7160-0xa7165 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a6c84(int *param_1)

{
  int iVar1;
  ostream *poVar2;
  void *__dest;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint __n;
  void *__src;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined1 local_38 [12];
  
  iVar1 = 0;
  if (param_1[0x22] != 0) {
    iVar1 = (*(code *)param_1[0x23])(param_1 + 0x20);
    FUN_0024f8a8(local_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0x225);
    poVar2 = (ostream *)FUN_0024ffcc(local_38);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"clean_mode",10);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    FUN_0024ff84(local_38);
  }
  if ((((char)param_1[0x2e] == '\0') && (param_1[1] == *param_1)) && (param_1[4] == param_1[3])) {
    pvVar4 = (void *)param_1[0x2f];
    param_1[0x30] = (int)pvVar4;
    if ((void *)param_1[0x31] != pvVar4) {
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
    }
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    return;
  }
  fVar6 = (float)FUN_000a2ae0();
  piVar3 = (int *)*param_1;
  fVar7 = (float)param_1[0x1a];
  fVar14 = 3.4028235e+38;
  fVar16 = fVar14;
  if (piVar3 == (int *)param_1[1]) {
    fVar15 = -3.4028235e+38;
    fVar17 = fVar15;
  }
  else {
    fVar15 = -3.4028235e+38;
    fVar17 = fVar15;
    do {
      if ((*piVar3 != 1 || iVar1 != 0) && (iVar1 != 1 || *piVar3 != 2)) {
        fVar8 = (float)piVar3[1];
        fVar9 = (float)piVar3[2];
        fVar10 = (float)piVar3[3];
        fVar12 = (float)piVar3[4];
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar8 < fVar16) {
          fVar16 = fVar8;
        }
        if (fVar17 < fVar9) {
          fVar17 = fVar9;
        }
        if (fVar15 < fVar8) {
          fVar15 = fVar8;
        }
        if (fVar9 < fVar14) {
          fVar14 = fVar9;
        }
        if (fVar10 < fVar16) {
          fVar16 = fVar10;
        }
        if (fVar17 < fVar12) {
          fVar17 = fVar12;
        }
        if (fVar15 < fVar10) {
          fVar15 = fVar10;
        }
        if (fVar12 < fVar14) {
          fVar14 = fVar12;
        }
      }
      piVar3 = piVar3 + 5;
    } while ((int *)param_1[1] != piVar3);
  }
  piVar3 = (int *)param_1[3];
  if ((int *)param_1[4] != piVar3) {
    do {
      if ((*piVar3 != 1 || iVar1 != 0) && (iVar1 != 1 || *piVar3 != 2)) {
        fVar8 = (float)piVar3[1];
        fVar9 = (float)piVar3[2];
        fVar10 = (float)piVar3[3];
        fVar12 = (float)piVar3[4];
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar8 < fVar16) {
          fVar16 = fVar8;
        }
        if (fVar17 < fVar9) {
          fVar17 = fVar9;
        }
        if (fVar8 <= fVar15) {
          fVar8 = fVar15;
        }
        fVar11 = (float)piVar3[5];
        if (fVar14 <= fVar9) {
          fVar9 = fVar14;
        }
        fVar13 = (float)piVar3[6];
        if (fVar10 < fVar16) {
          fVar16 = fVar10;
        }
        if (fVar17 < fVar12) {
          fVar17 = fVar12;
        }
        fVar15 = (float)piVar3[7];
        if (fVar10 <= fVar8) {
          fVar10 = fVar8;
        }
        fVar14 = (float)piVar3[8];
        if (fVar9 <= fVar12) {
          fVar12 = fVar9;
        }
        if (fVar11 < fVar16) {
          fVar16 = fVar11;
        }
        if (fVar17 < fVar13) {
          fVar17 = fVar13;
        }
        if (fVar11 <= fVar10) {
          fVar11 = fVar10;
        }
        if (fVar12 <= fVar13) {
          fVar13 = fVar12;
        }
        if (fVar15 < fVar16) {
          fVar16 = fVar15;
        }
        if (fVar17 < fVar14) {
          fVar17 = fVar14;
        }
        if (fVar15 <= fVar11) {
          fVar15 = fVar11;
        }
        if (fVar13 <= fVar14) {
          fVar14 = fVar13;
        }
      }
      piVar3 = piVar3 + 9;
    } while ((int *)param_1[4] != piVar3);
  }
  fVar8 = fVar15;
  if ((char)param_1[0x2e] != '\0') {
    fVar9 = (float)param_1[0x2a];
    fVar10 = (float)param_1[0x2b];
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar9 < fVar16) {
      fVar16 = fVar9;
    }
    if (fVar17 < fVar10) {
      fVar17 = fVar10;
    }
    fVar8 = fVar9 + (float)param_1[0x2c];
    if (fVar9 + (float)param_1[0x2c] <= fVar15) {
      fVar8 = fVar15;
    }
    if (fVar10 - (float)param_1[0x2d] < fVar14) {
      fVar14 = fVar10 - (float)param_1[0x2d];
    }
  }
  local_38[0] = 0;
  pvVar4 = (void *)param_1[0x2f];
  param_1[0x30] = (int)pvVar4;
  iVar1 = (int)((fVar6 / 2000.0) / fVar7 + 4.0);
  fVar15 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(iVar1 << 1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)((fVar8 - fVar16) / fVar7 + fVar6);
  iVar18 = (int)((fVar17 - fVar14) / fVar7 + fVar6);
  if (iVar18 * iVar1 == 0) {
    if (pvVar4 == (void *)param_1[0x31]) goto LAB_000a6f70;
    iVar5 = 0;
    __dest = (void *)0x0;
  }
  else {
    FUN_000a6b5c(param_1 + 0x2f,pvVar4,iVar18 * iVar1,local_38);
    __src = (void *)param_1[0x2f];
    __n = param_1[0x30] - (int)__src;
    if (__n == param_1[0x31] - (int)__src) goto LAB_000a6f70;
    if (__n == 0) {
      __dest = (void *)0x0;
      pvVar4 = __src;
    }
    else {
      __dest = operator_new(__n);
      pvVar4 = (void *)param_1[0x2f];
    }
    iVar5 = (int)__dest + __n;
    if (__n != 0) {
      memmove(__dest,__src,__n);
    }
  }
  param_1[0x2f] = (int)__dest;
  param_1[0x30] = iVar5;
  param_1[0x31] = iVar5;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
LAB_000a6f70:
  FUN_0024f8a8(local_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0x254);
  poVar2 = (ostream *)FUN_0024ffcc(local_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"vw: map size=",0xd);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"x",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(local_38);
  param_1[0x34] = iVar1;
  param_1[0x35] = iVar18;
  param_1[0x32] = (int)(fVar16 / fVar7 - fVar15);
  param_1[0x33] = (int)(fVar14 / fVar7 - fVar15);
  return;
}

