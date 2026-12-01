// rea decompile_all
// name: FUN_00028b64
// address: 0x28b64
// body: available
// range: 0x28b64-0x28c49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28c46 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00028b64(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = &DAT_00463bf0;
  iVar2 = std::__basic_file<char>::is_open();
  if (iVar2 != 0) {
    iVar2 = std::filebuf::close();
    if (iVar2 == 0) {
      iVar2 = (int)param_1 + *(int *)(param_1[0x11] + -0xc) + 0x44;
      std::ios::clear(iVar2,*(uint *)(iVar2 + 0x14) | 4);
    }
  }
  if (param_1[7] != 0) {
    std::thread::join();
  }
  if ((code *)param_1[0x5e] != (code *)0x0) {
    (*(code *)param_1[0x5e])(param_1 + 0x5c,param_1 + 0x5c,3);
  }
  param_1[0x11] = fprintf;
  param_1[0x34] = std::streambuf::setp;
  param_1[0x12] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x20));
  param_1[0x12] = link;
  std::locale::~locale((locale *)(param_1 + 0x19));
  uVar1 = _cfsetispeed;
  iVar2 = *(int *)(__stringstream + -0xc);
  param_1[0x11] = __stringstream;
  *(undefined4 *)((int)param_1 + iVar2 + 0x44) = uVar1;
  *(code **)(param_1 + 0x34) = pwrite;
  std::ios_base::~ios_base((ios_base *)(param_1 + 0x34));
  if ((void *)param_1[8] != (void *)0x0) {
    operator_delete((void *)param_1[8]);
  }
  if (param_1[7] != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  operator_delete(param_1,0x188);
  return param_1;
}

