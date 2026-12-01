// rea decompile_all
// name: FUN_001c4e88
// address: 0x1c4e88
// body: available
// range: 0x1c4e88-0x1c4f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c4e88(int *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 uVar7;
  double in_d0;
  undefined4 extraout_s1;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  uVar7 = FUN_001c4ce8();
  pdVar3 = (double *)*param_2;
  iVar4 = param_2[1] - (int)pdVar3 >> 3;
  if (iVar4 < 2) {
    dVar9 = 0.0;
    dVar8 = *pdVar3;
  }
  else {
    dVar8 = *pdVar3;
    pdVar5 = pdVar3 + 1;
    dVar9 = 0.0;
    dVar12 = dVar8;
    do {
      dVar10 = *pdVar5;
      pdVar5 = pdVar5 + 1;
      if (in_d0 <= dVar12) {
        dVar12 = in_d0;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar10) << 0x1f |
              (uint)(in_d0 == dVar10) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(in_d0) || NAN(dVar10)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        dVar11 = in_d0;
      }
      else {
        dVar11 = dVar10;
      }
      dVar12 = ABS(dVar12 - dVar11) - (double)CONCAT44(extraout_s1,uVar7);
      dVar9 = dVar9 + dVar12 * dVar12;
      dVar12 = dVar10;
    } while ((double *)param_2[1] != pdVar5);
  }
  iVar4 = iVar4 + -1;
  iVar6 = *param_1;
  dVar10 = (double)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = pdVar3[iVar4];
  *(uint *)param_1[6] = *(uint *)param_1[6] | 8;
  if (in_d0 <= dVar12) {
    dVar12 = in_d0;
  }
  if (dVar8 < in_d0) {
    in_d0 = dVar8;
  }
  dVar8 = ABS(dVar12 - in_d0) - (double)CONCAT44(extraout_s1,uVar7);
  dVar10 = (dVar9 + dVar8 * dVar8) / dVar10;
  iVar4 = iVar6;
  if (dVar10 < 0.0) {
    sqrt(dVar10);
    iVar4 = *param_1;
  }
  *(double *)(iVar6 + 0x18) = SQRT(dVar10);
  return (int)*(undefined8 *)(iVar4 + 0x18);
}

