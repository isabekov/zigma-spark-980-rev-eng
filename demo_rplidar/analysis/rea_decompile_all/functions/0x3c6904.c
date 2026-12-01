// rea decompile_all
// name: FUN_003c6904
// address: 0x3c6904
// body: available
// range: 0x3c6904-0x3c6967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


filebuf * FUN_003c6904(filebuf *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  std::filebuf::filebuf(param_1);
  *(undefined ***)param_1 = &PTR_FUN_003c5bdc_1_00467098;
  std::__basic_file<char>::sys_open
            (param_1 + 0x38,param_2,param_3,&PTR_FUN_003c5bdc_1_00467098,uVar2);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 == 0) {
    return param_1;
  }
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  std::filebuf::_M_allocate_internal_buffer();
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  param_1[0x65] = (filebuf)0x0;
  param_1[0x66] = (filebuf)0x0;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}

