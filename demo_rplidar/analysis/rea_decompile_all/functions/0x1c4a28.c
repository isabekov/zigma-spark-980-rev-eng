// rea decompile_all
// name: FUN_001c4a28
// address: 0x1c4a28
// body: available
// range: 0x1c4a28-0x1c4cd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c4a28(int *param_1,int *param_2)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  byte bVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  uint uVar12;
  uint *puVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  puVar13 = (uint *)param_1[6];
  uVar12 = *puVar13;
  pdVar11 = (double *)*param_2;
  if ((uVar12 & 0x200000) == 0) {
    iVar8 = param_2[1] - (int)pdVar11 >> 3;
    if (iVar8 < 1) {
      dVar19 = 0.0;
    }
    else {
      if (iVar8 < 5) {
        dVar20 = 0.0;
        iVar9 = 0;
      }
      else {
        dVar20 = 0.0;
        iVar9 = 0;
        pdVar7 = pdVar11;
        do {
          iVar9 = iVar9 + 4;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar20 < *pdVar7) {
            dVar20 = *pdVar7;
          }
          if (dVar20 < pdVar7[1]) {
            dVar20 = pdVar7[1];
          }
          if (dVar20 < pdVar7[2]) {
            dVar20 = pdVar7[2];
          }
          if (dVar20 < pdVar7[3]) {
            dVar20 = pdVar7[3];
          }
          HintPreloadData(pdVar7 + 0x19);
          pdVar7 = pdVar7 + 4;
        } while (iVar9 != (iVar8 - 5U & 0xfffffffc) + 4);
      }
      pdVar7 = pdVar11 + iVar9;
      do {
        dVar19 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        iVar9 = iVar9 + 1;
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar20 < dVar19) {
          dVar20 = dVar19;
        }
      } while (iVar9 < iVar8);
      if (iVar8 < 5) {
        dVar19 = 0.0;
        iVar9 = 0;
      }
      else {
        dVar19 = 0.0;
        pdVar7 = pdVar11 + 0xc;
        iVar9 = 0;
        do {
          pdVar2 = pdVar7 + -0xc;
          iVar9 = iVar9 + 4;
          pdVar3 = pdVar7 + -0xb;
          pdVar4 = pdVar7 + -10;
          pdVar5 = pdVar7 + -9;
          HintPreloadData(pdVar7);
          pdVar7 = pdVar7 + 4;
          dVar19 = *pdVar5 / dVar20 +
                   *pdVar4 / dVar20 + *pdVar3 / dVar20 + *pdVar2 / dVar20 + dVar19;
        } while (iVar9 != (iVar8 - 5U & 0xfffffffc) + 4);
      }
      pdVar7 = pdVar11 + iVar9;
      do {
        dVar17 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        iVar9 = iVar9 + 1;
        dVar19 = dVar19 + dVar17 / dVar20;
      } while (iVar9 < iVar8);
    }
    uVar12 = uVar12 | 0x200000;
    iVar9 = *param_1;
    dVar20 = (double)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar19 / dVar20;
    *(double *)(iVar9 + 0xa8) = dVar19;
  }
  else {
    iVar9 = *param_1;
    iVar8 = param_2[1] - (int)pdVar11 >> 3;
    dVar19 = *(double *)(iVar9 + 0xa8);
  }
  if (iVar8 < 1) {
    dVar20 = 0.0;
  }
  else {
    if (iVar8 < 5) {
      dVar17 = 0.0;
      iVar10 = 0;
    }
    else {
      dVar17 = 0.0;
      iVar10 = 0;
      pdVar7 = pdVar11;
      do {
        iVar10 = iVar10 + 4;
        dVar20 = pdVar7[3];
        if (dVar17 < *pdVar7) {
          dVar17 = *pdVar7;
        }
        if (dVar17 < pdVar7[1]) {
          dVar17 = pdVar7[1];
        }
        if (dVar17 < pdVar7[2]) {
          dVar17 = pdVar7[2];
        }
        uVar1 = in_fpscr & 0xfffffff | (uint)(dVar20 < dVar17) << 0x1f |
                (uint)(dVar20 == dVar17) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(dVar20) || NAN(dVar17)) << 0x1c;
        bVar6 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          dVar17 = dVar20;
        }
        HintPreloadData(pdVar7 + 0x19);
        pdVar7 = pdVar7 + 4;
      } while (iVar10 != (iVar8 - 5U & 0xfffffffc) + 4);
    }
    pdVar7 = pdVar11 + iVar10;
    do {
      dVar20 = *pdVar7;
      pdVar7 = pdVar7 + 1;
      iVar10 = iVar10 + 1;
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar20 < dVar17) << 0x1f |
              (uint)(dVar20 == dVar17) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(dVar20) || NAN(dVar17)) << 0x1c;
      bVar6 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        dVar17 = dVar20;
      }
    } while (iVar10 < iVar8);
    if (iVar8 < 5) {
      dVar20 = 0.0;
      iVar10 = 0;
    }
    else {
      dVar20 = 0.0;
      pdVar7 = pdVar11 + 10;
      iVar10 = 0;
      do {
        pdVar2 = pdVar7 + -10;
        iVar10 = iVar10 + 4;
        pdVar3 = pdVar7 + -9;
        pdVar4 = pdVar7 + -8;
        pdVar5 = pdVar7 + -7;
        HintPreloadData(pdVar7);
        pdVar7 = pdVar7 + 4;
        dVar14 = *pdVar2 / dVar17 - dVar19;
        dVar15 = *pdVar3 / dVar17 - dVar19;
        dVar16 = *pdVar4 / dVar17 - dVar19;
        dVar18 = *pdVar5 / dVar17 - dVar19;
        dVar20 = dVar20 + dVar14 * dVar14 + dVar15 * dVar15 + dVar16 * dVar16 + dVar18 * dVar18;
      } while (iVar10 != (iVar8 - 5U & 0xfffffffc) + 4);
    }
    pdVar11 = pdVar11 + iVar10;
    do {
      dVar14 = *pdVar11;
      pdVar11 = pdVar11 + 1;
      iVar10 = iVar10 + 1;
      dVar14 = dVar14 / dVar17 - dVar19;
      dVar20 = dVar20 + dVar14 * dVar14;
    } while (iVar10 < iVar8);
  }
  *puVar13 = uVar12 | 0x400000;
  dVar19 = (double)VectorUnsignedToFloat(iVar8 + -1,(byte)(in_fpscr >> 0x16) & 3);
  dVar20 = dVar20 / dVar19;
  iVar8 = iVar9;
  if (dVar20 < 0.0) {
    sqrt(dVar20);
    iVar8 = *param_1;
  }
  *(double *)(iVar9 + 0xb0) = SQRT(dVar20);
  return (int)*(undefined8 *)(iVar8 + 0xb0);
}

