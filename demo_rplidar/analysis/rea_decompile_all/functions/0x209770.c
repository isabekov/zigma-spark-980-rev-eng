// rea decompile_all
// name: FUN_00209770
// address: 0x209770
// body: available
// range: 0x209770-0x2098b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00209770(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];
  
  local_44 = 0x14;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_40 = local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = 0x656e696c;
  local_40[1] = 0x735f7261;
  local_40[2] = 0x63726165;
  local_40[4] = 0x776f646e;
  local_40[3] = 0x69775f68;
  local_3c = local_44;
  *(char *)((int)local_40 + local_44) = '\0';
  uVar1 = FUN_002002f8(param_2,&local_40);
  *param_1 = CONCAT44(extraout_s1,uVar1);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = 0x15;
  local_40 = local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = 0x75676e61;
  local_40[1] = 0x5f72616c;
  local_40[2] = 0x72616573;
  local_40[4] = 0x6f646e69;
  local_40[3] = 0x775f6863;
  *(char *)(local_40 + 5) = 'w';
  local_3c = local_44;
  *(char *)((int)local_40 + local_44) = '\0';
  uVar1 = FUN_002002f8(param_2,&local_40);
  param_1[1] = CONCAT44(extraout_s1_00,uVar1);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = 0x16;
  local_40 = local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = 0x6e617262;
  local_40[1] = 0x615f6863;
  local_40[2] = 0x625f646e;
  local_40[4] = 0x7065645f;
  local_40[3] = 0x646e756f;
  *(undefined2 *)(local_40 + 5) = 0x6874;
  local_3c = local_44;
  *(char *)((int)local_40 + local_44) = '\0';
  uVar1 = FUN_00200320(param_2,&local_40);
  *(undefined4 *)(param_1 + 2) = uVar1;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
}

