// rea decompile_all
// name: FUN_001c5140
// address: 0x1c5140
// body: available
// range: 0x1c5140-0x1c5263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5140(int *param_1,int *param_2,int *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_58;
  double local_50;
  
  puVar7 = (uint *)param_1[6];
  uVar5 = *puVar7;
  if ((int)(uVar5 << 0x17) < 0) {
    return (int)*(undefined8 *)(*param_1 + 0x40);
  }
  pdVar3 = (double *)*param_2;
  pdVar1 = (double *)param_2[1];
  pdVar2 = (double *)*param_3;
  dVar10 = *pdVar3;
  dVar11 = pdVar3[1];
  dVar8 = *pdVar2;
  dVar12 = pdVar2[1];
  if (7 < (int)pdVar1 - (int)pdVar3) {
    do {
      while( true ) {
        dVar9 = *pdVar3;
        pdVar3 = pdVar3 + 1;
        if ((dVar10 <= dVar9) || (dVar9 <= dVar11)) break;
        dVar8 = *pdVar2;
        dVar10 = dVar9;
LAB_001c5182:
        pdVar2 = pdVar2 + 1;
        if (pdVar1 == pdVar3) goto LAB_001c51b2;
      }
      if (dVar11 < dVar9) goto LAB_001c5182;
      dVar12 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      dVar11 = dVar9;
    } while (pdVar1 != pdVar3);
  }
LAB_001c51b2:
  sincos(dVar8 * 0.017453292500000002,&local_50,&local_58);
  dVar9 = local_50;
  dVar8 = local_58;
  sincos(dVar12 * 0.017453292500000002,&local_50,&local_58);
  dVar11 = (dVar9 * dVar10 * local_50 * dVar11 + dVar8 * dVar10 * local_58 * dVar11) /
           (dVar10 * dVar11);
  dVar10 = 1.0;
  if ((dVar11 < 1.0) && (dVar10 = -1.0, -1.0 < dVar11)) {
    dVar10 = dVar11;
  }
  *puVar7 = uVar5 | 0x100;
  iVar6 = *param_1;
  dVar10 = acos(dVar10);
  iVar4 = *param_1;
  *(double *)(iVar6 + 0x40) = (dVar10 * 180.0) / 3.14159265;
  return (int)*(undefined8 *)(iVar4 + 0x40);
}

