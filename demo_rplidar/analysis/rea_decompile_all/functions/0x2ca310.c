// rea decompile_all
// name: FUN_002ca310
// address: 0x2ca310
// body: available
// range: 0x2ca310-0x2ca4af inclusive
// range: 0x2ca4b8-0x2ca871 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002ca310(float *param_1,uint param_2,uint param_3,float *param_4,uint param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  bool bVar31;
  double __x;
  float fVar32;
  float fVar33;
  float fVar34;
  float *local_7c;
  float *local_78;
  float *local_68;
  int local_60;
  float *local_58;
  float *local_48;
  
  param_2 = param_2 >> 2;
  param_5 = param_5 >> 2;
  if ((int)param_3 < 1) {
    if (param_4 == (float *)0x0) {
      return 1;
    }
  }
  else {
    iVar19 = 0;
    uVar22 = 0;
    pfVar20 = param_1 + 1;
    local_7c = param_1;
    local_78 = param_1;
    do {
      if (uVar22 == 0) {
        __x = (double)*local_7c;
      }
      else {
        fVar34 = *local_78;
        uVar18 = 0;
        pfVar13 = param_1;
        pfVar16 = local_78;
        pfVar14 = pfVar20;
        uVar23 = param_2;
        pfVar28 = param_1 + param_2 + 0x10;
        while( true ) {
          uVar11 = uVar18 + 1;
          *pfVar16 = *pfVar13 * fVar34;
          if (uVar11 == uVar22) break;
          fVar34 = *pfVar14;
          if (uVar18 < 8) {
            iVar12 = 0;
          }
          else {
            pfVar15 = pfVar20 + 0xf;
            iVar12 = 0;
            pfVar16 = pfVar28;
            do {
              pfVar1 = pfVar15 + -0x10;
              iVar12 = iVar12 + 8;
              pfVar8 = pfVar16 + -0x10;
              pfVar9 = pfVar16 + -0xf;
              pfVar2 = pfVar15 + -0xf;
              pfVar10 = pfVar16 + -0xe;
              pfVar3 = pfVar15 + -0xe;
              pfVar24 = pfVar16 + -0xd;
              pfVar25 = pfVar15 + -0xd;
              pfVar26 = pfVar15 + -0xc;
              pfVar27 = pfVar16 + -0xc;
              pfVar29 = pfVar15 + -0xb;
              pfVar30 = pfVar16 + -0xb;
              pfVar4 = pfVar16 + -10;
              pfVar5 = pfVar15 + -10;
              pfVar6 = pfVar15 + -9;
              pfVar7 = pfVar16 + -9;
              HintPreloadData(pfVar15);
              pfVar15 = pfVar15 + 8;
              HintPreloadData(pfVar16);
              pfVar16 = pfVar16 + 8;
              fVar34 = (((((((fVar34 - *pfVar1 * *pfVar8) - *pfVar2 * *pfVar9) - *pfVar3 * *pfVar10)
                          - *pfVar25 * *pfVar24) - *pfVar26 * *pfVar27) - *pfVar29 * *pfVar30) -
                       *pfVar5 * *pfVar4) - *pfVar6 * *pfVar7;
            } while (iVar12 != (uVar18 - 8 & 0xfffffff8) + 8);
          }
          pfVar16 = param_1 + iVar12 + iVar19;
          pfVar15 = param_1 + iVar12 + uVar23;
          do {
            fVar33 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            fVar32 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            iVar12 = iVar12 + 1;
            fVar34 = fVar34 - fVar32 * fVar33;
          } while (iVar12 < (int)uVar11);
          pfVar13 = pfVar13 + param_2 + 1;
          uVar23 = uVar23 + param_2;
          pfVar28 = pfVar28 + param_2;
          uVar18 = uVar11;
          pfVar16 = pfVar14;
          pfVar14 = pfVar14 + 1;
        }
        __x = (double)*local_7c;
        if ((int)uVar22 < 9) {
          iVar12 = 0;
        }
        else {
          pfVar13 = pfVar20 + 0x16;
          iVar12 = 0;
          do {
            pfVar16 = pfVar13 + -0x17;
            iVar12 = iVar12 + 8;
            pfVar14 = pfVar13 + -0x16;
            pfVar28 = pfVar13 + -0x15;
            pfVar15 = pfVar13 + -0x14;
            pfVar1 = pfVar13 + -0x13;
            pfVar8 = pfVar13 + -0x12;
            pfVar9 = pfVar13 + -0x11;
            pfVar2 = pfVar13 + -0x10;
            HintPreloadData(pfVar13);
            pfVar13 = pfVar13 + 8;
            __x = (((((((__x - (double)*pfVar16 * (double)*pfVar16) -
                       (double)*pfVar14 * (double)*pfVar14) - (double)*pfVar28 * (double)*pfVar28) -
                     (double)*pfVar15 * (double)*pfVar15) - (double)*pfVar1 * (double)*pfVar1) -
                   (double)*pfVar8 * (double)*pfVar8) - (double)*pfVar9 * (double)*pfVar9) -
                  (double)*pfVar2 * (double)*pfVar2;
          } while (iVar12 != (uVar22 - 9 & 0xfffffff8) + 8);
        }
        pfVar13 = param_1 + iVar12 + iVar19;
        do {
          fVar34 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          iVar12 = iVar12 + 1;
          __x = __x - (double)fVar34 * (double)fVar34;
        } while (iVar12 < (int)uVar22);
      }
      if (__x < 1.1920928955078125e-07) {
        return 0;
      }
      if (__x < 0.0) {
        sqrt(__x);
      }
      uVar22 = uVar22 + 1;
      local_78 = local_78 + param_2;
      pfVar20 = pfVar20 + param_2;
      iVar19 = iVar19 + param_2;
      *local_7c = (float)(1.0 / SQRT(__x));
      local_7c = local_7c + param_2 + 1;
    } while (param_3 != uVar22);
    if (param_4 == (float *)0x0) {
      return 1;
    }
    if (param_6 < 1) {
      return 1;
    }
    local_60 = 0;
    local_58 = param_1 + 0xf;
    uVar18 = 0;
    local_68 = param_1;
    local_48 = param_4;
    do {
      local_7c = (float *)0x0;
      pfVar20 = local_48;
      local_78 = param_4;
      do {
        fVar34 = *pfVar20;
        if (uVar18 != 0) {
          if ((int)uVar18 < 9) {
            iVar19 = 0;
          }
          else {
            pfVar14 = local_78 + param_5 * 5;
            iVar19 = 0;
            pfVar13 = local_78;
            pfVar16 = local_58;
            do {
              fVar33 = *pfVar13;
              pfVar24 = pfVar13 + param_5;
              pfVar28 = pfVar16 + -0xf;
              pfVar29 = pfVar14 + param_5 * -2;
              pfVar25 = pfVar13 + param_5 * 2;
              pfVar15 = pfVar16 + -0xe;
              iVar19 = iVar19 + 8;
              pfVar26 = pfVar13 + param_5 * 4;
              pfVar1 = pfVar16 + -0xd;
              pfVar13 = pfVar13 + param_5 * 8;
              pfVar8 = pfVar16 + -0xc;
              pfVar30 = pfVar14 + param_5;
              pfVar27 = pfVar14 + param_5 * 2;
              pfVar9 = pfVar16 + -0xb;
              fVar32 = *pfVar14;
              pfVar14 = pfVar14 + param_5 * 8;
              pfVar2 = pfVar16 + -10;
              pfVar10 = pfVar16 + -9;
              pfVar3 = pfVar16 + -8;
              HintPreloadData(pfVar16);
              pfVar16 = pfVar16 + 8;
              fVar34 = (((((((fVar34 - *pfVar28 * fVar33) - *pfVar24 * *pfVar15) -
                           *pfVar25 * *pfVar1) - *pfVar29 * *pfVar8) - *pfVar26 * *pfVar9) -
                        fVar32 * *pfVar2) - *pfVar30 * *pfVar10) - *pfVar27 * *pfVar3;
            } while (iVar19 != (uVar18 - 9 & 0xfffffff8) + 8);
          }
          pfVar13 = param_1 + iVar19 + local_60;
          pfVar16 = param_4 + iVar19 * param_5 + (int)local_7c;
          do {
            fVar33 = *pfVar16;
            iVar19 = iVar19 + 1;
            fVar32 = *pfVar13;
            pfVar13 = pfVar13 + 1;
            pfVar16 = pfVar16 + param_5;
            fVar34 = fVar34 - fVar32 * fVar33;
          } while (iVar19 < (int)uVar18);
        }
        local_78 = local_78 + 1;
        local_7c = (float *)((int)local_7c + 1);
        *pfVar20 = *local_68 * fVar34;
        pfVar20 = pfVar20 + 1;
      } while ((float *)param_6 != local_7c);
      uVar18 = uVar18 + 1;
      local_68 = local_68 + param_2 + 1;
      local_48 = local_48 + param_5;
      local_60 = local_60 + param_2;
      local_58 = local_58 + param_2;
    } while (uVar22 != uVar18);
  }
  iVar19 = param_3 - 1;
  if ((-1 < iVar19) && (0 < param_6)) {
    pfVar20 = param_1 + param_3 + 0x3fffffff + iVar19 * param_2;
    param_1 = param_1 + iVar19 * param_2 + param_3;
    param_4 = (float *)(param_5 * 4 * iVar19 + (int)param_4);
    iVar21 = 0;
    iVar12 = iVar19;
    do {
      pfVar13 = param_4;
      do {
        fVar34 = *pfVar13;
        if (iVar12 < iVar19) {
          pfVar14 = (float *)((int)pfVar13 + iVar21);
          pfVar16 = pfVar20;
          iVar17 = iVar19;
          do {
            fVar33 = *pfVar14;
            iVar17 = iVar17 + -1;
            fVar32 = *pfVar16;
            pfVar16 = pfVar16 + -param_2;
            pfVar14 = pfVar14 + -param_5;
            fVar34 = fVar34 - fVar32 * fVar33;
          } while (iVar17 != iVar12);
        }
        *pfVar13 = param_1[-1] * fVar34;
        pfVar13 = pfVar13 + 1;
      } while (pfVar13 != param_4 + param_6);
      param_4 = param_4 + -param_5;
      pfVar20 = pfVar20 + -1;
      iVar21 = iVar21 + param_5 * 4;
      param_1 = param_1 + ~param_2;
      bVar31 = iVar12 != 0;
      iVar12 = iVar12 + -1;
    } while (bVar31);
  }
  return 1;
}

