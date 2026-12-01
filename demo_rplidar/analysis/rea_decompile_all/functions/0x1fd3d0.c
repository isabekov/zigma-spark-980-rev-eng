// rea decompile_all
// name: FUN_001fd3d0
// address: 0x1fd3d0
// body: available
// range: 0x1fd3d0-0x1fd57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fd512 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001fd3d0(undefined4 param_1)

{
  int iVar1;
  char *__s;
  undefined1 *__n;
  undefined1 **ppuVar2;
  ostream *poVar3;
  int *piVar4;
  code *pcVar5;
  int local_60 [2];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 **local_40;
  undefined1 *local_3c;
  undefined1 *local_38 [5];
  
  local_60[0] = FUN_0025a3c0();
  local_60[1] = 1;
  if (local_60[0] == 1) {
LAB_001fd3e8:
    iVar1 = FUN_0025a52c(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_002524a8(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x1cf);
      poVar3 = (ostream *)FUN_0024ffcc(&local_40);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"Check failed: lua_isstring(L, -1) ",0x22);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"read takes a filename.",0x16);
    }
    else {
      FUN_0025a8a4(param_1,&DAT_003e67bc);
      FUN_0025a9fc(param_1,0xfff0b9d8);
      iVar1 = FUN_0025a4b0(param_1,0xffffffff);
      if (iVar1 == 0) {
        FUN_0025a3d0(param_1,0xfffffffe);
      }
      else {
        iVar1 = FUN_0025a7a0(param_1,0xffffffff);
        FUN_0025a3d0(param_1,0xfffffffe);
        if (iVar1 != 0) {
          piVar4 = *(int **)(iVar1 + 8);
          pcVar5 = *(code **)(*piVar4 + 0xc);
          __s = (char *)FUN_0025a6e4(param_1,0xffffffff,0);
          local_40 = local_38;
          if (__s != (char *)0x0) {
            __n = (undefined1 *)strlen(__s);
            local_58[0] = __n;
            if (__n < (undefined1 *)0x10) {
              ppuVar2 = local_38;
              if (__n == (undefined1 *)0x1) {
                local_38[0] = (undefined1 *)CONCAT31(local_38[0]._1_3_,*__s);
                goto LAB_001fd476;
              }
              if (__n == (undefined1 *)0x0) goto LAB_001fd476;
            }
            else {
              ppuVar2 = (undefined1 **)
                        std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_58);
              local_38[0] = local_58[0];
              local_40 = ppuVar2;
            }
            memcpy(ppuVar2,__s,(size_t)__n);
            ppuVar2 = local_40;
LAB_001fd476:
            *(undefined1 *)((int)ppuVar2 + (int)local_58[0]) = 0;
            local_3c = local_58[0];
            (*pcVar5)(local_58,piVar4,&local_40);
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            FUN_0025a8a4(param_1,local_58[0]);
            if (local_58[0] != auStack_50) {
              operator_delete(local_58[0]);
            }
            return 1;
          }
          goto LAB_001fd50e;
        }
      }
      FUN_002524a8(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x4d);
      poVar3 = (ostream *)FUN_0024ffcc(&local_40);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"Check failed: return_value != nullptr ",0x26);
    }
  }
  else {
    local_58[0] = (undefined1 *)FUN_001fd244(local_60,local_60 + 1,"lua_gettop(L) == 1");
    if (local_58[0] == (undefined1 *)0x0) goto LAB_001fd3e8;
    FUN_002524ca(&local_40,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0x1ce,local_58);
    FUN_0024ffcc(&local_40);
  }
  FUN_002524ee(&local_40);
LAB_001fd50e:
                    /* WARNING: Subroutine does not return */
  std::__throw_logic_error("basic_string::_M_construct null not valid");
}

