// rea decompile_all
// name: FUN_001fc390
// address: 0x1fc390
// body: available
// range: 0x1fc390-0x1fc715 inclusive
// range: 0x1fc72c-0x1fc733 inclusive
// range: 0x1fc73c-0x1fc777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fc3d2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fc642 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fc730 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_001fc390(uint *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  ostream *poVar4;
  ostream *poVar5;
  uint *extraout_r3;
  uint uVar6;
  ostream **unaff_r6;
  filebuf *unaff_r8;
  undefined1 *__src;
  filebuf *pfVar7;
  ostream *poVar8;
  ios_base *unaff_r11;
  ostream *local_18c;
  undefined4 local_188;
  undefined *local_184;
  ostream *local_180;
  undefined4 *local_17c;
  ostream *local_164;
  undefined1 auStack_160 [8];
  ostream *local_158;
  ostream *local_154;
  uint local_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  filebuf *local_140;
  ostream *local_13c;
  ostream *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  uint local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  poVar4 = *(ostream **)(param_2 + 8);
  poVar8 = *(ostream **)(param_2 + 4);
  if (poVar8 == poVar4) {
LAB_001fc73c:
    FUN_002524a8(&local_140,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/configuration_file_resolver.cc"
                 ,0x2d);
    poVar4 = (ostream *)FUN_0024ffcc(&local_140);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"File \'",6);
    poVar5 = std::__ostream_insert<char,std::char_traits<char>>(poVar4,(char *)*param_3,param_3[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"\' was not found.",0x10);
    FUN_002524ee(&local_140);
    puVar2 = extraout_r3;
LAB_001fc6fa:
    memcpy(puVar2,poVar8,(size_t)poVar4);
    puVar2 = (uint *)*param_1;
    poVar4 = *(ostream **)local_180;
LAB_001fc676:
    param_1[1] = (uint)poVar4;
    *(ostream *)((int)puVar2 + (int)poVar4) = (ostream)0x0;
    local_140 = (filebuf *)(local_17c + 3);
    local_b0[0] = (code *)(local_17c + 8);
    local_138[0] = (ostream *)std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_100);
    local_138[0] = (ostream *)link;
    std::locale::~locale(alStack_11c);
    local_140 = unaff_r8;
    *(undefined4 *)((int)&local_140 + *(int *)(unaff_r8 + -0xc)) = local_188;
    local_13c = (ostream *)0x0;
    local_b0[0] = (code *)(local_184 + 8);
    std::ios_base::~ios_base(unaff_r11);
    if (*unaff_r6 != local_18c) {
      operator_delete(*unaff_r6);
    }
    return param_1;
  }
  poVar5 = *(ostream **)(poVar8 + 4);
  __src = *(undefined1 **)poVar8;
  uVar6 = (uint)(__src == (undefined1 *)0x0);
  if (__src == (undefined1 *)-(int)poVar5) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
LAB_001fc3ce:
    local_140 = (filebuf *)local_138;
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  unaff_r6 = &local_158;
  local_158 = poVar5;
  if ((ostream *)0xf < poVar5) goto LAB_001fc588;
  do {
    poVar5 = poVar8;
    if (local_158 == (ostream *)0x1) {
      local_138[0] = (ostream *)CONCAT31(local_138[0]._1_3_,*__src);
      local_140 = (filebuf *)local_138;
    }
    else {
      local_140 = (filebuf *)local_138;
      if (local_158 != (ostream *)0x0) {
        poVar5 = local_158;
        goto LAB_001fc59c;
      }
    }
    while( true ) {
      local_140[(int)local_158] = (filebuf)0x0;
      local_13c = local_158;
      if (local_158 == (ostream *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_140,0x3dbdb4);
      puVar2 = (uint *)std::__cxx11::string::_M_append((char *)&local_140,*param_3);
      local_18c = (ostream *)&local_150;
      poVar8 = (ostream *)(puVar2 + 2);
      local_158 = (ostream *)*puVar2;
      if (local_158 == poVar8) {
        local_150 = *(uint *)poVar8;
        uStack_14c = puVar2[3];
        uStack_148 = puVar2[4];
        uStack_144 = puVar2[5];
        local_158 = local_18c;
      }
      else {
        local_150 = puVar2[2];
      }
      local_154 = (ostream *)puVar2[1];
      *puVar2 = (uint)poVar8;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[1] = 0;
      if (local_140 != (filebuf *)local_138) {
        operator_delete(local_140);
      }
      poVar8 = local_158;
      unaff_r11 = (ios_base *)local_b0;
      local_180 = local_158;
      std::ios_base::ios_base(unaff_r11);
      uVar1 = _hypot;
      unaff_r8 = _append;
      local_3c = 0;
      local_184 = &std::ios::vtable;
      local_b0[0] = pwrite;
      local_3b = 0;
      pfVar7 = _append;
      local_188 = _hypot;
      local_140 = pfVar7;
      local_40 = uVar6;
      local_38 = uVar6;
      local_34 = uVar6;
      local_30 = uVar6;
      local_2c = uVar6;
      *(undefined4 *)((int)&local_140 + *(int *)(_append + -0xc)) = _hypot;
      local_13c = (ostream *)uVar6;
      std::ios::init((streambuf *)(*(int *)(unaff_r8 + -0xc) + (int)&local_140));
      local_17c = &std::ifstream::vtable;
      local_140 = (filebuf *)std::operator<<;
      local_b0[0] = std::filebuf::operator=;
      std::filebuf::filebuf((filebuf *)local_138);
      std::ios::init((streambuf *)unaff_r11);
      iVar3 = std::filebuf::open((filebuf *)local_138,poVar8,8);
      if (iVar3 == 0) {
        std::ios::clear(*(int *)(local_140 + -0xc) + (int)&local_140,
                        *(uint *)((int)auStack_12c + *(int *)(local_140 + -0xc)) | 4);
      }
      else {
        std::ios::clear(*(int *)(local_140 + -0xc) + (int)&local_140,0);
      }
      if (local_9c == 0) {
        FUN_0024f8a8(auStack_160,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/configuration_file_resolver.cc"
                     ,0x29);
        poVar8 = (ostream *)FUN_0024ffcc(auStack_160);
        std::__ostream_insert<char,std::char_traits<char>>(poVar8,"Found \'",7);
        poVar8 = std::__ostream_insert<char,std::char_traits<char>>
                           (poVar8,(char *)local_158,(int)local_154);
        std::__ostream_insert<char,std::char_traits<char>>(poVar8,"\' for \'",7);
        poVar8 = std::__ostream_insert<char,std::char_traits<char>>
                           (poVar8,(char *)*param_3,param_3[1]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar8,"\'.",2);
        FUN_0024ff84(auStack_160);
        poVar4 = local_154;
        poVar8 = local_158;
        puVar2 = param_1 + 2;
        *param_1 = (uint)puVar2;
        if (local_158 != (ostream *)-(int)local_154 && local_158 == (ostream *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_180 = (ostream *)&local_164;
        local_164 = local_154;
        if ((ostream *)0xf < local_154) {
          puVar2 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_180);
          *param_1 = (uint)puVar2;
          param_1[2] = (uint)local_164;
          goto LAB_001fc6fa;
        }
        if (local_154 != (ostream *)0x1) {
          if (local_154 == (ostream *)0x0) goto LAB_001fc676;
          goto LAB_001fc6fa;
        }
        *(ostream *)(param_1 + 2) = *local_158;
        goto LAB_001fc676;
      }
      local_140 = (filebuf *)std::operator<<;
      local_b0[0] = std::filebuf::operator=;
      local_138[0] = (ostream *)std::ios_base::Init::Init;
      std::filebuf::close();
      std::__basic_file<char>::~__basic_file(a_Stack_100);
      local_138[0] = (ostream *)link;
      std::locale::~locale(alStack_11c);
      local_140 = pfVar7;
      *(undefined4 *)((int)&local_140 + *(int *)(unaff_r8 + -0xc)) = uVar1;
      local_13c = (ostream *)uVar6;
      local_b0[0] = pwrite;
      std::ios_base::~ios_base(unaff_r11);
      if (local_158 != local_18c) {
        operator_delete(local_158);
      }
      poVar8 = poVar5 + 0x18;
      if (poVar4 == poVar8) goto LAB_001fc73c;
      poVar5 = *(ostream **)(poVar5 + 0x1c);
      __src = *(undefined1 **)poVar8;
      if (__src != (undefined1 *)-(int)poVar5 && __src == (undefined1 *)0x0) goto LAB_001fc3ce;
      local_158 = poVar5;
      if (poVar5 < (ostream *)0x10) break;
LAB_001fc588:
      poVar5 = local_158;
      local_140 = (filebuf *)local_138;
      local_140 = (filebuf *)std::__cxx11::string::_M_create((uint *)&local_140,(uint)unaff_r6);
      local_138[0] = local_158;
LAB_001fc59c:
      memcpy(local_140,__src,(size_t)poVar5);
      poVar5 = poVar8;
    }
  } while( true );
}

