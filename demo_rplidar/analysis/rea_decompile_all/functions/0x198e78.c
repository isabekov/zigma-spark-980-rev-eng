// rea decompile_all
// name: FUN_00198e78
// address: 0x198e78
// body: available
// range: 0x198e78-0x19970b inclusive
// range: 0x19972c-0x19975b inclusive
// range: 0x1997ac-0x1999c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x198f52 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x198fe0 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1991e2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x199400 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x199498 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x199530 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x199708 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1999
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00198e78(int param_1)

{
  code **ppcVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  char *__s;
  size_t sVar7;
  undefined4 uVar8;
  invalid_argument *this;
  code *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  uint *local_1b0;
  ios_base *local_1ac;
  code **local_1a8;
  undefined1 *local_1a4;
  locale *local_194;
  code *local_164;
  uint local_160;
  uint local_15c;
  code **local_158;
  code *local_154;
  code *local_150 [4];
  uint *local_140;
  uint local_13c;
  uint local_138 [4];
  uint *local_128;
  uint local_124;
  uint local_120 [4];
  uint *local_110;
  uint local_10c;
  uint local_108 [4];
  code *local_f8 [2];
  code *local_f0 [4];
  uint local_e0;
  undefined1 *local_dc;
  uint local_d8;
  undefined4 local_d4;
  locale alStack_d0 [4];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  code *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(param_1 + 8) == 0) {
    this = (invalid_argument *)__cxa_allocate_exception(8);
    std::invalid_argument::invalid_argument(this,"Empty port is invalid.");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,&std::invalid_argument::typeinfo,std::invalid_argument::~invalid_argument);
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    uVar8 = __cxa_allocate_exception(0x1c);
    FUN_00197080(uVar8,"Serial port already open.");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar8,&DAT_00464770,&LAB_001969e0_1);
  }
  iVar3 = open(*(char **)(param_1 + 4),0x902);
  *(int *)(param_1 + 0x1c) = iVar3;
  if (iVar3 != -1) {
    FUN_00198140(param_1);
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  piVar4 = __errno_location();
  iVar3 = *piVar4;
  if (iVar3 == 4) {
    FUN_00198e78(param_1);
    return;
  }
  if ((iVar3 < 4) || (1 < iVar3 - 0x17U)) {
    puVar5 = (undefined4 *)__cxa_allocate_exception(0x3c);
    local_164 = (code *)0x51;
    local_158 = local_150;
    local_158 = (code **)std::__cxx11::string::_M_create((uint *)&local_158,(uint)&local_164);
    puVar11 = puVar5 + 3;
    local_150[0] = local_164;
    memcpy(local_158,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",0x51)
    ;
    ppcVar1 = local_158;
    pcVar14 = local_164;
    local_154 = local_164;
    *(code *)((int)local_158 + (int)local_164) = (code)0x0;
    iVar3 = *piVar4;
    *puVar5 = &DAT_00462684;
    puVar5[1] = puVar11;
    if (local_158 != (code **)-(int)local_164 && local_158 == (code **)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_f8[0] = local_164;
    if (local_164 < (code *)0x10) {
      if (local_164 == (code *)0x1) {
        *(undefined1 *)(puVar5 + 3) = *(undefined1 *)local_158;
      }
      else if (local_164 != (code *)0x0) goto LAB_001997bc;
    }
    else {
      puVar11 = (undefined4 *)std::__cxx11::string::_M_create(puVar5 + 1,(uint)local_f8);
      puVar5[1] = puVar11;
      puVar5[3] = local_f8[0];
LAB_001997bc:
      memcpy(puVar11,ppcVar1,(size_t)pcVar14);
      puVar11 = (undefined4 *)puVar5[1];
    }
    puVar5[2] = local_f8[0];
    *(code *)((int)puVar11 + (int)local_f8[0]) = (code)0x0;
    puVar5[7] = 0x99;
    puVar5[0xe] = iVar3;
    puVar5[8] = puVar5 + 10;
    puVar5[9] = 0;
    *(undefined1 *)(puVar5 + 10) = 0;
    std::ios_base::ios_base((ios_base *)local_b0);
    pcVar14 = _pthread_mutexattr_destroy;
    local_3c = 0;
    local_40 = 0;
    local_3b = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_b0[0] = pwrite;
    local_f8[0] = _pthread_mutexattr_destroy;
    *(undefined4 *)((int)local_f8 + *(int *)(_pthread_mutexattr_destroy + -0xc)) =
         ___throw_bad_alloc;
    local_f8[1] = (code *)0x0;
    std::ios::init((streambuf *)((int)local_f8 + *(int *)(pcVar14 + -0xc)));
    iVar12 = *(int *)(__M_insert<long_long> + -0xc);
    *(undefined4 *)((ostream *)local_f0 + iVar12) = ___throw_bad_function_call;
    std::ios::init((streambuf *)((ostream *)local_f0 + iVar12));
    *(undefined4 *)((int)local_f8 + *(int *)(_clock + -0xc)) = _strncmp;
    local_f8[0] = sincosf;
    local_b0[0] = tcsetattr;
    local_f0[0] = std::streambuf::underflow;
    local_f0[2] = (code *)0x0;
    local_f0[3] = (code *)0x0;
    local_e0 = 0;
    local_f0[1] = link;
    local_dc = (undefined1 *)0x0;
    local_d8 = 0;
    local_d4 = 0;
    std::locale::locale(alStack_d0);
    local_cc = 0x18;
    local_c4 = 0;
    local_c0[0] = 0;
    local_f0[1] = std::filebuf::xsgetn;
    local_c8 = local_c0;
    std::ios::init((streambuf *)local_b0);
    __s = strerror(iVar3);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_f0,"IO Exception (",0xe);
    poVar6 = (ostream *)std::ostream::operator<<((ostream *)local_f0,puVar5[0xe]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"): ",3);
    if (__s == (char *)0x0) {
      std::ios::clear(poVar6 + *(int *)(*(int *)poVar6 + -0xc),
                      *(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x14) | 1);
    }
    else {
      sVar7 = strlen(__s);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,__s,sVar7);
    }
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_f0,", file ",7);
    poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)local_f0,(char *)puVar5[1],puVar5[2]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,", line ",7);
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,puVar5[7]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,".",1);
    puVar2 = local_dc;
    local_13c = 0;
    local_138[0] = local_138[0] & 0xffffff00;
    local_140 = local_138;
    if (local_d8 == 0) {
      std::__cxx11::string::_M_assign((string *)&local_140);
    }
    else if (local_e0 < local_d8) {
      local_110 = local_108;
      if (local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      uVar13 = local_d8 - (int)local_dc;
      local_160 = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_108[0] = CONCAT31(local_108[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_00199858;
      }
      else {
        local_110 = (uint *)std::__cxx11::string::_M_create((uint *)&local_110,(uint)&local_160);
        local_108[0] = local_160;
LAB_00199858:
        memcpy(local_110,puVar2,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = local_140;
      *(undefined1 *)((int)local_110 + local_160) = 0;
      if (local_110 == local_108) {
        local_10c = local_160;
        std::__cxx11::string::_M_assign((string *)&local_140);
      }
      else {
        local_13c = local_160;
        if (local_140 != local_138) {
          local_140 = local_110;
          local_138[0] = local_108[0];
          if (puVar10 != (uint *)0x0) {
            local_110 = puVar10;
            local_108[0] = uVar13;
            goto LAB_001994f4;
          }
        }
        local_138[0] = local_108[0];
        local_140 = local_110;
        local_110 = local_108;
      }
LAB_001994f4:
      local_1b0 = local_108;
      local_10c = 0;
      *(undefined1 *)local_110 = 0;
      puVar10 = local_110;
      if (local_110 != local_1b0) goto LAB_0019963a;
    }
    else {
      local_128 = local_120;
      if (local_e0 != 0 && local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      uVar13 = local_e0 - (int)local_dc;
      local_15c = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_120[0] = CONCAT31(local_120[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_00199836;
      }
      else {
        local_128 = (uint *)std::__cxx11::string::_M_create((uint *)&local_128,(uint)&local_15c);
        local_120[0] = local_15c;
LAB_00199836:
        memcpy(local_128,puVar2,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = local_140;
      local_124 = local_15c;
      *(undefined1 *)((int)local_128 + local_15c) = 0;
      if (local_128 == local_120) {
        std::__cxx11::string::_M_assign((string *)&local_140);
      }
      else {
        if (local_140 != local_138) {
          local_140 = local_128;
          local_13c = local_15c;
          local_138[0] = local_120[0];
          if (puVar10 != (uint *)0x0) {
            local_128 = puVar10;
            local_120[0] = uVar13;
            goto LAB_00199628;
          }
        }
        local_138[0] = local_120[0];
        local_13c = local_15c;
        local_140 = local_128;
        local_128 = local_120;
      }
LAB_00199628:
      local_1b0 = local_120;
      local_124 = 0;
      *(undefined1 *)local_128 = 0;
      puVar10 = local_128;
      if (local_128 != local_1b0) {
LAB_0019963a:
        operator_delete(puVar10);
      }
    }
    puVar10 = (uint *)puVar5[8];
    if (local_140 == local_138) {
      std::__cxx11::string::_M_assign((string *)(puVar5 + 8));
      goto LAB_00199662;
    }
    if (puVar5 + 10 == puVar10) goto LAB_001995b6;
LAB_0019964e:
    puVar5[8] = local_140;
    puVar5[9] = local_13c;
    uVar13 = puVar5[10];
    puVar5[10] = local_138[0];
    if (puVar10 != (uint *)0x0) {
      local_140 = puVar10;
      local_138[0] = uVar13;
      goto LAB_00199662;
    }
  }
  else {
    puVar5 = (undefined4 *)__cxa_allocate_exception(0x3c);
    local_164 = (code *)0x51;
    local_158 = local_150;
    local_158 = (code **)std::__cxx11::string::_M_create((uint *)&local_158,(uint)&local_164);
    puVar11 = puVar5 + 3;
    local_150[0] = local_164;
    memcpy(local_158,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",0x51)
    ;
    ppcVar1 = local_158;
    pcVar14 = local_164;
    local_154 = local_164;
    *(code *)((int)local_158 + (int)local_164) = (code)0x0;
    *puVar5 = &DAT_00462684;
    puVar5[1] = puVar11;
    if (local_158 != (code **)-(int)local_164 && local_158 == (code **)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_f8[0] = local_164;
    if (local_164 < (code *)0x10) {
      if (local_164 == (code *)0x1) {
        *(undefined1 *)(puVar5 + 3) = *(undefined1 *)local_158;
      }
      else if (local_164 != (code *)0x0) goto LAB_001997da;
    }
    else {
      puVar11 = (undefined4 *)std::__cxx11::string::_M_create(puVar5 + 1,(uint)local_f8);
      puVar5[1] = puVar11;
      puVar5[3] = local_f8[0];
LAB_001997da:
      memcpy(puVar11,ppcVar1,(size_t)pcVar14);
      puVar11 = (undefined4 *)puVar5[1];
    }
    puVar5[2] = local_f8[0];
    *(code *)((int)puVar11 + (int)local_f8[0]) = (code)0x0;
    puVar5[7] = 0x97;
    puVar5[8] = puVar5 + 10;
    puVar5[9] = 0;
    *(undefined1 *)(puVar5 + 10) = 0;
    puVar5[0xe] = 0;
    std::ios_base::ios_base((ios_base *)local_b0);
    pcVar14 = _pthread_mutexattr_destroy;
    local_3c = 0;
    local_40 = 0;
    local_3b = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_b0[0] = pwrite;
    local_f8[0] = _pthread_mutexattr_destroy;
    *(undefined4 *)((int)local_f8 + *(int *)(_pthread_mutexattr_destroy + -0xc)) =
         ___throw_bad_alloc;
    local_f8[1] = (code *)0x0;
    std::ios::init((streambuf *)((int)local_f8 + *(int *)(pcVar14 + -0xc)));
    iVar3 = *(int *)(__M_insert<long_long> + -0xc);
    *(undefined4 *)((ostream *)local_f0 + iVar3) = ___throw_bad_function_call;
    std::ios::init((streambuf *)((ostream *)local_f0 + iVar3));
    *(undefined4 *)((int)local_f8 + *(int *)(_clock + -0xc)) = _strncmp;
    local_f8[0] = sincosf;
    local_b0[0] = tcsetattr;
    local_f0[0] = std::streambuf::underflow;
    local_f0[2] = (code *)0x0;
    local_f0[3] = (code *)0x0;
    local_f0[1] = link;
    local_e0 = 0;
    local_dc = (undefined1 *)0x0;
    local_d8 = 0;
    local_d4 = 0;
    std::locale::locale(alStack_d0);
    local_cc = 0x18;
    local_c4 = 0;
    local_c0[0] = 0;
    local_f0[1] = std::filebuf::xsgetn;
    local_c8 = local_c0;
    std::ios::init((streambuf *)local_b0);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_f0,"IO Exception: ",0xe);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_f0,"Too many file handles open.",0x1b);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_f0,", file ",7);
    poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)local_f0,(char *)puVar5[1],puVar5[2]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,", line ",7);
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,puVar5[7]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,".",1);
    puVar2 = local_dc;
    local_13c = 0;
    local_138[0] = local_138[0] & 0xffffff00;
    local_140 = local_138;
    if (local_d8 == 0) {
      std::__cxx11::string::_M_assign((string *)&local_140);
    }
    else if (local_e0 < local_d8) {
      local_110 = local_108;
      if (local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      uVar13 = local_d8 - (int)local_dc;
      local_160 = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_108[0] = CONCAT31(local_108[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_0019987a;
      }
      else {
        local_110 = (uint *)std::__cxx11::string::_M_create((uint *)&local_110,(uint)&local_160);
        local_108[0] = local_160;
LAB_0019987a:
        memcpy(local_110,puVar2,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = local_140;
      *(undefined1 *)((int)local_110 + local_160) = 0;
      if (local_110 == local_108) {
        local_10c = local_160;
        std::__cxx11::string::_M_assign((string *)&local_140);
      }
      else {
        local_13c = local_160;
        if (local_140 != local_138) {
          local_140 = local_110;
          local_138[0] = local_108[0];
          if (puVar10 != (uint *)0x0) {
            local_110 = puVar10;
            local_108[0] = uVar13;
            goto LAB_0019945c;
          }
        }
        local_138[0] = local_108[0];
        local_140 = local_110;
        local_110 = local_108;
      }
LAB_0019945c:
      local_1b0 = local_108;
      local_10c = 0;
      *(undefined1 *)local_110 = 0;
      puVar10 = local_110;
      if (local_110 != local_1b0) goto LAB_001995a2;
    }
    else {
      local_128 = local_120;
      if (local_e0 != 0 && local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      uVar13 = local_e0 - (int)local_dc;
      local_15c = uVar13;
      if (uVar13 < 0x10) {
        if (uVar13 == 1) {
          local_120[0] = CONCAT31(local_120[0]._1_3_,*local_dc);
        }
        else if (uVar13 != 0) goto LAB_00199810;
      }
      else {
        local_128 = (uint *)std::__cxx11::string::_M_create((uint *)&local_128,(uint)&local_15c);
        local_120[0] = local_15c;
LAB_00199810:
        memcpy(local_128,puVar2,uVar13);
      }
      uVar13 = local_138[0];
      puVar10 = local_140;
      local_124 = local_15c;
      *(undefined1 *)((int)local_128 + local_15c) = 0;
      if (local_128 == local_120) {
        std::__cxx11::string::_M_assign((string *)&local_140);
      }
      else {
        if (local_140 != local_138) {
          local_140 = local_128;
          local_13c = local_15c;
          local_138[0] = local_120[0];
          if (puVar10 != (uint *)0x0) {
            local_128 = puVar10;
            local_120[0] = uVar13;
            goto LAB_00199590;
          }
        }
        local_138[0] = local_120[0];
        local_13c = local_15c;
        local_140 = local_128;
        local_128 = local_120;
      }
LAB_00199590:
      local_1b0 = local_120;
      local_124 = 0;
      *(undefined1 *)local_128 = 0;
      puVar10 = local_128;
      if (local_128 != local_1b0) {
LAB_001995a2:
        operator_delete(puVar10);
      }
    }
    puVar10 = (uint *)puVar5[8];
    if (local_140 == local_138) {
      std::__cxx11::string::_M_assign((string *)(puVar5 + 8));
      goto LAB_00199662;
    }
    if (puVar5 + 10 != puVar10) goto LAB_0019964e;
LAB_001995b6:
    puVar5[8] = local_140;
    puVar5[9] = local_13c;
    puVar5[10] = local_138[0];
  }
  local_140 = local_138;
LAB_00199662:
  local_194 = alStack_d0;
  local_1a4 = local_c0;
  local_1a8 = local_150;
  local_1ac = (ios_base *)local_b0;
  local_13c = 0;
  *(undefined1 *)local_140 = 0;
  if (local_140 != local_138) {
    operator_delete(local_140);
  }
  local_b0[0] = tcsetattr;
  local_f0[1] = std::filebuf::xsgetn;
  local_f8[0] = sincosf;
  local_f0[0] = std::streambuf::underflow;
  if (local_c8 != local_1a4) {
    operator_delete(local_c8);
  }
  local_f0[1] = link;
  std::locale::~locale(local_194);
  pcVar14 = _pthread_mutexattr_destroy;
  pcVar9 = __M_insert<long_long>;
  iVar12 = *(int *)(__M_insert<long_long> + -0xc);
  *(undefined4 *)((int)local_f8 + *(int *)(_clock + -0xc)) = _strncmp;
  uVar8 = ___throw_bad_alloc;
  iVar3 = *(int *)(pcVar14 + -0xc);
  local_f0[0] = pcVar9;
  *(undefined4 *)((int)local_f0 + iVar12) = ___throw_bad_function_call;
  local_f8[0] = pcVar14;
  *(undefined4 *)((int)local_f8 + iVar3) = uVar8;
  local_f8[1] = (code *)0x0;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base(local_1ac);
  if (local_158 != local_1a8) {
    operator_delete(local_158);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar5,&DAT_0046477c,&LAB_001969a0_1);
}

