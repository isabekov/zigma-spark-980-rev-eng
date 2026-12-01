// rea decompile_all
// name: FUN_0022ad84
// address: 0x22ad84
// body: available
// range: 0x22ad84-0x22ad91 inclusive
// range: 0x22ad96-0x22ae07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0022ad84(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  switch(param_3) {
  case 0:
    *param_1 = (int)&DAT_00464cb4;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    puVar6 = (undefined4 *)*param_2;
    puVar1 = operator_new(0x40);
    uVar2 = puVar6[4];
    uVar3 = puVar6[5];
    uVar4 = puVar6[6];
    uVar5 = puVar6[7];
    uVar7 = *puVar6;
    uVar8 = puVar6[2];
    uVar9 = puVar6[3];
    puVar1[1] = puVar6[1];
    *puVar1 = uVar7;
    puVar1[2] = uVar8;
    puVar1[3] = uVar9;
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
    puVar1[7] = uVar5;
    uVar2 = puVar6[9];
    puVar1[8] = puVar6[8];
    puVar1[9] = uVar2;
    uVar2 = puVar6[0xb];
    uVar3 = puVar6[0xc];
    uVar4 = puVar6[0xd];
    puVar1[10] = puVar6[10];
    puVar1[0xb] = uVar2;
    puVar1[0xc] = uVar3;
    puVar1[0xd] = uVar4;
    uVar2 = puVar6[0xe];
    uVar3 = puVar6[0xf];
    *param_1 = (int)puVar1;
    puVar1[0xe] = uVar2;
    puVar1[0xf] = uVar3;
    return 0;
  case 3:
    operator_delete((void *)*param_1);
  }
  return 0;
}

