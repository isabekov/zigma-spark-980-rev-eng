// rea decompile_all
// name: FUN_0022af58
// address: 0x22af58
// body: available
// range: 0x22af58-0x22af65 inclusive
// range: 0x22af6a-0x22aff1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0022af58(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_00464cdc;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    param_2 = (undefined4 *)*param_2;
    puVar1 = operator_new(0x60);
    iVar3 = param_2[2];
    *puVar1 = *param_2;
    puVar1[1] = puVar1 + 3;
    FUN_0022aee4(puVar1 + 1,param_2[1],iVar3 + param_2[1]);
    uVar2 = param_2[9];
    uVar4 = param_2[10];
    uVar5 = param_2[0xb];
    puVar1[8] = param_2[8];
    puVar1[9] = uVar2;
    puVar1[10] = uVar4;
    puVar1[0xb] = uVar5;
    uVar2 = param_2[0xd];
    puVar1[0xc] = param_2[0xc];
    puVar1[0xd] = uVar2;
    uVar2 = param_2[0x11];
    uVar4 = param_2[0x12];
    uVar5 = param_2[0x13];
    puVar1[0x10] = param_2[0x10];
    puVar1[0x11] = uVar2;
    puVar1[0x12] = uVar4;
    puVar1[0x13] = uVar5;
    uVar2 = param_2[0x14];
    uVar4 = param_2[0x15];
    uVar5 = param_2[0x16];
    uVar6 = param_2[0x17];
    *param_1 = puVar1;
    puVar1[0x14] = uVar2;
    puVar1[0x15] = uVar4;
    puVar1[0x16] = uVar5;
    puVar1[0x17] = uVar6;
    return 0;
  case 3:
    pvVar7 = (void *)*param_1;
    if (pvVar7 != (void *)0x0) {
      if (*(void **)((int)pvVar7 + 4) != (void *)((int)pvVar7 + 0xc)) {
        operator_delete(*(void **)((int)pvVar7 + 4));
      }
      operator_delete(pvVar7);
    }
  }
  return 0;
}

