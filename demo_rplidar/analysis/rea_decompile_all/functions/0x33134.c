// rea decompile_all
// name: FUN_00033134
// address: 0x33134
// body: available
// range: 0x33134-0x332f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00033134(char *param_1,float *param_2)

{
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 *local_a8 [2];
  undefined1 auStack_a0 [16];
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  *(char **)param_1 = param_1 + 8;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_c0,vsnprintf,0x3a,"%f",(double)*param_2);
  std::__cxx11::string::_M_append(param_1,(uint)local_c0[0]);
  if (local_c0[0] != auStack_b8) {
    operator_delete(local_c0[0]);
  }
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_a8,vsnprintf,0x3a,"%f",(double)param_2[1]);
  std::__cxx11::string::_M_append(param_1,(uint)local_a8[0]);
  if (local_a8[0] != auStack_a0) {
    operator_delete(local_a8[0]);
  }
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_90,vsnprintf,0x3a,"%f",(double)param_2[2]);
  std::__cxx11::string::_M_append(param_1,(uint)local_90[0]);
  if (local_90[0] != auStack_88) {
    operator_delete(local_90[0]);
  }
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_78,vsnprintf,0x3a,"%f",(double)param_2[7]);
  std::__cxx11::string::_M_append(param_1,(uint)local_78[0]);
  if (local_78[0] != auStack_70) {
    operator_delete(local_78[0]);
  }
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_60,vsnprintf,0x3a,"%f",(double)param_2[4]);
  std::__cxx11::string::_M_append(param_1,(uint)local_60[0]);
  if (local_60[0] != auStack_58) {
    operator_delete(local_60[0]);
  }
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_48,vsnprintf,0x3a,"%f",(double)param_2[5]);
  std::__cxx11::string::_M_append(param_1,(uint)local_48[0]);
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  std::__cxx11::string::append(param_1);
  FUN_000279c0(local_30,vsnprintf,0x3a,"%f",(double)param_2[6]);
  std::__cxx11::string::_M_append(param_1,(uint)local_30[0]);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  std::__cxx11::string::append(param_1);
  return param_1;
}

