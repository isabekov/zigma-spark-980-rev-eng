// rea decompile_all
// name: FUN_0023aa44
// address: 0x23aa44
// body: available
// range: 0x23aa44-0x23ad31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0023aa44(float param_1,int *param_2,int param_3,double *param_4,ushort *param_5,
                  ushort *param_6,double *param_7,double *param_8)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint in_fpscr;
  double dVar19;
  double in_d1;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_6c;
  int local_64;
  int local_4c;
  int local_48;
  int local_44;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  if ((((*(int *)(param_3 + 0x30) <= *(int *)(param_3 + 0x6c)) || (*(int *)(param_3 + 0x74) < 0)) ||
      (*(int *)(param_3 + 0x34) <= *(int *)(param_3 + 0x70))) || (*(int *)(param_3 + 0x78) < 0)) {
    *param_5 = 0;
    *param_6 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return param_2;
  }
  dVar20 = *param_4;
  lVar2 = lround((*(double *)(param_3 + 0x28) - (double)(float)param_4[1]) /
                 *(double *)(param_3 + 0x10) - 0.5);
  lVar3 = lround((*(double *)(param_3 + 0x20) - (double)(float)dVar20) / *(double *)(param_3 + 0x10)
                 - 0.5);
  dVar22 = *(double *)(param_3 + 0x10);
  dVar20 = ceil((double)param_1 / dVar22);
  dVar19 = ceil(in_d1 / dVar22);
  dVar21 = *(double *)(param_3 + 0x20);
  iVar4 = (int)(longlong)(dVar20 + dVar19);
  if (0xb3 < iVar4) {
    iVar4 = 0xb4;
  }
  iVar10 = lVar3 - iVar4;
  if (lVar3 - iVar4 < *(int *)(param_3 + 0x70)) {
    iVar10 = *(int *)(param_3 + 0x70);
  }
  iVar11 = lVar3 + iVar4;
  if (*(int *)(param_3 + 0x78) <= lVar3 + iVar4) {
    iVar11 = *(int *)(param_3 + 0x78);
  }
  iVar16 = iVar4 + lVar2;
  if (*(int *)(param_3 + 0x74) <= iVar4 + lVar2) {
    iVar16 = *(int *)(param_3 + 0x74);
  }
  dVar20 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
  iVar15 = lVar2 - iVar4;
  if (lVar2 - iVar4 < *(int *)(param_3 + 0x6c)) {
    iVar15 = *(int *)(param_3 + 0x6c);
  }
  iVar17 = (iVar11 + 1) - iVar10;
  iVar4 = (iVar16 + 1) - iVar15;
  uVar1 = (ushort)iVar17 & ~(ushort)(iVar17 >> 0x1f);
  uVar5 = (uint)uVar1;
  *param_5 = (ushort)iVar4 & ~(ushort)(iVar4 >> 0x1f);
  dVar19 = (double)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  *param_6 = uVar1;
  *param_7 = dVar21 - dVar20 * dVar22;
  local_6c = local_4c;
  local_64 = local_48;
  uVar8 = local_48 - local_4c >> 2;
  *param_8 = *(double *)(param_3 + 0x28) - dVar19 * dVar22;
  if (uVar8 < uVar5) {
    FUN_0023a978(&local_4c,uVar5 - uVar8);
    local_6c = local_4c;
    local_64 = local_48;
  }
  else if (uVar5 < uVar8) {
    local_64 = local_4c + uVar5 * 4;
  }
  if (iVar10 <= iVar11) {
    iVar16 = *(int *)(param_3 + 0x30);
    iVar4 = iVar10;
    if (iVar11 < -0x7ffffffa || iVar11 + -6 <= iVar10 + 1) {
      iVar17 = iVar16 << 1;
    }
    else {
      iVar17 = iVar16 * 2;
      iVar9 = (iVar16 * (iVar10 + 2) + iVar15) * 2;
      iVar6 = local_6c + 0x44;
      do {
        iVar14 = iVar9 + iVar16 * 6;
        iVar13 = iVar9 + iVar16 * 8;
        HintPreloadData(iVar6);
        *(int *)(iVar6 + -0x44) = *(int *)(param_3 + 0x40) + iVar9 + iVar16 * -4;
        iVar18 = iVar9 + iVar16 * 10;
        *(int *)(iVar6 + -0x40) = *(int *)(param_3 + 0x40) + iVar9 + iVar16 * -2;
        *(int *)(iVar6 + -0x3c) = *(int *)(param_3 + 0x40) + iVar9;
        *(int *)(iVar6 + -0x38) = *(int *)(param_3 + 0x40) + iVar9 + iVar17;
        *(int *)(iVar6 + -0x34) = *(int *)(param_3 + 0x40) + iVar9 + iVar16 * 4;
        iVar9 = iVar9 + iVar16 * 0x10;
        iVar12 = iVar4 + 9;
        iVar4 = iVar4 + 8;
        *(int *)(iVar6 + -0x30) = *(int *)(param_3 + 0x40) + iVar14;
        *(int *)(iVar6 + -0x2c) = *(int *)(param_3 + 0x40) + iVar13;
        *(int *)(iVar6 + -0x28) = *(int *)(param_3 + 0x40) + iVar18;
        iVar6 = iVar6 + 0x20;
      } while (iVar12 < iVar11 + -6);
    }
    iVar16 = (iVar16 * iVar4 + iVar15) * 2;
    piVar7 = (int *)(local_6c + (iVar4 - iVar10) * 4);
    do {
      iVar4 = iVar4 + 1;
      iVar10 = *(int *)(param_3 + 0x40) + iVar16;
      iVar16 = iVar16 + iVar17;
      *piVar7 = iVar10;
      piVar7 = piVar7 + 1;
    } while (iVar4 <= iVar11);
  }
  *param_2 = local_6c;
  param_2[2] = local_44;
  param_2[1] = local_64;
  return param_2;
}

