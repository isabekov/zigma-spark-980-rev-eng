// rea decompile_all
// name: FUN_00261b80
// address: 0x261b80
// body: available
// range: 0x261b80-0x261be5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00261b80(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  
  if (param_4 + -1 + (uint)(param_3 != 0) == 0 && param_3 - 1U < *(uint *)(param_2 + 8)) {
    puVar4 = (undefined4 *)(*(int *)(param_2 + 0xc) + (param_3 + 0xfffffff) * 0x10);
  }
  else {
    puVar4 = (undefined4 *)FUN_0026180c(param_2);
  }
  if (puVar4 == &DAT_003ed430) {
    local_28 = 0x13;
    local_30 = param_3;
    iStack_2c = param_4;
    puVar4 = (undefined4 *)FUN_00261da8(param_1,param_2,&local_30);
  }
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *puVar4 = *param_5;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = uVar3;
  return;
}

