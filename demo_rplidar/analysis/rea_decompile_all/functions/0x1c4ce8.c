// rea decompile_all
// name: FUN_001c4ce8
// address: 0x1c4ce8
// body: available
// range: 0x1c4ce8-0x1c4e7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c4ce8(int *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double *pdVar9;
  uint in_fpscr;
  double in_d0;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  uVar8 = *(uint *)param_1[6];
  if ((uVar8 & 4) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0x10);
  }
  pdVar9 = (double *)*param_2;
  iVar7 = param_2[1] - (int)pdVar9 >> 3;
  iVar4 = iVar7 + -1;
  if (iVar4 < 1) {
    dVar11 = 0.0;
    dVar15 = *pdVar9;
  }
  else {
    dVar15 = *pdVar9;
    if (iVar7 < 6) {
      dVar11 = 0.0;
      iVar6 = 0;
      dVar13 = dVar15;
    }
    else {
      dVar11 = 0.0;
      pdVar5 = pdVar9 + 0x10;
      iVar6 = 0;
      dVar14 = dVar15;
      do {
        iVar6 = iVar6 + 4;
        dVar13 = pdVar5[-0xc];
        dVar17 = pdVar5[-0xf];
        if (in_d0 <= pdVar5[-0xf]) {
          dVar17 = in_d0;
        }
        if (in_d0 <= dVar14) {
          dVar14 = in_d0;
        }
        dVar16 = pdVar5[-0xe];
        if (in_d0 <= pdVar5[-0xe]) {
          dVar16 = in_d0;
        }
        dVar10 = pdVar5[-0xd];
        if (in_d0 <= pdVar5[-0xd]) {
          dVar10 = in_d0;
        }
        uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar13) << 0x1f |
                (uint)(in_d0 == dVar13) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(in_d0) || NAN(dVar13)) << 0x1c;
        bVar3 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          dVar12 = in_d0;
        }
        else {
          dVar12 = dVar13;
        }
        HintPreloadData(pdVar5);
        pdVar5 = pdVar5 + 4;
        dVar11 = ABS(dVar10 - dVar12) +
                 ABS(dVar16 - dVar10) + ABS(dVar17 - dVar16) + ABS(dVar14 - dVar17) + dVar11;
        dVar14 = dVar13;
      } while (iVar6 != (iVar7 - 6U & 0xfffffffc) + 4);
    }
    pdVar5 = pdVar9 + iVar6 + 1;
    iVar6 = iVar6 + 1;
    do {
      dVar14 = *pdVar5;
      pdVar5 = pdVar5 + 1;
      if (in_d0 <= dVar13) {
        dVar13 = in_d0;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar14) << 0x1f |
              (uint)(in_d0 == dVar14) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(in_d0) || NAN(dVar14)) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        dVar17 = in_d0;
      }
      else {
        dVar17 = dVar14;
      }
      dVar11 = dVar11 + ABS(dVar13 - dVar17);
      bVar2 = iVar6 < iVar4;
      iVar6 = iVar6 + 1;
      dVar13 = dVar14;
    } while (bVar2);
  }
  dVar14 = (double)VectorUnsignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar7 = *param_1;
  dVar13 = pdVar9[iVar4];
  if (in_d0 <= pdVar9[iVar4]) {
    dVar13 = in_d0;
  }
  if (dVar15 < in_d0) {
    in_d0 = dVar15;
  }
  *(uint *)param_1[6] = uVar8 | 4;
  dVar14 = (ABS(dVar13 - in_d0) + dVar11) / dVar14;
  *(double *)(iVar7 + 0x10) = dVar14;
  return SUB84(dVar14,0);
}

