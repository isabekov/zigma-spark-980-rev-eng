// rea decompile_all
// name: FUN_001fe5e0
// address: 0x1fe5e0
// body: available
// range: 0x1fe5e0-0x1fe993 inclusive
// range: 0x1fe99e-0x1fe9d7 inclusive
// range: 0x1fe9f2-0x1fe9fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fe786 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe824 to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe854 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe85c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe9d4 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe9fa to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001fe5e0(undefined1 *param_1)

{
  uint **__src;
  uint ***__n;
  int iVar1;
  uint *puVar2;
  uint ***__s;
  uint ****__n_00;
  uint ****ppppuVar3;
  ostream *poVar4;
  undefined4 uVar5;
  uint ****__dest;
  uint *puVar6;
  uint uVar7;
  uint ***unaff_r9;
  uint ***unaff_r10;
  uint ****ppppuVar8;
  int local_a4 [3];
  undefined4 local_98;
  uint ***local_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  uint ****local_80;
  uint ****local_7c;
  uint ****local_78 [4];
  uint **local_68;
  uint ***local_64;
  uint *apuStack_60 [4];
  undefined1 *local_50;
  int local_4c;
  undefined1 local_48 [16];
  uint ****local_38;
  uint ***local_34;
  uint ***local_30;
  uint ***pppuStack_2c;
  uint ***pppuStack_28;
  uint ***pppuStack_24;
  
  local_a4[0] = FUN_0025a3c0();
  local_a4[1] = 1;
  if ((local_a4[0] == 1) ||
     (local_50 = (undefined1 *)FUN_001fd244(local_a4,local_a4 + 1,"lua_gettop(L) == 1"),
     local_50 == (undefined1 *)0x0)) {
    iVar1 = FUN_0025a52c(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_002524a8(&local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x1ad);
      poVar4 = (ostream *)FUN_0024ffcc(&local_38);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Check failed: lua_isstring(L, -1) ",0x22);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"include takes a filename.",0x19);
    }
    else {
      FUN_0025a8a4(param_1,&DAT_003e67bc);
      FUN_0025a9fc(param_1,0xfff0b9d8);
      iVar1 = FUN_0025a4b0(param_1,0xffffffff);
      if (iVar1 == 0) {
        FUN_0025a3d0(param_1,0xfffffffe);
      }
      else {
        puVar2 = (uint *)FUN_0025a7a0(param_1,0xffffffff);
        FUN_0025a3d0(param_1,0xfffffffe);
        if (puVar2 != (uint *)0x0) {
          __s = (uint ***)FUN_0025a6e4(param_1,0xffffffff,0);
          ppppuVar8 = (uint ****)&local_80;
          local_80 = (uint ****)local_78;
          if (__s == (uint ***)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          __n_00 = (uint ****)strlen((char *)__s);
          local_38 = __n_00;
          if ((uint ****)0xf < __n_00) goto LAB_001fe7b8;
          ppppuVar3 = (uint ****)local_78;
          if (__n_00 == (uint ****)0x1) {
            local_78[0] = (uint ****)CONCAT31(local_78[0]._1_3_,*(char *)__s);
          }
          else if (__n_00 != (uint ****)0x0) {
            goto LAB_001fe7c8;
          }
          do {
            local_7c = local_38;
            *(char *)((int)ppppuVar3 + (int)local_38) = '\0';
            __s = &local_68;
            (**(code **)(*(int *)puVar2[2] + 8))(__s,(int *)puVar2[2],ppppuVar8);
            ppppuVar3 = (uint ****)FUN_001fe450(puVar2[0xb],puVar2[0xc],__s,0);
            __n = local_64;
            __src = local_68;
            __n_00 = (uint ****)puVar2[0xc];
            if (__n_00 == ppppuVar3) {
              if (__n_00 == (uint ****)puVar2[0xd]) {
                FUN_0002f0c8(puVar2 + 0xb,__s);
              }
              else {
                uVar7 = 0;
                if (__n_00 != (uint ****)0x0) {
                  __dest = __n_00 + 2;
                  *__n_00 = (uint ***)__dest;
                  if (local_68 != (uint **)-(int)local_64 && local_68 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_logic_error("basic_string::_M_construct null not valid");
                  }
                  local_94 = local_64;
                  if (local_64 < (uint ***)0x10) {
                    if (local_64 == (uint ***)0x1) {
                      *(char *)(__n_00 + 2) = *(char *)local_68;
                    }
                    else if (local_64 != (uint ***)0x0) goto LAB_001fe9ac;
                  }
                  else {
                    __dest = (uint ****)
                             std::__cxx11::string::_M_create((uint *)ppppuVar3,(uint)&local_94);
                    *__n_00 = (uint ***)__dest;
                    __n_00[2] = local_94;
LAB_001fe9ac:
                    memcpy(__dest,__src,(size_t)__n);
                    __dest = (uint ****)*__n_00;
                  }
                  __n_00[1] = local_94;
                  *(char *)((int)__dest + (int)local_94) = '\0';
                  uVar7 = puVar2[0xc];
                  __s = local_94;
                }
                __n_00 = (uint ****)(uVar7 + 0x18);
                puVar2[0xc] = (uint)__n_00;
              }
              FUN_0025a3d0(param_1,0xfffffffe);
              local_a4[2] = FUN_0025a3c0(param_1);
              local_98 = 0;
              if ((local_a4[2] == 0) ||
                 (local_38 = (uint ****)FUN_001fd244(local_a4 + 2,&local_98,"lua_gettop(L) == 0"),
                 local_38 == (uint ****)0x0)) {
                (**(code **)(*(int *)puVar2[2] + 0xc))(&local_38,(int *)puVar2[2],ppppuVar8);
                uVar5 = FUN_00265a94(param_1,local_38,local_34,local_68,0);
                FUN_001fd350(param_1,uVar5);
                uVar5 = FUN_0025af80(param_1,0,0xffffffff,0,0,0);
                FUN_001fd350(param_1,uVar5);
                uVar5 = FUN_0025a3c0(param_1);
                if (local_38 != &local_30) {
                  operator_delete(local_38);
                }
                if (local_68 != apuStack_60) {
                  operator_delete(local_68);
                }
                if ((uint *****)local_80 != local_78) {
                  operator_delete(local_80);
                }
                return uVar5;
              }
              param_1 = auStack_88;
              FUN_002524ca(param_1,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                           ,0x1c1,&local_38);
              FUN_0024ffcc(param_1);
            }
            else {
              local_4c = 0;
              local_48[0] = 0;
              local_50 = local_48;
              std::__cxx11::string::reserve((uint)&local_50);
              if (0x7fffffffU - local_4c < 0x11) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("basic_string::append");
              }
              std::__cxx11::string::_M_append((char *)&local_50,0x3e6678);
              std::__cxx11::string::_M_append((char *)&local_50,(uint)local_68);
              if (0x7fffffffU - local_4c < 0x36) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("basic_string::append");
              }
              __n_00 = (uint ****)std::__cxx11::string::_M_append((char *)&local_50,0x3e668c);
              ppppuVar8 = &local_30;
              ppppuVar3 = __n_00 + 2;
              local_38 = (uint ****)*__n_00;
              if (local_38 == ppppuVar3) {
                local_30 = *ppppuVar3;
                pppuStack_28 = __n_00[4];
                pppuStack_24 = __n_00[5];
                pppuStack_2c = __n_00[3];
                __s = (uint ***)(local_48 + 0x28);
                local_38 = ppppuVar8;
              }
              else {
                local_30 = __n_00[2];
              }
              local_34 = __n_00[1];
              *__n_00 = (uint ***)ppppuVar3;
              *(char *)(__n_00 + 2) = '\0';
              __n_00[1] = (uint ***)0x0;
              if (local_50 != local_48) {
                operator_delete(local_50);
              }
              puVar6 = (uint *)puVar2[0xb];
              puVar2 = (uint *)puVar2[0xc];
              if (puVar2 != puVar6) {
                __n_00 = (uint ****)&local_38;
                __s = (uint ***)&DAT_7fffffff;
                do {
                  std::__cxx11::string::_M_append((char *)__n_00,*puVar6);
                  if (local_34 == (uint ***)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_length_error("basic_string::append");
                  }
                  std::__cxx11::string::_M_append((char *)__n_00,0x3cc410);
                  puVar6 = puVar6 + 6;
                } while (puVar2 != puVar6);
              }
              param_1 = auStack_90;
              FUN_002524a8(param_1,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                           ,0x1bd);
              poVar4 = (ostream *)FUN_0024ffcc(param_1);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar4,(char *)local_38,(int)local_34);
            }
            FUN_002524ee(param_1);
LAB_001fe7b8:
            local_80 = (uint ****)std::__cxx11::string::_M_create((uint *)ppppuVar8,(uint)&local_38)
            ;
            local_78[0] = local_38;
            ppppuVar3 = local_80;
LAB_001fe7c8:
            memcpy(ppppuVar3,__s,(size_t)__n_00);
            ppppuVar3 = local_80;
          } while( true );
        }
      }
      FUN_002524a8(&local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x4d);
      poVar4 = (ostream *)FUN_0024ffcc(&local_38);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Check failed: return_value != nullptr ",0x26);
    }
  }
  else {
    FUN_002524ca(&local_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0x1ac,&local_50);
    FUN_0024ffcc(&local_38);
  }
  FUN_002524ee(&local_38);
  if (local_38 != (uint ****)unaff_r10) {
    operator_delete(local_38);
  }
  if (local_68 != apuStack_60) {
    operator_delete(local_68);
  }
  if (local_80 != (uint ****)unaff_r9) {
    operator_delete(local_80);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}

