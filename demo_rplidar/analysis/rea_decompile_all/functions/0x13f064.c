// rea decompile_all
// name: FUN_0013f064
// address: 0x13f064
// body: available
// range: 0x13f064-0x13f143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f064(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  size_t __n;
  undefined4 *puVar11;
  bool bVar12;
  float fVar13;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 8)) {
    return;
  }
  puVar10 = param_1 + 0x10;
  __n = 0x20;
  do {
    while( true ) {
      fVar13 = (float)puVar10[-4];
      puVar11 = puVar10 + -8;
      HintPreloadData(puVar10 + 0x14);
      uVar2 = *puVar11;
      uVar4 = puVar10[-7];
      uVar6 = puVar10[-6];
      uVar8 = puVar10[-5];
      if ((float)param_1[4] <= fVar13) break;
      uVar3 = puVar10[-4];
      uVar5 = puVar10[-3];
      uVar7 = puVar10[-2];
      uVar9 = puVar10[-1];
      if (__n != 0) {
        memmove((void *)((0x20 - __n) + (int)puVar11),param_1,__n);
      }
      bVar12 = param_2 == puVar10;
      puVar10 = puVar10 + 8;
      __n = __n + 0x20;
      *param_1 = uVar2;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar8;
      param_1[4] = uVar3;
      param_1[5] = uVar5;
      param_1[6] = uVar7;
      param_1[7] = uVar9;
      if (bVar12) {
        return;
      }
    }
    uVar3 = puVar10[-4];
    uVar5 = puVar10[-3];
    uVar7 = puVar10[-2];
    uVar9 = puVar10[-1];
    if (fVar13 < (float)puVar10[-0xc]) {
      puVar1 = puVar10 + -0x10;
      do {
        puVar11 = puVar1;
        puVar11[8] = *puVar11;
        puVar11[9] = puVar11[1];
        puVar11[10] = puVar11[2];
        puVar11[0xb] = puVar11[3];
        puVar11[0xc] = puVar11[4];
        puVar11[0xd] = puVar11[5];
        puVar11[0xe] = puVar11[6];
        puVar11[0xf] = puVar11[7];
        puVar1 = puVar11 + -8;
      } while (fVar13 < (float)puVar11[-4]);
    }
    bVar12 = param_2 != puVar10;
    puVar10 = puVar10 + 8;
    __n = __n + 0x20;
    *puVar11 = uVar2;
    puVar11[1] = uVar4;
    puVar11[2] = uVar6;
    puVar11[3] = uVar8;
    puVar11[4] = uVar3;
    puVar11[5] = uVar5;
    puVar11[6] = uVar7;
    puVar11[7] = uVar9;
  } while (bVar12);
  return;
}

