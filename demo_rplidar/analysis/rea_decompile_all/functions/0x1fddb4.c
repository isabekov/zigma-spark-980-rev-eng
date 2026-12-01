// rea decompile_all
// name: FUN_001fddb4
// address: 0x1fddb4
// body: available
// range: 0x1fddb4-0x1fdebf inclusive
// range: 0x1fdeca-0x1fdecd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fdeb2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001fddb4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t __n;
  ostream *poVar3;
  uint *puVar4;
  uint *__dest;
  char *local_2c;
  size_t local_28 [2];
  
  iVar1 = FUN_0025a4b0(*param_2,0xffffffff);
  if (iVar1 != 5) {
    FUN_002524a8(local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0x74);
    poVar3 = (ostream *)FUN_0024ffcc(local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"Check failed: lua_istable(L, -1) ",0x21);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"Topmost item on Lua stack is not a table!",0x29);
    FUN_002524ee(local_28);
LAB_001fdeae:
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0025a824(uVar2);
  do {
    while( true ) {
      do {
        iVar1 = FUN_0025b1ac(*param_2,0xfffffffe);
        if (iVar1 == 0) {
          return param_1;
        }
        FUN_0025a3d0(*param_2,0xfffffffe);
        iVar1 = FUN_0025a50c(*param_2,0xffffffff);
      } while (iVar1 != 0);
      __s = (char *)FUN_0025a6e4(*param_2,0xffffffff,0);
      puVar4 = (uint *)param_1[1];
      local_2c = __s;
      if (puVar4 != (uint *)param_1[2]) break;
      FUN_001fdc0c(param_1,&local_2c);
    }
    iVar1 = 0;
    if (puVar4 != (uint *)0x0) {
      __dest = puVar4 + 2;
      *puVar4 = (uint)__dest;
      if (__s == (char *)0x0) goto LAB_001fdeae;
      __n = strlen(__s);
      local_28[0] = __n;
      if (__n < 0x10) {
        if (__n == 1) {
          *(char *)(puVar4 + 2) = *__s;
        }
        else if (__n != 0) goto LAB_001fde64;
      }
      else {
        __dest = (uint *)std::__cxx11::string::_M_create(puVar4,(uint)local_28);
        *puVar4 = (uint)__dest;
        puVar4[2] = local_28[0];
LAB_001fde64:
        memcpy(__dest,__s,__n);
        __dest = (uint *)*puVar4;
      }
      puVar4[1] = local_28[0];
      *(undefined1 *)((int)__dest + local_28[0]) = 0;
      iVar1 = param_1[1];
    }
    param_1[1] = iVar1 + 0x18;
  } while( true );
}

