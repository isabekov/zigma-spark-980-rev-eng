// rea decompile_all
// name: FUN_00102038
// address: 0x102038
// body: available
// range: 0x102038-0x1020df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102038(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  size_t __n;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 4)) {
    return;
  }
  puVar6 = param_1 + 8;
  __n = 0x10;
  do {
    while( true ) {
      puVar7 = puVar6 + -4;
      iVar8 = puVar6[-3];
      HintPreloadData(puVar6 + 9);
      uVar2 = *puVar7;
      uVar3 = puVar6[-3];
      uVar4 = puVar6[-2];
      uVar5 = puVar6[-1];
      if ((int)param_1[1] <= iVar8) break;
      if (__n != 0) {
        memmove((void *)((0x10 - __n) + (int)puVar7),param_1,__n);
      }
      bVar9 = param_2 == puVar6;
      puVar6 = puVar6 + 4;
      __n = __n + 0x10;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      if (bVar9) {
        return;
      }
    }
    if (iVar8 < (int)puVar6[-7]) {
      puVar1 = puVar6 + -8;
      do {
        puVar7 = puVar1;
        puVar7[4] = *puVar7;
        puVar7[5] = puVar7[1];
        puVar7[6] = puVar7[2];
        puVar7[7] = puVar7[3];
        puVar1 = puVar7 + -4;
      } while (iVar8 < (int)puVar7[-3]);
    }
    bVar9 = param_2 != puVar6;
    puVar6 = puVar6 + 4;
    __n = __n + 0x10;
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
  } while (bVar9);
  return;
}

