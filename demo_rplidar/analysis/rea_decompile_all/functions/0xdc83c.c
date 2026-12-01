// rea decompile_all
// name: FUN_000dc83c
// address: 0xdc83c
// body: available
// range: 0xdc83c-0xdc881 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000dc83c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 != param_3) {
    if (param_3 == *(int *)(param_1 + 4)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 4) - param_3;
      if (0x1f < iVar7) {
        iVar6 = 0;
        do {
          puVar5 = (undefined4 *)(param_3 + iVar6);
          puVar4 = (undefined4 *)(param_2 + iVar6);
          uVar1 = puVar5[1];
          uVar2 = puVar5[2];
          uVar3 = puVar5[3];
          iVar6 = iVar6 + 0x20;
          *puVar4 = *puVar5;
          puVar4[1] = uVar1;
          puVar4[2] = uVar2;
          puVar4[3] = uVar3;
          uVar1 = puVar5[5];
          uVar2 = puVar5[6];
          uVar3 = puVar5[7];
          puVar4[4] = puVar5[4];
          puVar4[5] = uVar1;
          puVar4[6] = uVar2;
          puVar4[7] = uVar3;
        } while (iVar7 != iVar6);
      }
    }
    *(int *)(param_1 + 4) = iVar7 + param_2;
  }
  return param_2;
}

