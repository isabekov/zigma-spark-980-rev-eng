// rea decompile_all
// name: FUN_001bf0b0
// address: 0x1bf0b0
// body: available
// range: 0x1bf0b0-0x1bf169 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001bf0b0(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  
  uVar3 = *param_2;
  pvVar1 = (void *)param_1[1];
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  uVar5 = param_2[1];
  *param_1 = uVar3;
  param_1[1] = uVar5;
  param_2[1] = 0;
  uVar3 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar3;
  uVar3 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar3;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[4];
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[4] = param_2[4];
  param_2[4] = 0;
  uVar3 = param_1[5];
  param_1[5] = param_2[5];
  param_2[5] = uVar3;
  uVar3 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar3;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  while (pvVar1 != (void *)0x0) {
    FUN_0003226c(param_1 + 7,*(undefined4 *)((int)pvVar1 + 0xc));
    pvVar6 = *(void **)((int)pvVar1 + 8);
    operator_delete(pvVar1);
    pvVar1 = pvVar6;
  }
  puVar4 = param_1 + 8;
  param_1[9] = 0;
  param_1[10] = puVar4;
  param_1[0xb] = puVar4;
  iVar2 = param_2[9];
  param_1[0xc] = 0;
  if (iVar2 != 0) {
    param_1[9] = iVar2;
    uVar3 = param_2[0xc];
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    *(undefined4 **)(iVar2 + 4) = puVar4;
    param_2[9] = 0;
    param_2[10] = param_2 + 8;
    param_2[0xb] = param_2 + 8;
    param_1[0xc] = uVar3;
    param_2[0xc] = 0;
  }
  uVar7 = param_2[0xf];
  uVar3 = param_2[0x10];
  uVar5 = param_2[0x11];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar5;
  return param_1;
}

