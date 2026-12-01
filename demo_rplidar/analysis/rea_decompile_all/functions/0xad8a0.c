// rea decompile_all
// name: FUN_000ad8a0
// address: 0xad8a0
// body: available
// range: 0xad8a0-0xad953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000ad8a0(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pvVar1 = (void *)*param_1;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *param_1 = *param_2;
  *param_2 = 0;
  uVar3 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar3;
  uVar3 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar3;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[3] = param_2[3];
  param_2[3] = 0;
  uVar3 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar3;
  uVar3 = param_1[5];
  param_1[5] = param_2[5];
  param_2[5] = uVar3;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[6] = param_2[6];
  param_2[6] = 0;
  uVar3 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar3;
  uVar3 = param_1[8];
  param_1[8] = param_2[8];
  param_2[8] = uVar3;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  uVar3 = param_2[9];
  uVar4 = param_2[0xd];
  uVar2 = param_1[0xd];
  param_2[9] = param_1[9];
  param_1[9] = uVar3;
  uVar3 = param_2[10];
  param_2[10] = param_1[10];
  param_1[10] = uVar3;
  uVar3 = param_2[0xb];
  param_2[0xb] = param_1[0xb];
  param_1[0xb] = uVar3;
  uVar3 = param_2[0xc];
  param_2[0xc] = param_1[0xc];
  param_1[0xc] = uVar3;
  param_2[0xd] = uVar2;
  uVar3 = param_2[0xf];
  uVar2 = param_2[0x10];
  param_1[0xd] = uVar4;
  uVar4 = param_2[0xe];
  param_2[0xe] = param_1[0xe];
  param_1[0xf] = uVar3;
  param_1[0x10] = uVar2;
  param_1[0xe] = uVar4;
  return param_1;
}

