// rea decompile_all
// name: FUN_0016d8d4
// address: 0x16d8d4
// body: available
// range: 0x16d8d4-0x16dadd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16dada to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0016d8d4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &DAT_004644d4;
  if (param_1[0x1b] == 0) {
    iVar2 = param_1[0x32cb];
  }
  else {
    std::thread::join();
    iVar2 = param_1[0x32cb];
  }
  if (iVar2 == 0) {
    iVar2 = param_1[0x32a0];
  }
  else {
    std::thread::join();
    iVar2 = param_1[0x32a0];
  }
  if (iVar2 == 0) {
    FUN_00190648(param_1 + 0x25);
  }
  if ((void *)param_1[0x32cc] != (void *)0x0) {
    operator_delete((void *)param_1[0x32cc]);
  }
  if (param_1[0x32cb] == 0) {
    if ((code *)param_1[0x32c9] != (code *)0x0) {
      (*(code *)param_1[0x32c9])(param_1 + 12999,param_1 + 12999,3);
    }
    if ((code *)param_1[0x32c5] != (code *)0x0) {
      (*(code *)param_1[0x32c5])(param_1 + 0x32c3,param_1 + 0x32c3,3);
    }
    param_1[0x25] = &DAT_0045f424;
    param_1[0x329b] = &DAT_0045f438;
    param_1[0x2171] = &PTR_LAB_00027be4_1_00463b60;
    if ((undefined4 *)param_1[0x2193] != param_1 + 0x2195) {
      operator_delete((undefined4 *)param_1[0x2193]);
    }
    param_1[0x2171] = std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x217f));
    param_1[0x2171] = link;
    std::locale::~locale((locale *)(param_1 + 0x2178));
    param_1[0x25] = &DAT_0045f3dc;
    param_1[0x329b] = &DAT_0045f3f0;
    param_1[0x48] = &PTR_LAB_00027b88_1_00463b20;
    if ((undefined4 *)param_1[0x6a] != param_1 + 0x6c) {
      operator_delete((undefined4 *)param_1[0x6a]);
    }
    param_1[0x48] = std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x56));
    param_1[0x48] = link;
    std::locale::~locale((locale *)(param_1 + 0x4f));
    param_1[0x25] = &DAT_00463bcc;
    param_1[0x329b] = &DAT_00463be0;
    param_1[0x26] = std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x34));
    param_1[0x26] = link;
    std::locale::~locale((locale *)(param_1 + 0x2d));
    param_1[0x25] = &DAT_00463ba4;
    param_1[0x329b] = pwrite;
    std::ios_base::~ios_base((ios_base *)(param_1 + 0x329b));
    puVar1 = (undefined4 *)param_1[0x1c];
    while (puVar1 != param_1 + 0x1c) {
      puVar3 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar3;
    }
    if (param_1[0x1b] == 0) {
      if ((code *)param_1[0x10] != (code *)0x0) {
        (*(code *)param_1[0x10])(param_1 + 0xe,param_1 + 0xe,3);
      }
      if ((code *)param_1[10] != (code *)0x0) {
        (*(code *)param_1[10])(param_1 + 8,param_1 + 8,3);
      }
      operator_delete(param_1,0xcb60);
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

