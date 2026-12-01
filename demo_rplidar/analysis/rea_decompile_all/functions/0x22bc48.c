// rea decompile_all
// name: FUN_0022bc48
// address: 0x22bc48
// body: available
// range: 0x22bc48-0x22bca5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022bc48(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  
  *param_1 = 0;
  puVar6 = (undefined4 *)*param_2;
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = operator_new(0x50);
    uVar2 = puVar6[4];
    uVar3 = puVar6[5];
    uVar4 = puVar6[6];
    uVar5 = puVar6[7];
    uVar8 = puVar6[1];
    pvVar7 = (void *)*param_1;
    *puVar1 = *puVar6;
    puVar1[1] = uVar8;
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
    puVar1[7] = uVar5;
    uVar2 = puVar6[9];
    puVar1[8] = puVar6[8];
    puVar1[9] = uVar2;
    uVar2 = puVar6[0xd];
    uVar3 = puVar6[0xe];
    uVar4 = puVar6[0xf];
    puVar1[0xc] = puVar6[0xc];
    puVar1[0xd] = uVar2;
    puVar1[0xe] = uVar3;
    puVar1[0xf] = uVar4;
    uVar2 = puVar6[0x10];
    uVar3 = puVar6[0x11];
    uVar4 = puVar6[0x12];
    uVar5 = puVar6[0x13];
    *param_1 = puVar1;
    puVar1[0x10] = uVar2;
    puVar1[0x11] = uVar3;
    puVar1[0x12] = uVar4;
    puVar1[0x13] = uVar5;
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
  }
  return param_1;
}

