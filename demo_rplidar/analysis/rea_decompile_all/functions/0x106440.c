// rea decompile_all
// name: FUN_00106440
// address: 0x106440
// body: available
// range: 0x106440-0x106535 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106440(int param_1,undefined4 param_2)

{
  ostream *poVar1;
  void *pvVar2;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_0024f8a8(&local_24,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x17e6);
  poVar1 = (ostream *)FUN_0024ffcc(&local_24);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"DynamicCleaning::set_info_map(",0x1e);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x28));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x2c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")[",2);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x30));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x34));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"]",1);
  FUN_0024ff84(&local_24);
  local_34 = *(float *)(param_1 + 0x28);
  local_30 = *(float *)(param_1 + 0x2c);
  local_2c = *(float *)(param_1 + 0x30) + local_34;
  local_28 = local_30 - *(float *)(param_1 + 0x34);
  FUN_00106298(&local_24,param_1,param_2,&local_34,&local_2c);
  pvVar2 = *(void **)(param_1 + 0x38);
  *(void **)(param_1 + 0x38) = local_24;
  *(undefined4 *)(param_1 + 0x3c) = local_20;
  *(undefined4 *)(param_1 + 0x40) = local_1c;
  local_24 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
  }
  return;
}

