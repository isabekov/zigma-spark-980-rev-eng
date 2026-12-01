// rea decompile_all
// name: FUN_00197b44
// address: 0x197b44
// body: available
// range: 0x197b44-0x19803d inclusive
// range: 0x198072-0x19809b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x197b8a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x197d96 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x197dc4 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_00197b44(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char *__s;
  ostream *poVar2;
  size_t sVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *__dest;
  code *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  int iVar10;
  uint local_148;
  uint local_144;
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
  
  puVar8 = (undefined1 *)*param_2;
  pcVar6 = (code *)param_2[1];
  __dest = param_1 + 3;
  *param_1 = &DAT_00462684;
  param_1[1] = __dest;
  if (puVar8 != (undefined1 *)-(int)pcVar6 && puVar8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_f8[0] = pcVar6;
  if (pcVar6 < (code *)0x10) {
    if (pcVar6 == (code *)0x1) {
      *(undefined1 *)(param_1 + 3) = *puVar8;
    }
    else if (pcVar6 != (code *)0x0) goto LAB_00197f54;
  }
  else {
    __dest = (undefined4 *)std::__cxx11::string::_M_create(param_1 + 1,(uint)local_f8);
    param_1[1] = __dest;
    param_1[3] = local_f8[0];
LAB_00197f54:
    memcpy(__dest,puVar8,(size_t)pcVar6);
    __dest = (undefined4 *)param_1[1];
  }
  param_1[2] = local_f8[0];
  *(code *)((int)__dest + (int)local_f8[0]) = (code)0x0;
  param_1[7] = param_3;
  param_1[8] = param_1 + 10;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xe] = param_4;
  std::ios_base::ios_base((ios_base *)local_b0);
  pcVar6 = _pthread_mutexattr_destroy;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_f8[0] = _pthread_mutexattr_destroy;
  *(undefined4 *)((int)local_f8 + *(int *)(_pthread_mutexattr_destroy + -0xc)) = ___throw_bad_alloc;
  local_f8[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_f8 + *(int *)(pcVar6 + -0xc)));
  local_f0[0] = __M_insert<long_long>;
  iVar4 = *(int *)(__M_insert<long_long> + -0xc);
  *(undefined4 *)((ostream *)local_f0 + iVar4) = ___throw_bad_function_call;
  std::ios::init((streambuf *)((ostream *)local_f0 + iVar4));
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
  __s = strerror(param_4);
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_f0,"IO Exception (",0xe);
  poVar2 = (ostream *)std::ostream::operator<<((ostream *)local_f0,param_1[0xe]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"): ",3);
  if (__s == (char *)0x0) {
    std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(__s);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,__s,sVar3);
  }
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)local_f0,", file ",7);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                     ((ostream *)local_f0,(char *)param_1[1],param_1[2]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", line ",7);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1[7]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,".",1);
  puVar8 = local_dc;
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
    uVar7 = local_d8 - (int)local_dc;
    local_148 = uVar7;
    if (uVar7 < 0x10) {
      if (uVar7 == 1) {
        local_108[0] = CONCAT31(local_108[0]._1_3_,*local_dc);
      }
      else if (uVar7 != 0) goto LAB_00197fbc;
    }
    else {
      local_110 = (uint *)std::__cxx11::string::_M_create((uint *)&local_110,(uint)&local_148);
      local_108[0] = local_148;
LAB_00197fbc:
      memcpy(local_110,puVar8,uVar7);
    }
    uVar7 = local_138[0];
    puVar5 = local_140;
    *(undefined1 *)((int)local_110 + local_148) = 0;
    if (local_110 == local_108) {
      local_10c = local_148;
      std::__cxx11::string::_M_assign((string *)&local_140);
    }
    else {
      local_13c = local_148;
      if (local_140 != local_138) {
        local_140 = local_110;
        local_138[0] = local_108[0];
        if (puVar5 != (uint *)0x0) {
          local_110 = puVar5;
          local_108[0] = uVar7;
          goto LAB_00197e12;
        }
      }
      local_138[0] = local_108[0];
      local_140 = local_110;
      local_110 = local_108;
    }
LAB_00197e12:
    local_10c = 0;
    *(undefined1 *)local_110 = 0;
    puVar5 = local_110;
    if (local_110 != local_108) goto LAB_00197e1e;
  }
  else {
    local_128 = local_120;
    if (local_e0 != 0 && local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar7 = local_e0 - (int)local_dc;
    local_144 = uVar7;
    if (uVar7 < 0x10) {
      if (uVar7 == 1) {
        local_120[0] = CONCAT31(local_120[0]._1_3_,*local_dc);
      }
      else if (uVar7 != 0) goto LAB_00197f9a;
    }
    else {
      local_128 = (uint *)std::__cxx11::string::_M_create((uint *)&local_128,(uint)&local_144);
      local_120[0] = local_144;
LAB_00197f9a:
      memcpy(local_128,puVar8,uVar7);
    }
    uVar7 = local_138[0];
    puVar5 = local_140;
    *(undefined1 *)((int)local_128 + local_144) = 0;
    if (local_128 == local_120) {
      local_124 = local_144;
      std::__cxx11::string::_M_assign((string *)&local_140);
    }
    else {
      local_13c = local_144;
      if (local_140 != local_138) {
        local_140 = local_128;
        local_138[0] = local_120[0];
        if (puVar5 != (uint *)0x0) {
          local_128 = puVar5;
          local_120[0] = uVar7;
          goto LAB_00197f30;
        }
      }
      local_138[0] = local_120[0];
      local_140 = local_128;
      local_128 = local_120;
    }
LAB_00197f30:
    local_124 = 0;
    *(undefined1 *)local_128 = 0;
    puVar5 = local_128;
    if (local_128 != local_120) {
LAB_00197e1e:
      operator_delete(puVar5);
    }
  }
  puVar5 = (uint *)param_1[8];
  if (local_140 == local_138) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 8));
  }
  else {
    if (param_1 + 10 == puVar5) {
      param_1[8] = local_140;
      param_1[9] = local_13c;
      param_1[10] = local_138[0];
    }
    else {
      param_1[8] = local_140;
      param_1[9] = local_13c;
      uVar7 = param_1[10];
      param_1[10] = local_138[0];
      if (puVar5 != (uint *)0x0) {
        local_140 = puVar5;
        local_138[0] = uVar7;
        goto LAB_00197e4a;
      }
    }
    local_140 = local_138;
  }
LAB_00197e4a:
  local_13c = 0;
  *(undefined1 *)local_140 = 0;
  if (local_140 != local_138) {
    operator_delete(local_140);
  }
  local_b0[0] = tcsetattr;
  local_f0[1] = std::filebuf::xsgetn;
  local_f8[0] = sincosf;
  local_f0[0] = std::streambuf::underflow;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_f0[1] = link;
  std::locale::~locale(alStack_d0);
  pcVar9 = __M_insert<long_long>;
  pcVar6 = _pthread_mutexattr_destroy;
  iVar10 = *(int *)(_pthread_mutexattr_destroy + -0xc);
  iVar4 = *(int *)(__M_insert<long_long> + -0xc);
  *(undefined4 *)((int)local_f8 + *(int *)(_clock + -0xc)) = _strncmp;
  uVar1 = ___throw_bad_alloc;
  local_f0[0] = pcVar9;
  *(undefined4 *)((int)local_f0 + iVar4) = ___throw_bad_function_call;
  local_f8[0] = pcVar6;
  *(undefined4 *)((int)local_f8 + iVar10) = uVar1;
  local_f8[1] = (code *)0x0;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return param_1;
}

