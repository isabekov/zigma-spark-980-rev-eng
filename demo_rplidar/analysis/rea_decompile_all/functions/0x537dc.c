// rea decompile_all
// name: FUN_000537dc
// address: 0x537dc
// body: available
// range: 0x537dc-0x53839 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000537dc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar3 = (undefined4 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((undefined4 *)param_3[1] != (undefined4 *)*param_3) {
    puVar5 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)param_3[1];
    while( true ) {
      puVar6 = puVar7 + -4;
      if (puVar5 == puVar3) {
        FUN_000529a8(param_1,puVar7 + -2,puVar6,puVar5,param_4);
        puVar3 = (undefined4 *)*param_3;
      }
      else {
        uVar1 = puVar7[-1];
        uVar2 = *puVar6;
        uVar4 = puVar7[-3];
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puVar7[-2];
          puVar5[1] = uVar1;
          puVar5[2] = uVar2;
          puVar5[3] = uVar4;
        }
        param_1[1] = puVar5 + 4;
        puVar3 = (undefined4 *)*param_3;
      }
      if (puVar3 == puVar6) break;
      puVar5 = (undefined4 *)param_1[1];
      puVar3 = (undefined4 *)param_1[2];
      puVar7 = puVar6;
    }
  }
  return param_1;
}

