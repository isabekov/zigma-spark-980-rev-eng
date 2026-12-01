// rea decompile_all
// name: FUN_002445fc
// address: 0x2445fc
// body: available
// range: 0x2445fc-0x244713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002445fc(undefined4 param_1)

{
  undefined4 uVar1;
  int local_54;
  int *local_50;
  int local_4c;
  int local_48 [4];
  
  local_54 = 0x10;
  local_50 = local_48;
  local_50 = (int *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
  local_48[0] = local_54;
  *local_50 = 0x5f78616d;
  local_50[1] = 0x656d6974;
  local_50[2] = 0x6365735f;
  local_50[3] = 0x73646e6f;
  local_4c = local_54;
  *(char *)((int)local_50 + local_54) = '\0';
  uVar1 = FUN_002002f8(param_1,&local_50);
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  local_54 = 0x13;
  local_50 = local_48;
  local_50 = (int *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
  local_48[0] = local_54;
  *local_50 = 0x5f78616d;
  local_50[1] = 0x74736964;
  local_50[2] = 0x65636e61;
  local_50[3] = 0x74656d5f;
  *(undefined2 *)(local_50 + 4) = 0x7265;
  *(char *)((int)local_50 + 0x12) = 's';
  local_4c = local_54;
  *(char *)((int)local_50 + local_54) = '\0';
  FUN_002002f8(param_1,&local_50);
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  local_54 = 0x11;
  local_50 = local_48;
  local_50 = (int *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
  local_48[0] = local_54;
  *local_50 = 0x5f78616d;
  local_50[1] = 0x6c676e61;
  *(char *)(local_50 + 4) = 's';
  local_50[2] = 0x61725f65;
  local_50[3] = 0x6e616964;
  local_4c = local_54;
  *(char *)((int)local_50 + local_54) = '\0';
  FUN_002002f8(param_1,&local_50);
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return uVar1;
}

