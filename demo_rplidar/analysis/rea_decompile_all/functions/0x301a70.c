// rea decompile_all
// name: FUN_00301a70
// address: 0x301a70
// body: available
// range: 0x301a70-0x301c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00301a70(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int local_228 [21];
  undefined1 auStack_1d4 [432];
  
  iVar5 = FUN_002ff638(param_1,local_228);
  iVar5 = iVar5 * 2;
  uVar7 = param_2;
  if (0 < iVar5) {
    if (iVar5 < 9) {
      iVar8 = 0;
    }
    else {
      puVar11 = auStack_1d4;
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 8;
        piVar10 = (int *)(puVar11 + -0x54);
        HintPreloadData(puVar11);
        iVar13 = ((*(uint *)(puVar11 + -0x50) & 0xfff) >> 3) + 1 <<
                 (0xba50U >> ((*(uint *)(puVar11 + -0x50) & 7) << 1) & 3);
        iVar12 = ((*(uint *)(puVar11 + -0x48) & 0xfff) >> 3) + 1 <<
                 (0xba50U >> ((*(uint *)(puVar11 + -0x48) & 7) << 1) & 3);
        puVar1 = (uint *)(puVar11 + -0x38);
        piVar2 = (int *)(puVar11 + -0x4c);
        iVar9 = ((*(uint *)(puVar11 + -0x40) & 0xfff) >> 3) + 1 <<
                (0xba50U >> ((*(uint *)(puVar11 + -0x40) & 7) << 1) & 3);
        piVar3 = (int *)(puVar11 + -0x3c);
        piVar4 = (int *)(puVar11 + -0x44);
        puVar11 = puVar11 + 0x20;
        iVar6 = ((*puVar1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*puVar1 & 7) << 1) & 3);
        uVar7 = *piVar3 * iVar6 +
                ((*piVar4 * iVar9 +
                  ((*piVar2 * iVar12 +
                    (-iVar12 & (*piVar10 * iVar13 + ((iVar13 + uVar7) - 1 & -iVar13) + iVar12) - 1)
                   + iVar9) - 1 & -iVar9) + iVar6) - 1 & -iVar6);
      } while (iVar8 != (iVar5 - 9U & 0xfffffff8) + 8);
    }
    piVar10 = local_228 + iVar8;
    do {
      puVar1 = (uint *)(piVar10 + 1);
      piVar10 = piVar10 + 2;
      piVar2 = local_228 + iVar8;
      iVar8 = iVar8 + 2;
      iVar6 = ((*puVar1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*puVar1 & 7) << 1) & 3);
      uVar7 = *piVar2 * iVar6 + ((uVar7 + iVar6) - 1 & -iVar6);
    } while (iVar8 < iVar5);
  }
  if (param_2 == 0) {
    iVar5 = ((local_228[1] & 0xfffU) >> 3) + 1 << (0xba50U >> ((local_228[1] & 7U) << 1) & 3);
    uVar7 = (uVar7 + iVar5) - 1 & -iVar5;
  }
  return uVar7;
}

