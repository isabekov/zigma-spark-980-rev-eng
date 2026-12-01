// rea decompile_all
// name: FUN_00035f94
// address: 0x35f94
// body: available
// range: 0x35f94-0x36051 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00035f94(undefined4 *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  
  uVar6 = param_2 + 0x1f >> 5;
  cVar11 = '\0';
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar3 = operator_new(uVar6 * 4);
  uVar10 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (cVar11 == '\0') {
    uVar10 = param_2;
  }
  uVar8 = param_2 & 0x1f;
  bVar1 = *param_3;
  if (-1 < (int)-param_2) {
    uVar8 = -(-param_2 & 0x1f);
  }
  piVar4 = piVar3 + ((int)uVar10 >> 5);
  *param_1 = piVar3;
  piVar7 = piVar3 + uVar6;
  if ((int)uVar8 < 0) {
    uVar8 = uVar8 + 0x20;
    piVar4 = piVar4 + -1;
  }
  param_1[4] = piVar7;
  param_1[1] = 0;
  iVar2 = -(uint)bVar1;
  param_1[2] = piVar4;
  param_1[3] = uVar8;
  if (piVar3 != piVar7) {
    piVar9 = piVar7 + -7;
    piVar4 = piVar3 + 1;
    bVar13 = piVar4 <= piVar9;
    bVar12 = piVar9 == piVar4;
    if (bVar13 && !bVar12) {
      bVar13 = (int *)0x1a < piVar7;
      bVar12 = piVar7 == (int *)0x1b;
    }
    if (!bVar13 || bVar12) goto LAB_00036044;
    do {
      piVar5 = piVar3 + 8;
      piVar4 = piVar3 + 9;
      HintPreloadData(piVar3 + 0x32);
      *piVar3 = iVar2;
      piVar3[1] = iVar2;
      piVar3[2] = iVar2;
      piVar3[3] = iVar2;
      piVar3[4] = iVar2;
      piVar3[5] = iVar2;
      piVar3[6] = iVar2;
      piVar3[7] = iVar2;
      piVar3 = piVar5;
    } while (piVar4 < piVar9);
    *piVar5 = iVar2;
    piVar3 = piVar4;
    while (piVar7 != piVar3) {
      piVar4 = piVar3 + 1;
LAB_00036044:
      *piVar3 = iVar2;
      piVar3 = piVar4;
    }
  }
  return param_1;
}

