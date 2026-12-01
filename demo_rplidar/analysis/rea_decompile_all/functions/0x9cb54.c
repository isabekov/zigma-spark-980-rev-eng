// rea decompile_all
// name: FUN_0009cb54
// address: 0x9cb54
// body: available
// range: 0x9cb54-0x9cd15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009cb54(int param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  bool bVar14;
  uint in_fpscr;
  double dVar15;
  uint uVar16;
  double dVar17;
  float fVar18;
  uint uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float __x;
  float local_60;
  float local_5c [2];
  
  pdVar6 = (double *)FUN_000acbdc();
  dVar17 = pdVar6[1];
  dVar15 = *pdVar6;
  pfVar12 = (float *)(param_1 + 0x4bc);
  iVar13 = 0;
  sincosf(*(float *)(param_1 + 8),local_5c,&local_60);
  fVar23 = -(float)dVar17 * local_60;
  fVar22 = (float)dVar15 * local_60;
  fVar4 = (float)dVar15 * local_5c[0];
  fVar3 = -(float)dVar17 * local_5c[0];
  do {
    fVar21 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar21) << 0x1c;
    bVar5 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar18 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      sincosf(*(float *)(param_1 + 8) - (fVar18 * 3.1415927) / 180.0,local_5c,&local_60);
      __x = fVar22 + fVar3 + local_60 * fVar21;
      fVar18 = (fVar4 - fVar23) + local_5c[0] * fVar21;
      fVar21 = hypotf(__x,fVar18);
      uVar16 = (uint)((__x + 0.39999998) / 0.02);
      uVar19 = (uint)((fVar18 + 0.39999998) / 0.02);
      uVar1 = uVar16;
      if (uVar16 < 0x29) {
        uVar1 = uVar19;
      }
      if (uVar1 < 0x29) {
        fVar18 = (float)FUN_000a2ae0();
        fVar18 = fVar18 / 2000.0;
        uVar1 = in_fpscr & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar21 < fVar18) << 0x1f | (uint)(fVar21 == fVar18) << 0x1e;
        in_fpscr = uVar2 | (uint)(NAN(fVar21) || NAN(fVar18)) << 0x1c;
        bVar5 = (byte)(uVar2 >> 0x18);
        if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar21 = 19.0;
          iVar11 = *(int *)(param_1 + 0x34) * uVar19 + uVar16;
          if (*(char *)(param_1 + 0xa8e) == '\0') {
            fVar21 = 20.0;
          }
          iVar7 = *(int *)(param_1 + 0x3c) + iVar11 * 0xc;
          fVar18 = *(float *)(iVar7 + 8);
          uVar1 = uVar1 | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar18) << 0x1c;
          bVar5 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar10 = *(int *)(*(int *)(param_1 + 0x3c) + iVar11 * 0xc);
            iVar8 = *(int *)(iVar7 + 4);
            iVar11 = *(int *)(param_1 + 0x408);
            iVar7 = iVar8 + iVar10;
            iVar10 = iVar10 - iVar8;
            if (iVar10 < 0) {
              iVar10 = iVar10 + 0x78;
            }
            if (0x77 < iVar7) {
              iVar7 = iVar7 + -0x78;
            }
            fVar21 = fVar18 * fVar21 * fVar21;
            while( true ) {
              pfVar9 = (float *)(iVar11 + iVar10 * 4);
              fVar18 = *pfVar9;
              uVar1 = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar18) << 0x1f |
                      (uint)(fVar21 == fVar18) << 0x1e;
              in_fpscr = uVar1 | (uint)(NAN(fVar21) || NAN(fVar18)) << 0x1c;
              bVar5 = (byte)(uVar1 >> 0x18);
              if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar18 = fVar21;
              }
              bVar14 = iVar7 == iVar10;
              iVar10 = iVar10 + 1;
              *pfVar9 = fVar18;
              if (bVar14) break;
              if (0x77 < iVar10) {
                iVar10 = 0;
              }
            }
          }
        }
      }
    }
    iVar13 = iVar13 + 1;
  } while ((float *)(param_1 + 0xa5c) != pfVar12);
  uVar20 = 0x43160000;
  if (*(char *)(param_1 + 0xa8e) != '\0') {
    uVar20 = 0x435c0000;
  }
  *(undefined4 *)(param_1 + 0x4a8) = uVar20;
  return;
}

