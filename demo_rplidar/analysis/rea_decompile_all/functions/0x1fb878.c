// rea decompile_all
// name: FUN_001fb878
// address: 0x1fb878
// body: available
// range: 0x1fb878-0x1fb937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001fb8e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_001fb878(double *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  uint in_fpscr;
  float fVar8;
  double dVar9;
  undefined4 in_s5;
  undefined4 in_s7;
  undefined4 in_s9;
  float fVar10;
  
  iVar4 = *param_2;
  iVar5 = param_2[1] - iVar4 >> 4;
  if (iVar5 < 1) {
    fVar10 = -1.0;
  }
  else {
    fVar10 = -1.0;
    iVar2 = 0;
    iVar5 = iVar5 + -1;
    do {
      iVar6 = iVar2;
      puVar3 = (undefined8 *)(iVar4 + iVar5 * 0x10);
      puVar7 = (undefined8 *)(iVar4 + iVar6 * 0x10);
      dVar9 = *param_1;
      FUN_001fb624(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20),SUB84(param_1[1],0),
                   (int)((ulonglong)param_1[1] >> 0x20),(int)*puVar3,in_s5,(int)puVar3[1],in_s7,
                   (int)*puVar7,in_s9,(int)puVar7[1]);
      uVar1 = in_fpscr & 0xfffffff;
      in_fpscr = uVar1 | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar10) << 0x1d;
      fVar8 = (float)dVar9;
      if ((int)in_fpscr < 0) {
LAB_001fb906:
        *param_3 = iVar5;
        fVar10 = fVar8;
      }
      else {
        in_fpscr = uVar1 | (uint)(fVar8 < fVar10) << 0x1f | (uint)(fVar8 == fVar10) << 0x1e |
                   (uint)(fVar10 <= fVar8) << 0x1d;
        if ((int)in_fpscr < 0) goto LAB_001fb906;
      }
      iVar4 = *param_2;
      iVar2 = iVar6 + 1;
      iVar5 = iVar6;
    } while (iVar6 + 1 < param_2[1] - iVar4 >> 4);
  }
  return fVar10;
}

