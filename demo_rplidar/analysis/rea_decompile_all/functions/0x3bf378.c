// rea decompile_all
// name: FUN_003bf378
// address: 0x3bf378
// body: available
// range: 0x3bf378-0x3bf479 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003bf378(uint param_1,int param_2,uint param_3,code *param_4,undefined4 param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = 0;
  uVar6 = param_3;
  while( true ) {
    if (uVar6 <= uVar5) {
      return 0;
    }
    uVar7 = uVar5 + uVar6 >> 1;
    puVar4 = (uint *)(param_2 + uVar7 * 0x18);
    bVar9 = puVar4[1] == 0;
    if (puVar4[1] == 0) {
      bVar9 = *puVar4 <= param_1;
    }
    uVar8 = uVar7;
    if (!bVar9) {
      while( true ) {
        uVar7 = uVar5 + uVar8 >> 1;
        if (uVar8 <= uVar5) {
          return 0;
        }
        puVar4 = (uint *)(param_2 + uVar7 * 0x18);
        bVar9 = puVar4[1] == 0;
        if (puVar4[1] == 0) {
          bVar9 = *puVar4 <= param_1;
        }
        uVar6 = uVar8;
        if (bVar9) break;
        uVar8 = uVar7;
      }
    }
    bVar9 = puVar4[3] == 0;
    if (puVar4[3] == 0) {
      bVar9 = puVar4[2] <= param_1;
    }
    if (!bVar9) break;
    uVar5 = uVar7 + 1;
  }
  iVar1 = (int)puVar4 - param_2;
  while ((iVar1 >> 3) * -0x55555555 + 1U < param_3) {
    bVar9 = puVar4[7] == 0;
    if (puVar4[7] == 0) {
      bVar9 = puVar4[6] <= param_1;
    }
    if (!bVar9) break;
    bVar9 = puVar4[9] == 0;
    if (puVar4[9] == 0) {
      bVar9 = puVar4[8] <= param_1;
    }
    if (bVar9) break;
    puVar4 = puVar4 + 6;
    iVar1 = (int)puVar4 - param_2;
  }
  puVar3 = (undefined4 *)puVar4[4];
  iVar1 = FUN_003bf378(param_1,puVar3[3],puVar3[4],param_4,param_5,param_6,param_7);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (*param_4)(param_5,param_1,*param_6,*param_7,*puVar3);
  if (iVar1 == 0) {
    uVar2 = puVar3[2];
    *param_6 = puVar3[1];
    *param_7 = uVar2;
    return 0;
  }
  return iVar1;
}

