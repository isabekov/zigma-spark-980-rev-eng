// rea decompile_all
// name: FUN_0025a340
// address: 0x25a340
// body: available
// range: 0x25a340-0x25a37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a340(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_1 + 0xc) + param_3 * -0x10;
    *(int *)(param_1 + 0xc) = iVar4;
    if (0 < param_3) {
      iVar7 = 0;
      puVar6 = *(undefined4 **)(param_2 + 0xc);
      while( true ) {
        puVar5 = (undefined4 *)(iVar4 + iVar7 * 0x10);
        iVar7 = iVar7 + 1;
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        puVar6[3] = puVar5[3];
        puVar6[2] = uVar3;
        puVar6[1] = uVar2;
        *puVar6 = uVar1;
        *(undefined4 **)(param_2 + 0xc) = puVar6 + 4;
        if (param_3 == iVar7) break;
        iVar4 = *(int *)(param_1 + 0xc);
        puVar6 = puVar6 + 4;
      }
    }
  }
  return;
}

