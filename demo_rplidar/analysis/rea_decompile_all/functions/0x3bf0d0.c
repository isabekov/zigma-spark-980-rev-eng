// rea decompile_all
// name: FUN_003bf0d0
// address: 0x3bf0d0
// body: available
// range: 0x3bf0d0-0x3bf181 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003bf0d0(uint *param_1,undefined4 param_2,uint param_3,uint param_4,code *param_5,
                   undefined4 param_6)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar8 = *param_1;
  uVar3 = param_1[1];
  if (((param_4 - 1) + (uint)(param_3 != 0) != 0 || uVar8 <= param_3 - 1) ||
     (iVar1 = uVar3 + param_3 * 0x18, puVar2 = (uint *)(iVar1 + -0x18),
     param_4 != *(uint *)(iVar1 + -0x14) || param_3 != *puVar2)) {
    uVar9 = 0;
    while (uVar9 < uVar8) {
      uVar4 = uVar8 + uVar9 >> 1;
      puVar2 = (uint *)(uVar3 + uVar4 * 0x18);
      uVar6 = *puVar2;
      uVar7 = puVar2[1];
      bVar10 = uVar7 <= param_4;
      if (param_4 == uVar7) {
        bVar10 = uVar6 <= param_3;
      }
      uVar5 = uVar4;
      if (!bVar10) {
        while( true ) {
          uVar4 = uVar9 + uVar5 >> 1;
          if (uVar5 <= uVar9) goto LAB_003bf170;
          puVar2 = (uint *)(uVar3 + uVar4 * 0x18);
          uVar6 = *puVar2;
          uVar7 = puVar2[1];
          bVar10 = uVar7 <= param_4;
          if (param_4 == uVar7) {
            bVar10 = uVar6 <= param_3;
          }
          uVar8 = uVar5;
          if (bVar10) break;
          uVar5 = uVar4;
        }
      }
      bVar10 = param_4 <= uVar7;
      if (uVar7 == param_4) {
        bVar10 = param_3 <= uVar6;
      }
      if (bVar10) {
        return puVar2;
      }
      uVar9 = uVar4 + 1;
    }
LAB_003bf170:
    (*param_5)(param_6,"invalid abbreviation code",0);
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}

