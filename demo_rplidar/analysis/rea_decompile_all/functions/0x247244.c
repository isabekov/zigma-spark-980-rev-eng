// rea decompile_all
// name: FUN_00247244
// address: 0x247244
// body: available
// range: 0x247244-0x24730b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00247244(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uVar11;
  float fVar12;
  
  if (param_1 == param_3) {
    return;
  }
  if (param_3 != param_1 + 8) {
    puVar6 = param_1 + 0x10;
    do {
      fVar12 = (float)puVar6[-5];
      HintPreloadData(puVar6 + 0x1b);
      if ((float)param_1[3] <= fVar12) {
        FUN_002471bc();
      }
      else {
        uVar8 = puVar6[-8];
        iVar2 = (-0x20 - (int)param_1) + (int)puVar6 >> 5;
        uVar7 = puVar6[-7];
        uVar11 = puVar6[-6];
        uVar5 = puVar6[-4];
        if (0 < iVar2) {
          puVar3 = puVar6;
          do {
            puVar4 = puVar3 + -8;
            uVar9 = *puVar4;
            uVar1 = puVar3[-7];
            *puVar4 = puVar3[-0x10];
            puVar3[-0x10] = uVar9;
            puVar3[-7] = puVar3[-0xf];
            uVar9 = puVar3[-6];
            puVar3[-0xf] = uVar1;
            puVar3[-6] = puVar3[-0xe];
            uVar1 = puVar3[-5];
            puVar3[-0xe] = uVar9;
            puVar3[-5] = puVar3[-0xd];
            puVar3[-0xd] = uVar1;
            puVar3[-4] = puVar3[-0xc];
            puVar3 = puVar4;
          } while (puVar4 != puVar6 + iVar2 * -8);
        }
        *param_1 = uVar8;
        param_1[1] = uVar7;
        param_1[2] = uVar11;
        param_1[3] = fVar12;
        param_1[4] = uVar5;
      }
      bVar10 = param_3 != puVar6;
      puVar6 = puVar6 + 8;
    } while (bVar10);
  }
  return;
}

