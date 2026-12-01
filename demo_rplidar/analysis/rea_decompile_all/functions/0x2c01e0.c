// rea decompile_all
// name: FUN_002c01e0
// address: 0x2c01e0
// body: available
// range: 0x2c01e0-0x2c0449 inclusive
// range: 0x2c0480-0x2c048f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2c0258 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c02aa to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c02f4 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c033a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c0366 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c01e0(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  char *param2;
  char *param4;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uStack_10034;
  uint uStack_10030;
  uint uStack_1002c;
  char acStack_10028 [65540];
  
  if (DAT_004e6ad4 == (code *)0x0) {
    param2 = (char *)FUN_002bfea4(*(undefined4 *)(param_1 + 0x1c));
    if (*(int *)(param_1 + 0x3c) == 0) {
      param4 = "unknown function";
    }
    else {
      param4 = *(char **)(param_1 + 0x38);
    }
    sprintf(acStack_10028,"OpenCV Error: %s (%s) in %s, file %s, line %d",param2,
            *(char **)(param_1 + 0x20),param4,*(char **)(param_1 + 0x50),*(int *)(param_1 + 0x68));
    fprintf(stderr,"%s\n",acStack_10028);
    fflush(stderr);
  }
  else {
    (*DAT_004e6ad4)(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x38),
                    *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x50),
                    *(undefined4 *)(param_1 + 0x68),DAT_004e6ad8);
  }
  if (DAT_004e68c8 != '\0') {
    uRam00000000 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2c0220);
    (*pcVar1)();
  }
  puVar2 = (undefined4 *)__cxa_allocate_exception(0x6c);
  puVar5 = *(undefined1 **)(param_1 + 4);
  puVar3 = puVar2 + 3;
  uVar4 = *(uint *)(param_1 + 8);
  *puVar2 = &DAT_00465708;
  puVar2[1] = puVar3;
  if (puVar5 != (undefined1 *)-uVar4 && puVar5 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_10034 = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      *(undefined1 *)(puVar2 + 3) = *puVar5;
    }
    else if (uVar4 != 0) goto LAB_002c0376;
  }
  else {
    puVar3 = (undefined4 *)std::__cxx11::string::_M_create(puVar2 + 1,(uint)&uStack_10034);
    puVar2[1] = puVar3;
    puVar2[3] = uStack_10034;
LAB_002c0376:
    memcpy(puVar3,puVar5,uVar4);
    puVar3 = (undefined4 *)puVar2[1];
  }
  puVar2[2] = uStack_10034;
  *(undefined1 *)((int)puVar3 + uStack_10034) = 0;
  puVar3 = puVar2 + 10;
  puVar5 = *(undefined1 **)(param_1 + 0x20);
  uVar4 = *(uint *)(param_1 + 0x24);
  puVar2[8] = puVar3;
  puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
  if (puVar5 != (undefined1 *)-uVar4 && puVar5 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_10030 = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      *(undefined1 *)(puVar2 + 10) = *puVar5;
    }
    else if (uVar4 != 0) goto LAB_002c0392;
  }
  else {
    puVar3 = (undefined4 *)std::__cxx11::string::_M_create(puVar2 + 8,(uint)&uStack_10030);
    puVar2[8] = puVar3;
    puVar2[10] = uStack_10030;
LAB_002c0392:
    memcpy(puVar3,puVar5,uVar4);
    puVar3 = (undefined4 *)puVar2[8];
  }
  puVar2[9] = uStack_10030;
  *(undefined1 *)((int)puVar3 + uStack_10030) = 0;
  puVar3 = puVar2 + 0x10;
  puVar5 = *(undefined1 **)(param_1 + 0x38);
  uVar4 = *(uint *)(param_1 + 0x3c);
  puVar2[0xe] = puVar3;
  if (puVar5 != (undefined1 *)-uVar4 && puVar5 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_1002c = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      *(undefined1 *)(puVar2 + 0x10) = *puVar5;
    }
    else if (uVar4 != 0) goto LAB_002c03ae;
  }
  else {
    puVar3 = (undefined4 *)std::__cxx11::string::_M_create(puVar2 + 0xe,(uint)&uStack_1002c);
    puVar2[0xe] = puVar3;
    puVar2[0x10] = uStack_1002c;
LAB_002c03ae:
    memcpy(puVar3,puVar5,uVar4);
    puVar3 = (undefined4 *)puVar2[0xe];
  }
  puVar2[0xf] = uStack_1002c;
  *(undefined1 *)((int)puVar3 + uStack_1002c) = 0;
  puVar3 = puVar2 + 0x16;
  puVar5 = *(undefined1 **)(param_1 + 0x50);
  uVar4 = *(uint *)(param_1 + 0x54);
  puVar2[0x14] = puVar3;
  if (puVar5 != (undefined1 *)-uVar4 && puVar5 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      *(undefined1 *)(puVar2 + 0x16) = *puVar5;
      goto LAB_002c034e;
    }
    if (uVar4 == 0) goto LAB_002c034e;
  }
  else {
    puVar3 = (undefined4 *)std::__cxx11::string::_M_create(puVar2 + 0x14,(uint)acStack_10028);
    puVar2[0x14] = puVar3;
    puVar2[0x16] = uVar4;
  }
  memcpy(puVar3,puVar5,uVar4);
  puVar3 = (undefined4 *)puVar2[0x14];
LAB_002c034e:
  puVar2[0x15] = uVar4;
  *(undefined1 *)((int)puVar3 + uVar4) = 0;
  puVar2[0x1a] = *(undefined4 *)(param_1 + 0x68);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&DAT_004656f4,FUN_002bfaa0 + 1);
}

