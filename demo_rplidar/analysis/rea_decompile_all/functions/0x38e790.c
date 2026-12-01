// rea decompile_all
// name: FUN_0038e790
// address: 0x38e790
// body: available
// range: 0x38e790-0x38e82d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038e790(int param_1,int param_2,undefined2 *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int local_38;
  
  if (param_8 == 0) {
    iVar8 = 4;
    iVar7 = 0;
  }
  else {
    iVar8 = 0;
    iVar7 = 4;
  }
  if (param_6 != 0) {
    if (0 < param_5) {
      do {
        local_38 = param_6 + -1;
        iVar4 = param_1;
        puVar5 = param_3;
        do {
          puVar3 = (ushort *)(iVar4 + 2);
          puVar1 = (ushort *)(iVar4 + iVar7);
          puVar2 = (ushort *)(iVar4 + iVar8);
          iVar4 = iVar4 + param_7 * 2;
          puVar6 = puVar5 + 1;
          *puVar5 = (short)((int)((uint)*puVar2 * 0x1323 +
                                  (uint)*puVar1 * 0x74c + (uint)*puVar3 * 0x2591 + 0x2000) >> 0xe);
          puVar5 = puVar6;
        } while (param_3 + param_5 != puVar6);
        param_1 = param_1 + param_7 * 2 * param_5 + (param_2 - param_7 * param_5) * 2;
        param_3 = param_3 + param_4;
        param_6 = local_38;
      } while (local_38 != 0);
    }
  }
  return;
}

