// rea decompile_all
// name: FUN_001132c0
// address: 0x1132c0
// body: available
// range: 0x1132c0-0x113395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001132c0(int param_1,int *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [5];
  
  local_40 = local_38;
  FUN_00101944(&local_40,*param_2,*param_2 + param_2[1]);
  FUN_0011234c(param_1,&local_40);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  fVar2 = *(float *)(param_1 + 0x2c);
  local_40 = (undefined4 *)0x0;
  fVar1 = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30);
  fVar3 = fVar2 - *(float *)(param_1 + 0x34);
  local_3c = 0;
  local_38[0] = 0;
  local_50 = (*(float *)(param_1 + 0x28) + fVar1) * 0.5;
  local_4c = (fVar2 + fVar3) * 0.5;
  FUN_0007a854(&local_40,&local_50);
  local_44 = fVar2 * 1.5;
  local_48 = local_50;
  FUN_0010c3c4(&local_40,&local_48);
  local_48 = fVar1 * 1.5;
  local_44 = local_4c;
  FUN_0010c3c4(&local_40,&local_48);
  local_48 = fVar1;
  local_44 = fVar3;
  FUN_0010c3c4(&local_40,&local_48);
  FUN_0010cbcc(param_1,&local_40,param_3);
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  return;
}

