// rea decompile_all
// name: FUN_00141bd8
// address: 0x141bd8
// body: available
// range: 0x141bd8-0x141e3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00141bd8(undefined4 param_1,int *param_2,int *param_3)

{
  ostream *poVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float fVar16;
  int local_38 [3];
  
  FUN_0024f8a8(local_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0xeb);
  poVar1 = (ostream *)FUN_0024ffcc(local_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hough_match: MapId ",0x13);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", Lcc Local Max",0xf);
  FUN_0024ff84(local_38);
  iVar8 = *param_2;
  local_38[0] = 0;
  piVar10 = (int *)param_3[1];
  iVar3 = param_2[1] - iVar8 >> 2;
  if (0 < iVar3) {
    while( true ) {
      iVar12 = local_38[0];
      iVar11 = local_38[0] + 1;
      fVar16 = *(float *)(iVar8 + local_38[0] * 4);
      __aeabi_idivmod(iVar11,iVar3);
      if ((*(float *)(iVar8 + extraout_r1 * 4) < fVar16) &&
         (__aeabi_idivmod(iVar12 + -1 + iVar3,iVar3),
         *(float *)(iVar8 + extraout_r1_00 * 4) < fVar16)) {
        if ((int *)param_3[2] == piVar10) {
          FUN_0004f1b8(param_3,local_38);
          piVar10 = (int *)param_3[1];
          iVar11 = local_38[0] + 1;
        }
        else {
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar12;
            iVar11 = local_38[0] + 1;
          }
          piVar10 = piVar10 + 1;
          param_3[1] = (int)piVar10;
        }
      }
      local_38[0] = iVar11;
      if (iVar3 <= iVar11) break;
      iVar8 = *param_2;
    }
  }
  piVar9 = (int *)*param_3;
  uVar7 = (int)piVar10 - (int)piVar9 >> 2;
  if (uVar7 == 0) {
    FUN_0024f8a8(local_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                 ,0xf7);
    poVar1 = (ostream *)FUN_0024ffcc(local_38);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hough_match: MapId ",0x13);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,", Lcc Local Max Length Is 0",0x1b);
    FUN_0024ff84(local_38);
    return 0;
  }
  if (piVar9 != piVar10) {
    FUN_0013ec18(piVar9,piVar10,(0x1f - LZCOUNT(uVar7)) * 2,param_2);
    if ((int)piVar10 - (int)piVar9 < 0x44) {
      FUN_0013ee64(piVar9,piVar10,param_2);
    }
    else {
      piVar2 = piVar9 + 0x10;
      FUN_0013ee64(piVar9,piVar2,param_2);
      if (piVar2 != piVar10) {
        iVar3 = *param_2;
        piVar9 = piVar9 + 0xf;
        do {
          while( true ) {
            piVar13 = piVar2 + 1;
            iVar12 = *piVar2;
            iVar8 = *piVar9;
            fVar16 = *(float *)(iVar3 + iVar12 * 4);
            if (fVar16 <= *(float *)(iVar3 + iVar8 * 4)) break;
            piVar2 = piVar13;
            piVar5 = piVar9;
            while( true ) {
              piVar2 = piVar2 + -1;
              *piVar2 = iVar8;
              iVar8 = piVar5[-1];
              if (fVar16 <= *(float *)(iVar3 + iVar8 * 4)) break;
              piVar5 = piVar5 + -1;
            }
            *piVar5 = iVar12;
            piVar9 = piVar9 + 1;
            piVar2 = piVar13;
            if (piVar10 == piVar13) goto joined_r0x00141d82;
          }
          *piVar2 = iVar12;
          piVar9 = piVar9 + 1;
          piVar2 = piVar13;
        } while (piVar10 != piVar13);
      }
    }
  }
joined_r0x00141d82:
  if (5 < (int)uVar7) {
    iVar8 = *param_3;
    uVar4 = 5;
    piVar10 = (int *)(iVar8 + 0x10);
    iVar3 = *piVar10 << 2;
    do {
      piVar10 = piVar10 + 1;
      pfVar6 = (float *)(iVar3 + *param_2);
      iVar3 = *piVar10 * 4;
      if (0.0001 <= ABS(*pfVar6 - *(float *)(*param_2 + iVar3))) {
        uVar7 = param_3[1] - iVar8 >> 2;
        bVar14 = uVar7 == uVar4;
        bVar15 = true;
        if (uVar4 <= uVar7) goto LAB_00141dcc;
        goto LAB_00141e00;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar7);
    uVar7 = param_3[1] - iVar8 >> 2;
    bVar15 = uVar4 <= uVar7;
    bVar14 = uVar7 == uVar4;
    if (!bVar15) {
LAB_00141e00:
      FUN_000520a4(param_3,uVar4 - uVar7);
      return 1;
    }
LAB_00141dcc:
    if (bVar15 && !bVar14) {
      param_3[1] = iVar8 + uVar4 * 4;
      return 1;
    }
  }
  return 1;
}

