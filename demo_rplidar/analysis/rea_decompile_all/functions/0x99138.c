// rea decompile_all
// name: FUN_00099138
// address: 0x99138
// body: available
// range: 0x99138-0x99267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00099138(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint in_fpscr;
  uint uVar10;
  double dVar11;
  float fVar13;
  double dVar12;
  float fVar14;
  
  iVar7 = *param_2;
  iVar8 = *param_3;
  if (iVar7 <= iVar8) {
    iVar5 = *param_1;
    iVar6 = 0;
    pfVar9 = (float *)(iVar5 + iVar7 * 0xc);
    pfVar4 = pfVar9;
    do {
      pfVar3 = pfVar4 + 3;
      fVar13 = *pfVar4;
      uVar10 = in_fpscr & 0xfffffff;
      uVar1 = uVar10 | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar13) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      iVar6 = iVar6 + (uint)(!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)
                            );
      pfVar4 = pfVar3;
    } while (pfVar3 != (float *)(iVar5 + (iVar8 + 1) * 0xc));
    if (1 < iVar6) {
      fVar13 = *pfVar9;
      if (fVar13 == 0.0) {
        do {
          pfVar9 = pfVar9 + 3;
          fVar13 = *pfVar9;
          iVar7 = iVar7 + 1;
        } while (fVar13 == 0.0);
        *param_2 = iVar7;
        iVar8 = *param_3;
      }
      pfVar4 = (float *)(iVar5 + iVar8 * 0xc);
      if (*pfVar4 == 0.0) {
        do {
          pfVar4 = pfVar4 + -3;
          iVar8 = iVar8 + -1;
        } while (*pfVar4 == 0.0);
        *param_3 = iVar8;
        iVar7 = *param_2;
        fVar13 = *(float *)(iVar5 + iVar7 * 0xc);
      }
      iVar6 = iVar7 + 1;
      if (iVar6 <= iVar8) {
        iVar5 = iVar5 + iVar6 * 0xc + 0x3c;
        do {
          fVar14 = *(float *)(iVar5 + -0x3c);
          HintPreloadData(iVar5);
          iVar5 = iVar5 + 0xc;
          uVar1 = uVar10 & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
          uVar10 = uVar1 | (uint)NAN(fVar14) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
            dVar11 = (double)VectorSignedToFloat(iVar6 - iVar7,(byte)(uVar10 >> 0x16) & 3);
            dVar11 = tan((dVar11 * 3.141592653589793) / 180.0);
            dVar12 = (double)ABS(fVar14 - fVar13);
            dVar11 = (double)fVar13 * dVar11 + (double)fVar13 * dVar11;
            uVar1 = uVar10 & 0xfffffff | (uint)(dVar12 < dVar11) << 0x1f |
                    (uint)(dVar12 == dVar11) << 0x1e;
            uVar10 = uVar1 | (uint)(NAN(dVar12) || NAN(dVar11)) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            iVar7 = iVar6;
            fVar13 = fVar14;
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
              return 0;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar8);
      }
      return 1;
    }
  }
  return 0;
}

