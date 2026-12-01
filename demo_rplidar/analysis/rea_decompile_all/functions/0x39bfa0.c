// rea decompile_all
// name: FUN_0039bfa0
// address: 0x39bfa0
// body: available
// range: 0x39bfa0-0x39c0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039bfa0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  
  bVar9 = *(byte *)((int)param_1 + 9);
  if (bVar9 < 8) {
    return;
  }
  bVar7 = *(byte *)(param_1 + 2);
  if ((bVar7 & 2) != 0) {
    return;
  }
  iVar8 = *param_1;
  if (bVar7 == 0) {
    if (bVar9 == 8) {
      puVar10 = (undefined1 *)(iVar8 + -1 + param_2);
      if (iVar8 == 0) goto LAB_0039bffa;
      puVar4 = puVar10 + iVar8 * 2 + -3;
      do {
        puVar4[3] = *puVar10;
        puVar4[2] = *puVar10;
        puVar11 = puVar10 + -1;
        puVar4[1] = *puVar10;
        puVar4 = puVar4 + -3;
        puVar10 = puVar11;
      } while (puVar11 != (undefined1 *)(param_2 + -1));
    }
    else {
      param_2 = param_2 + iVar8 * 2;
      if (iVar8 == 0) goto LAB_0039bffa;
      iVar1 = 0;
      iVar3 = param_2 + -3;
      iVar5 = param_2 + iVar8 * 4 + -7;
      do {
        iVar1 = iVar1 + 1;
        *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(iVar3 + 2);
        *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(iVar3 + 1);
        *(undefined1 *)(iVar5 + 4) = *(undefined1 *)(iVar3 + 2);
        *(undefined1 *)(iVar5 + 3) = *(undefined1 *)(iVar3 + 1);
        *(undefined1 *)(iVar5 + 2) = *(undefined1 *)(iVar3 + 2);
        *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar3 + 1);
        iVar3 = iVar3 + -2;
        iVar5 = iVar5 + -6;
      } while (iVar8 != iVar1);
    }
  }
  else {
    if (bVar7 != 4) goto LAB_0039bffa;
    if (bVar9 == 8) {
      puVar10 = (undefined1 *)(iVar8 * 2 + -1 + param_2);
      if (iVar8 == 0) goto LAB_0039bffa;
      iVar1 = 0;
      puVar4 = puVar10 + iVar8 * 2 + -4;
      do {
        iVar1 = iVar1 + 1;
        puVar4[4] = *puVar10;
        puVar4[3] = puVar10[-1];
        puVar4[2] = puVar10[-1];
        puVar4[1] = puVar10[-1];
        puVar4 = puVar4 + -4;
        puVar10 = puVar10 + -2;
      } while (iVar8 != iVar1);
    }
    else {
      puVar10 = (undefined1 *)(param_2 + iVar8 * 4 + -1);
      if (iVar8 == 0) goto LAB_0039bffa;
      iVar1 = 0;
      puVar4 = puVar10 + iVar8 * 4 + -8;
      do {
        iVar1 = iVar1 + 1;
        puVar4[8] = *puVar10;
        puVar4[7] = puVar10[-1];
        puVar4[6] = puVar10[-2];
        puVar4[5] = puVar10[-3];
        puVar4[4] = puVar10[-2];
        puVar4[3] = puVar10[-3];
        puVar4[2] = puVar10[-2];
        puVar4[1] = puVar10[-3];
        puVar4 = puVar4 + -8;
        puVar10 = puVar10 + -4;
      } while (iVar8 != iVar1);
    }
  }
  bVar7 = *(byte *)(param_1 + 2);
  bVar9 = *(byte *)((int)param_1 + 9);
LAB_0039bffa:
  *(byte *)(param_1 + 2) = bVar7 | 2;
  cVar2 = *(char *)((int)param_1 + 10) + '\x02';
  bVar9 = bVar9 * cVar2;
  *(char *)((int)param_1 + 10) = cVar2;
  *(byte *)((int)param_1 + 0xb) = bVar9;
  if (bVar9 < 8) {
    uVar6 = iVar8 * (uint)bVar9 + 7 >> 3;
  }
  else {
    uVar6 = iVar8 * (uint)(bVar9 >> 3);
  }
  param_1[1] = uVar6;
  return;
}

