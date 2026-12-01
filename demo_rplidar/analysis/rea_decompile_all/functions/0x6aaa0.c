// rea decompile_all
// name: FUN_0006aaa0
// address: 0x6aaa0
// body: available
// range: 0x6aaa0-0x6ad9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_0006aaa0(double *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  char cVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_40;
  double local_38;
  
  iVar6 = (param_3 + 1) % 3;
  iVar4 = (int)(param_3 + 1 + (uint)(iVar6 != param_4)) % 3;
  iVar5 = (int)((param_3 + 2) - (uint)(iVar6 != param_4)) % 3;
  if (param_3 == param_5) {
    pdVar7 = (double *)(param_2 + (iVar4 + param_3 * 3) * 8);
    pdVar8 = (double *)(param_2 + (iVar5 + param_3 * 3) * 8);
    dVar10 = atan2(*pdVar7,*pdVar8);
    *param_1 = dVar10;
    bVar2 = (byte)(((uint)(dVar10 < 0.0) << 0x1f) >> 0x18);
    bVar3 = (byte)(((uint)(dVar10 == 0.0) << 0x1e) >> 0x18);
    if (iVar6 == param_4) {
      if ((bool)(bVar3 >> 6) || (bool)(bVar2 >> 7) != NAN(dVar10)) goto LAB_0006ac64;
LAB_0006ad2e:
      dVar10 = dVar10 - 3.141592653589793;
LAB_0006ad36:
      *param_1 = dVar10;
      dVar10 = *pdVar8 * *pdVar8 + *pdVar7 * *pdVar7;
      if (dVar10 < 0.0) {
        sqrt(dVar10);
      }
      dVar10 = atan2(SQRT(dVar10),*(double *)(param_2 + param_3 * 0x20));
      param_1[1] = -dVar10;
    }
    else {
      cVar9 = -((char)(bVar2 | bVar3) >> 7);
      if (cVar9 != '\0') {
        if (!(bool)(bVar3 >> 6) && (bool)cVar9 == NAN(dVar10)) goto LAB_0006ad2e;
        dVar10 = dVar10 + 3.141592653589793;
        goto LAB_0006ad36;
      }
LAB_0006ac64:
      dVar10 = *pdVar8 * *pdVar8 + *pdVar7 * *pdVar7;
      if (dVar10 < 0.0) {
        sqrt(dVar10);
      }
      dVar10 = atan2(SQRT(dVar10),*(double *)(param_2 + param_3 * 0x20));
      param_1[1] = dVar10;
    }
    sincos(*param_1,&local_38,&local_40);
    dVar10 = atan2(local_40 * *(double *)(param_2 + (iVar4 + iVar5 * 3) * 8) -
                   local_38 * *(double *)(param_2 + iVar5 * 0x20),
                   local_40 * *(double *)(param_2 + iVar4 * 0x20) -
                   local_38 * *(double *)(param_2 + (iVar5 + iVar4 * 3) * 8));
    param_1[2] = dVar10;
    goto joined_r0x0006acfc;
  }
  iVar1 = iVar5 * 3;
  dVar10 = atan2(*(double *)(param_2 + (iVar4 + iVar1) * 8),*(double *)(param_2 + iVar5 * 0x20));
  *param_1 = dVar10;
  dVar11 = *(double *)(param_2 + (param_3 + iVar4 * 3) * 8);
  dVar12 = *(double *)(param_2 + param_3 * 0x20);
  dVar11 = dVar11 * dVar11 + dVar12 * dVar12;
  if (dVar11 < 0.0) {
    sqrt(dVar11);
    dVar10 = *param_1;
  }
  bVar2 = (byte)(((uint)(dVar10 < 0.0) << 0x1f) >> 0x18);
  bVar3 = (byte)(((uint)(dVar10 == 0.0) << 0x1e) >> 0x18);
  if (iVar6 == param_4) {
    if ((bool)(bVar3 >> 6) || (bool)(bVar2 >> 7) != NAN(dVar10)) goto LAB_0006ab7a;
LAB_0006ac04:
    dVar10 = dVar10 - 3.141592653589793;
LAB_0006ac0c:
    *param_1 = dVar10;
    dVar10 = atan2(-*(double *)(param_2 + (param_3 + iVar1) * 8),-SQRT(dVar11));
    param_1[1] = dVar10;
  }
  else {
    cVar9 = -((char)(bVar2 | bVar3) >> 7);
    if (cVar9 != '\0') {
      if (!(bool)(bVar3 >> 6) && (bool)cVar9 == NAN(dVar10)) goto LAB_0006ac04;
      dVar10 = dVar10 + 3.141592653589793;
      goto LAB_0006ac0c;
    }
LAB_0006ab7a:
    dVar10 = atan2(-*(double *)(param_2 + (param_3 + iVar1) * 8),SQRT(dVar11));
    param_1[1] = dVar10;
  }
  sincos(*param_1,&local_38,&local_40);
  dVar10 = atan2(local_38 * *(double *)(param_2 + (iVar5 + param_3 * 3) * 8) -
                 local_40 * *(double *)(param_2 + (iVar4 + param_3 * 3) * 8),
                 local_40 * *(double *)(param_2 + iVar4 * 0x20) -
                 local_38 * *(double *)(param_2 + (iVar5 + iVar4 * 3) * 8));
  param_1[2] = dVar10;
joined_r0x0006acfc:
  if (iVar6 == param_4) {
    param_1[2] = -dVar10;
    *param_1 = -*param_1;
    param_1[1] = -param_1[1];
    return param_1;
  }
  return param_1;
}

