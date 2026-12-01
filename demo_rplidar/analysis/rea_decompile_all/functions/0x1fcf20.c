// rea decompile_all
// name: FUN_001fcf20
// address: 0x1fcf20
// body: available
// range: 0x1fcf20-0x1fd0a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fd03a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ostream * FUN_001fcf20(ostream *param_1,undefined4 *param_2,ostream *param_3)

{
  int iVar1;
  undefined4 ****__n;
  undefined4 uVar2;
  undefined4 uVar3;
  ostream *unaff_r8;
  undefined4 ****local_20 [2];
  
  iVar1 = FUN_0025a52c(*param_2,0xffffffff);
  if (iVar1 == 0) {
    FUN_002524a8(local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0xea);
    param_1 = (ostream *)FUN_0024ffcc(local_20);
    std::__ostream_insert<char,std::char_traits<char>>
              (param_1,"Check failed: lua_isstring(L_, -1) ",0x23);
    std::__ostream_insert<char,std::char_traits<char>>
              (param_1,"Top of stack is not a string value.",0x23);
LAB_001fd06a:
    __n = local_20;
    FUN_002524ee(__n);
  }
  else {
    if (param_3 == (ostream *)0x0) {
      uVar3 = *param_2;
      iVar1 = FUN_0025a52c(uVar3,0xffffffff);
      if (iVar1 == 0) {
        FUN_002524a8(local_20,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                     ,0x2d);
        param_1 = (ostream *)FUN_0024ffcc(local_20);
        std::__ostream_insert<char,std::char_traits<char>>
                  (param_1,"Check failed: lua_isstring(L, -1) ",0x22);
        std::__ostream_insert<char,std::char_traits<char>>
                  (param_1,"Top of stack is not a string value.",0x23);
        goto LAB_001fd06a;
      }
      uVar2 = FUN_0025a3c0(uVar3);
      FUN_0025ab08(uVar3,0xfff0b9d8,2,0);
      FUN_0025aa54(uVar3,0xffffffff,"string");
      FUN_0025aa54(uVar3,0xffffffff,"format");
      FUN_0025a8a4(uVar3,&DAT_003e6a3c);
      FUN_0025a498(uVar3,uVar2);
      FUN_0025af3c(uVar3,2,1,0,0);
      FUN_0025a440(uVar3,0xffffffff,uVar2);
      FUN_0025a3d0(uVar3,0xfffffffe);
      FUN_0025a3d0(uVar3,0xfffffffd);
    }
    param_3 = param_1 + 8;
    unaff_r8 = (ostream *)FUN_0025a6e4(*param_2,0xffffffff,0);
    *(ostream **)param_1 = param_3;
    if (unaff_r8 == (ostream *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    __n = (undefined4 ****)strlen((char *)unaff_r8);
    local_20[0] = __n;
    if (__n < &DAT_00000010) {
      if (__n == (undefined4 ****)0x1) {
        param_1[8] = *unaff_r8;
        goto LAB_001fcf6e;
      }
      if (__n == (undefined4 ****)0x0) goto LAB_001fcf6e;
    }
    else {
      param_3 = (ostream *)std::__cxx11::string::_M_create((uint *)param_1,(uint)local_20);
      *(ostream **)param_1 = param_3;
      *(undefined4 *****)(param_1 + 8) = local_20[0];
    }
  }
  memcpy(param_3,unaff_r8,(size_t)__n);
  param_3 = *(ostream **)param_1;
LAB_001fcf6e:
  *(undefined4 *****)(param_1 + 4) = local_20[0];
  param_3[(int)local_20[0]] = (ostream)0x0;
  FUN_0025a3d0(*param_2,0xfffffffe);
  return param_1;
}

