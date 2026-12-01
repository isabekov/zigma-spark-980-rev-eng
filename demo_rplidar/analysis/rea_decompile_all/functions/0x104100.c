// rea decompile_all
// name: FUN_00104100
// address: 0x104100
// body: available
// range: 0x104100-0x104187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00104100(int param_1)

{
  int iVar1;
  float fVar2;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_14;
  
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_48 = (void *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (void *)0x0;
  local_38 = 0;
  local_34 = 0;
  if (*(int *)(param_1 + 0xd8) != 0) {
    iVar1 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_54);
    if (iVar1 != 0) {
      fVar2 = (float)FUN_00103ed8(param_1,&local_54);
      *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + 1;
      if (*(float *)(param_1 + 0x16c) < fVar2) {
        *(float *)(param_1 + 0x16c) = fVar2;
      }
      if (*(float *)(param_1 + 0x170) < local_14) {
        *(float *)(param_1 + 0x170) = local_14;
      }
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
    }
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  return 1;
}

