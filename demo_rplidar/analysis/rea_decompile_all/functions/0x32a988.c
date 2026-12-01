// rea decompile_all
// name: FUN_0032a988
// address: 0x32a988
// body: available
// range: 0x32a988-0x32ab01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032a988(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  uint uVar13;
  double in_d0;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  if (param_2 < 1) {
    return 0;
  }
  iVar9 = 0;
  dVar14 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  iVar10 = 0;
  iVar4 = 0;
  do {
    dVar17 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = dVar17 * in_d0;
    dVar16 = in_d0 + dVar17;
    dVar15 = dVar14 - dVar17;
    uVar1 = in_fpscr & 0xfffffff;
    uVar2 = uVar1 | (uint)(in_d0 < dVar15) << 0x1f | (uint)(in_d0 == dVar15) << 0x1e;
    uVar13 = uVar2 | (uint)(NAN(in_d0) || NAN(dVar15)) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    dVar18 = (double)VectorSignedToFloat((int)(longlong)dVar17,(byte)(uVar13 >> 0x16) & 3);
    dVar19 = (double)VectorSignedToFloat((int)(longlong)dVar16,(byte)(uVar13 >> 0x16) & 3);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
      dVar15 = in_d0;
    }
    iVar11 = (int)(longlong)dVar16 - (uint)(dVar16 < dVar19);
    uVar2 = uVar1 | (uint)(dVar17 < dVar18) << 0x1f | (uint)(dVar17 == dVar18) << 0x1e;
    uVar13 = uVar2 | (uint)(NAN(dVar17) || NAN(dVar18)) << 0x1c;
    if (param_1 + -1 <= iVar11) {
      iVar11 = param_1 + -1;
    }
    bVar3 = (byte)(uVar2 >> 0x18);
    iVar8 = (uint)(!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) +
            (int)(longlong)dVar17;
    if (iVar11 <= iVar8) {
      iVar8 = iVar11;
    }
    dVar18 = (double)VectorSignedToFloat(iVar8,(byte)(uVar13 >> 0x16) & 3);
    dVar18 = dVar18 - dVar17;
    uVar2 = uVar1 | (uint)(dVar18 < 0.001) << 0x1f | (uint)(dVar18 == 0.001) << 0x1e;
    uVar13 = uVar2 | (uint)NAN(dVar18) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    iVar5 = iVar4;
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
      iVar5 = iVar4 + 1;
      iVar12 = param_4 + iVar4 * 0xc;
      *(int *)(iVar12 + 4) = iVar9;
      *(int *)(param_4 + iVar4 * 0xc) = param_3 * (iVar8 + -1);
      *(float *)(iVar12 + 8) = (float)(dVar18 / dVar15);
    }
    iVar12 = iVar5;
    if (iVar8 < iVar11) {
      iVar12 = (iVar11 - iVar8) + iVar5;
      iVar8 = param_3 * iVar8;
      piVar6 = (int *)(param_4 + iVar5 * 0xc);
      do {
        *piVar6 = iVar8;
        piVar6[1] = iVar9;
        piVar7 = piVar6 + 3;
        piVar6[2] = (int)(float)(1.0 / dVar15);
        iVar8 = iVar8 + param_3;
        piVar6 = piVar7;
      } while ((int *)(param_4 + iVar12 * 0xc) != piVar7);
    }
    dVar17 = (double)VectorSignedToFloat(iVar11,(byte)(uVar13 >> 0x16) & 3);
    dVar16 = dVar16 - dVar17;
    uVar2 = uVar1 | (uint)(dVar16 < 0.001) << 0x1f | (uint)(dVar16 == 0.001) << 0x1e;
    in_fpscr = uVar2 | (uint)NAN(dVar16) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    iVar4 = iVar12;
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      if (1.0 < dVar16) {
        dVar16 = 1.0;
      }
      iVar8 = param_4 + iVar12 * 0xc;
      iVar4 = iVar12 + 1;
      if (dVar15 < dVar16) {
        dVar16 = dVar15;
      }
      *(int *)(iVar8 + 4) = iVar9;
      *(int *)(param_4 + iVar12 * 0xc) = param_3 * iVar11;
      *(float *)(iVar8 + 8) = (float)(dVar16 / dVar15);
      in_fpscr = uVar1;
    }
    iVar10 = iVar10 + 1;
    iVar9 = iVar9 + param_3;
  } while (param_2 != iVar10);
  return iVar4;
}

