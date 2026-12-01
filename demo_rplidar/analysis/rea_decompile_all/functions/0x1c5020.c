// rea decompile_all
// name: FUN_001c5020
// address: 0x1c5020
// body: available
// range: 0x1c5020-0x1c5127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5020(int *param_1,int *param_2,int *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_58;
  double local_50;
  
  puVar6 = (uint *)param_1[6];
  uVar5 = *puVar6;
  if ((int)(uVar5 << 0x18) < 0) {
    return (int)*(undefined8 *)(*param_1 + 0x38);
  }
  pdVar3 = (double *)*param_2;
  pdVar1 = (double *)param_2[1];
  dVar10 = 10000000.0;
  pdVar2 = (double *)*param_3;
  dVar8 = *pdVar2;
  dVar12 = pdVar2[1];
  dVar11 = dVar10;
  if (7 < (int)pdVar1 - (int)pdVar3) {
    do {
      while( true ) {
        dVar9 = *pdVar3;
        pdVar3 = pdVar3 + 1;
        if ((dVar11 <= dVar9) || (dVar9 <= dVar10)) break;
        dVar8 = *pdVar2;
        dVar11 = dVar9;
LAB_001c5062:
        pdVar2 = pdVar2 + 1;
        if (pdVar1 == pdVar3) goto LAB_001c5092;
      }
      if (dVar10 <= dVar9) goto LAB_001c5062;
      dVar12 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      dVar10 = dVar9;
    } while (pdVar1 != pdVar3);
  }
LAB_001c5092:
  sincos((dVar8 * 3.14159265) / 180.0,&local_50,&local_58);
  dVar9 = local_50;
  dVar8 = local_58;
  sincos((dVar12 * 3.14159265) / 180.0,&local_50,&local_58);
  iVar7 = *param_1;
  *puVar6 = uVar5 | 0x80;
  dVar12 = dVar9 * dVar11 - local_50 * dVar10;
  dVar10 = dVar8 * dVar11 - local_58 * dVar10;
  dVar10 = dVar12 * dVar12 + dVar10 * dVar10;
  iVar4 = iVar7;
  if (dVar10 < 0.0) {
    sqrt(dVar10);
    iVar4 = *param_1;
  }
  *(double *)(iVar7 + 0x38) = SQRT(dVar10);
  return (int)*(undefined8 *)(iVar4 + 0x38);
}

