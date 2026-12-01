// rea decompile_all
// name: FUN_00028498
// address: 0x28498
// body: available
// range: 0x28498-0x28637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28634 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00028498(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x32a4) = 1;
  *param_1 = &PTR_FUN_00028830_1_0045f448;
  if (param_1[0x32a3] == 0) {
    iVar1 = param_1[0x3286];
  }
  else {
    std::thread::join();
    iVar1 = param_1[0x3286];
  }
  if (iVar1 == 0) {
    FUN_00190648(param_1 + 0xb);
  }
  if ((void *)param_1[0x32ab] != (void *)0x0) {
    operator_delete((void *)param_1[0x32ab]);
  }
  if (param_1[0x32a3] != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  param_1[0xb] = &DAT_0045f424;
  param_1[0x3281] = &DAT_0045f438;
  param_1[0x2157] = &PTR_LAB_00027be4_1_00463b60;
  if ((undefined4 *)param_1[0x2179] != param_1 + 0x217b) {
    operator_delete((undefined4 *)param_1[0x2179]);
  }
  param_1[0x2157] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x2165));
  param_1[0x2157] = link;
  std::locale::~locale((locale *)(param_1 + 0x215e));
  param_1[0xb] = &DAT_0045f3dc;
  param_1[0x3281] = &DAT_0045f3f0;
  param_1[0x2e] = &PTR_LAB_00027b88_1_00463b20;
  if ((undefined4 *)param_1[0x50] != param_1 + 0x52) {
    operator_delete((undefined4 *)param_1[0x50]);
  }
  param_1[0x2e] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x3c));
  param_1[0x2e] = link;
  std::locale::~locale((locale *)(param_1 + 0x35));
  param_1[0xb] = &DAT_00463bcc;
  param_1[0x3281] = &DAT_00463be0;
  param_1[0xc] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x1a));
  param_1[0xc] = link;
  std::locale::~locale((locale *)(param_1 + 0x13));
  param_1[0xb] = &DAT_00463ba4;
  param_1[0x3281] = pwrite;
  std::ios_base::~ios_base((ios_base *)(param_1 + 0x3281));
  if ((code *)param_1[9] != (code *)0x0) {
    (*(code *)param_1[9])(param_1 + 7,param_1 + 7,3);
  }
  operator_delete(param_1,0xcad0);
  return param_1;
}

