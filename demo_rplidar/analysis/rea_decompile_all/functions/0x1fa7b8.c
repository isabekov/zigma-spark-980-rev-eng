// rea decompile_all
// name: FUN_001fa7b8
// address: 0x1fa7b8
// body: available
// range: 0x1fa7b8-0x1fa885 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001fa7b8(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if ((param_3 < 0) || (param_2[1] <= param_3)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else if (param_3 == 0) {
    (**(code **)(*param_2 + 0x1c))(param_1,param_2);
  }
  else if (param_2[1] + -1 == param_3) {
    (**(code **)(*param_2 + 0x18))(param_1,param_2);
  }
  else {
    iVar1 = FUN_001fa434(param_2,param_3 + -1);
    puVar7 = *(undefined4 **)(iVar1 + 0x18);
    uVar2 = *puVar7;
    uVar4 = puVar7[1];
    uVar6 = puVar7[2];
    uVar8 = puVar7[3];
    uVar3 = puVar7[4];
    uVar5 = puVar7[5];
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x18);
    operator_delete(puVar7,0x1c);
    param_2[1] = param_2[1] + -1;
    *(undefined1 *)(param_2 + 6) = 0;
    *param_1 = uVar2;
    param_1[1] = uVar4;
    param_1[2] = uVar6;
    param_1[3] = uVar8;
    param_1[4] = uVar3;
    param_1[5] = uVar5;
  }
  return param_1;
}

