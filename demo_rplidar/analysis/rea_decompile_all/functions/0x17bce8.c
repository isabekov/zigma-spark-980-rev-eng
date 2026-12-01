// rea decompile_all
// name: FUN_0017bce8
// address: 0x17bce8
// body: available
// range: 0x17bce8-0x17c5cf inclusive
// range: 0x17c62c-0x17c705 inclusive
// range: 0x17c714-0x17cbd1 inclusive
// range: 0x17ccae-0x17ccb1 inclusive
// range: 0x17ccbc-0x17ccc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17ccae to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17ccc0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_0017bce8(int param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  uint uVar1;
  char *****pppppcVar2;
  char *pcVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  void *pvVar7;
  int iVar8;
  ostream *poVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char *****pppppcVar12;
  char ****ppppcVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint in_fpscr;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar22;
  double dVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  int local_440;
  char ****local_3f8;
  undefined1 auStack_3ec [8];
  undefined1 auStack_3e4 [8];
  undefined4 *local_3dc;
  undefined4 *local_3d8;
  undefined4 local_3d4;
  void *local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined1 auStack_3c4 [20];
  undefined1 auStack_3b0 [20];
  undefined1 auStack_39c [20];
  undefined1 auStack_388 [20];
  char ****local_374;
  int local_370;
  char ****appppcStack_36c [4];
  char *****local_35c;
  int local_358;
  char ****local_354 [4];
  undefined1 *local_344;
  undefined4 local_340;
  undefined1 local_33c [16];
  undefined1 local_32c;
  undefined1 *local_328;
  undefined4 local_324;
  undefined1 local_320 [16];
  undefined4 local_310;
  int local_30c;
  int local_308;
  int local_304;
  int local_300;
  int *local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  undefined4 local_2ec;
  int *local_2e8;
  int *local_2e4;
  int local_2e0 [5];
  int local_2cc;
  int local_2c8;
  int *local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  undefined4 local_2b4;
  int *local_2b0;
  int *local_2ac;
  int local_2a8 [7];
  int *local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  int *local_278;
  undefined4 *local_274;
  undefined4 local_270;
  undefined4 local_26c;
  int *local_268;
  int local_264;
  int local_260;
  int local_25c;
  int local_258;
  int *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  int *local_240;
  int *local_23c;
  int local_238 [2];
  undefined8 local_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  int local_200;
  undefined1 *local_1fc;
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [4];
  int local_1ec;
  undefined4 local_1e0;
  int *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1c8;
  undefined1 *local_1c4;
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [4];
  int local_1b4;
  undefined4 local_1a8;
  int *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  int local_190;
  undefined1 *local_18c;
  undefined1 auStack_188 [56];
  undefined8 local_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  ulonglong *local_128;
  undefined4 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  __basic_file<char> a_Stack_114 [80];
  code *local_c4 [28];
  undefined4 local_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if ((param_3[1] == *param_3) || (param_4[1] == *param_4)) {
    FUN_0024f8a8(&local_150,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/over_lay/overLay_interface.cpp"
                 ,0x1a1);
    poVar9 = (ostream *)FUN_0024ffcc(&local_150);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"oli: map empty!",0xf);
    FUN_0024ff84(&local_150);
    return 0;
  }
  local_324 = 0;
  local_320[0] = 0;
  local_328 = local_320;
  if (param_5 == (undefined1 *)0x0) {
    local_32c = 0;
    std::__cxx11::string::_M_replace((uint)&local_328,0,(char *)0x0,0x3d9b9c);
  }
  else {
    local_32c = *param_5;
    std::__cxx11::string::_M_assign((string *)&local_328);
  }
  iVar8 = *param_3;
  iVar11 = *param_4;
  if (param_4[1] - iVar11 != param_3[1] - iVar8) {
    FUN_0024f8a8(auStack_3ec,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/over_lay/overLay_interface.cpp"
                 ,0x1bc);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_3ec);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"oli: map size NEQ!",0x12);
    FUN_0024ff84(auStack_3ec);
    uVar6 = 0;
    goto LAB_0017bd80;
  }
  piVar14 = local_2e0 + 2;
  local_2f4 = iVar8 + param_1 * param_2;
  local_2bc = iVar11 + param_1 * param_2;
  local_2e8 = &local_308;
  local_2b0 = local_2e0 + 4;
  local_310 = 0x42ff4000;
  local_2e0[2] = 0x42ff4000;
  local_30c = 2;
  local_2e0[3] = 2;
  local_2fc = (int *)0x0;
  local_2ec = 0;
  local_2c4 = (int *)0x0;
  local_2b4 = 0;
  local_2e0[1] = 1;
  local_2a8[1] = 1;
  local_308 = param_2;
  local_304 = param_1;
  local_300 = iVar8;
  local_2f8 = iVar8;
  local_2f0 = local_2f4;
  local_2e4 = local_2e0;
  local_2e0[0] = param_1;
  local_2e0[4] = param_2;
  local_2cc = param_1;
  local_2c8 = iVar11;
  local_2c0 = iVar11;
  local_2b8 = local_2bc;
  local_2ac = local_2a8;
  local_2a8[0] = param_1;
  lVar24 = FUN_0004be44();
  iVar8 = FUN_0004be1c();
  if (iVar8 != 0) {
    FUN_0004d808(&local_35c);
    FUN_0004bec4(&local_374);
    pppppcVar2 = local_354;
    pppppcVar12 = pppppcVar2;
    if (local_35c != pppppcVar2) {
      pppppcVar12 = (char *****)&local_35c;
    }
    if (local_35c != pppppcVar2) {
      ppppcVar13 = pppppcVar12[2];
    }
    else {
      ppppcVar13 = (char ****)0xf;
    }
    if (ppppcVar13 < (char ****)(local_358 + local_370)) {
      if ((char *****)local_374 == appppcStack_36c) {
        appppcStack_36c[0] = (char ****)0xf;
      }
      if (appppcStack_36c[0] < (char ****)(local_358 + local_370)) goto LAB_0017c132;
      puVar15 = (undefined4 *)
                std::__cxx11::string::_M_replace((uint)&local_374,0,(char *)0x0,(uint)local_35c);
    }
    else {
LAB_0017c132:
      puVar15 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_35c,(uint)local_374);
    }
    local_3f8 = (char ****)appppcStack_36c;
    local_268 = &local_260;
    piVar17 = puVar15 + 2;
    if ((int *)*puVar15 == piVar17) {
      local_260 = *piVar17;
      local_25c = puVar15[3];
      local_258 = puVar15[4];
      local_254 = (int *)puVar15[5];
    }
    else {
      local_268 = (int *)*puVar15;
      local_260 = puVar15[2];
    }
    local_264 = puVar15[1];
    puVar15[1] = 0;
    *(undefined1 *)(puVar15 + 2) = 0;
    *puVar15 = piVar17;
    if (0x7fffffffU - local_264 < 4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    piVar10 = (int *)std::__cxx11::string::_M_append((char *)&local_268,0x3dfd38);
    piVar17 = (int *)*piVar10;
    if (piVar17 == piVar10 + 2) {
      local_228 = (ulonglong)(uint)piVar10[3];
      local_220 = (ulonglong)(uint)piVar10[5];
      piVar17 = (int *)&local_228;
    }
    else {
      local_228 = CONCAT44(local_228._4_4_,piVar10[2]);
    }
    local_230 = CONCAT44(piVar10[1],piVar17);
    piVar10[1] = 0;
    *(undefined1 *)(piVar10 + 2) = 0;
    *piVar10 = (int)(piVar10 + 2);
    std::ios_base::ios_base((ios_base *)local_c4);
    uVar20 = _cfsetispeed;
    iVar8 = __stringstream;
    local_50 = 0;
    local_54 = 0;
    local_c4[0] = pwrite;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_150._0_4_ = __stringstream;
    iVar11 = *(int *)(__stringstream + -0xc);
    local_4f = local_50;
    *(undefined4 *)((int)&local_150 + iVar11) = _cfsetispeed;
    std::ios::init((streambuf *)((int)&local_150 + iVar11));
    local_c4[0] = std::streambuf::setp;
    local_150 = CONCAT44(local_150._4_4_,fprintf);
    std::filebuf::filebuf((filebuf *)((int)&local_150 + 4));
    std::ios::init((streambuf *)local_c4);
    iVar11 = std::filebuf::open((filebuf *)((int)&local_150 + 4),(int *)local_230,0x34);
    if (iVar11 == 0) {
      std::ios::clear((char *)((int)&local_150 + *(int *)((int)local_150 + -0xc)),
                      *(uint *)(a_Stack_114 + *(int *)((int)local_150 + -0xc) + -0x28) | 4);
    }
    else {
      std::ios::clear((char *)((int)&local_150 + *(int *)((int)local_150 + -0xc)),0);
    }
    if ((int *)local_230 != (int *)&local_228) {
      operator_delete((int *)local_230);
    }
    if (local_268 != &local_260) {
      operator_delete(local_268);
    }
    if (local_374 != local_3f8) {
      operator_delete(local_374);
    }
    if (local_35c != pppppcVar2) {
      operator_delete(local_35c);
    }
    iVar11 = std::__basic_file<char>::is_open();
    if (iVar11 != 0) {
      local_230 = CONCAT44(param_2,param_1);
      std::ostream::write((char *)&local_150,(int)&local_230);
      std::ostream::write((char *)&local_150,*param_3);
      std::ostream::write((char *)&local_150,*param_4);
    }
    iVar11 = std::filebuf::close();
    if (iVar11 == 0) {
      std::ios::clear((char *)((int)&local_150 + *(int *)((int)local_150 + -0xc)),
                      *(uint *)(a_Stack_114 + *(int *)((int)local_150 + -0xc) + -0x28) | 4);
    }
    local_c4[0] = std::streambuf::setp;
    local_150 = 0x57565c00575690;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_114);
    local_150._4_4_ = link;
    std::locale::~locale((locale *)&local_130);
    local_150 = CONCAT44(local_150._4_4_,iVar8);
    *(undefined4 *)((int)&local_150 + *(int *)(iVar8 + -0xc)) = uVar20;
    local_c4[0] = pwrite;
    std::ios_base::~ios_base((ios_base *)local_c4);
  }
  lVar25 = FUN_0004be44();
  if ((local_300 == 0) || (local_2c8 == 0)) {
LAB_0017bed8:
    uVar6 = 0;
  }
  else {
    FUN_0028297c(auStack_3c4,&local_310);
    iVar8 = FUN_00297fdc(auStack_3c4);
    FUN_0028297c(auStack_3b0,piVar14);
    iVar11 = FUN_00297fdc(auStack_3b0);
    if (iVar11 == 0 || iVar8 == 0) goto LAB_0017bed8;
    FUN_0017af60(&local_310);
    FUN_0028297c(auStack_39c,&local_310);
    FUN_002829f4(auStack_388,&local_310);
    local_128 = &local_148;
    local_11c = 0;
    local_120 = 0;
    local_148 = 0;
    local_150 = 0x42ff0000;
    local_130 = 0;
    local_138 = 0;
    local_140 = 0;
    local_12c = 0;
    local_124 = &local_120;
    FUN_0028297c(&local_268,&local_150);
    piVar17 = local_2a8 + 2;
    local_2a8[2] = 0xffffffff;
    local_2a8[3] = 0xffffffff;
    memset(&local_230,0,0x20);
    local_230 = 0x7fefffffffffffff;
    local_228 = 0x7fefffffffffffff;
    local_220 = 0x7fefffffffffffff;
    local_218 = 0x7fefffffffffffff;
    FUN_0036aff4(auStack_39c,auStack_388,&local_268,piVar17,1,0,&local_230);
    if (local_140._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_140._4_4_);
        iVar8 = *local_140._4_4_;
        bVar4 = (bool)hasExclusiveAccess(local_140._4_4_);
      } while (!bVar4);
      *local_140._4_4_ = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        FUN_0028289c(&local_150);
      }
    }
    iVar8 = 0;
    local_130 = 0;
    local_138 = 0;
    if (0 < (int)local_150._4_4_) {
      puVar15 = (undefined4 *)((int)local_128 + -4);
      do {
        puVar15 = puVar15 + 1;
        *puVar15 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)local_150._4_4_);
    }
    local_140 = 0;
    if (local_124 != &local_120) {
      FUN_0027f94c();
    }
    local_3dc = (undefined4 *)0x0;
    local_3d8 = (undefined4 *)0x0;
    local_3d4 = 0;
    local_26c = 0;
    local_270 = 0;
    local_2a8[5] = 0;
    local_2a8[4] = 0;
    local_2a8[3] = 0;
    local_280 = 0;
    local_284 = 0;
    local_288 = 0;
    local_2a8[6] = 0;
    local_28c = (int *)0x0;
    local_27c = 0;
    local_3d0 = (void *)0x0;
    local_3cc = 0;
    local_3c8 = 0;
    local_278 = local_2a8 + 4;
    local_2a8[2] = 0x42ff0000;
    local_274 = &local_270;
    FUN_002829f4(&local_150,piVar17);
    FUN_0029c588(&local_310,&local_150);
    FUN_002829f4(&local_268,piVar17);
    local_228 = ZEXT48(&local_3dc);
    local_220 = local_220 & 0xffffffff00000000;
    local_140 = local_140 & 0xffffffff00000000;
    local_148 = ZEXT48(&local_3d0);
    local_230 = 0x8004000c004651c8;
    local_150 = 0x8003001c004651c8;
    local_344 = (undefined1 *)0x0;
    local_340 = 0;
    FUN_0035aa14(&local_268,&local_230,&local_150,0,2,&local_344);
    if (local_28c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_28c);
        iVar8 = *local_28c;
        bVar4 = (bool)hasExclusiveAccess(local_28c);
      } while (!bVar4);
      *local_28c = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        FUN_0028289c(piVar17);
      }
    }
    pvVar7 = local_3d0;
    iVar8 = 0;
    local_280 = 0;
    local_284 = 0;
    local_288 = 0;
    local_2a8[6] = 0;
    if (0 < local_2a8[3]) {
      piVar10 = local_278 + -1;
      do {
        piVar10 = piVar10 + 1;
        *piVar10 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_2a8[3]);
    }
    local_28c = (int *)0x0;
    local_3cc = 0;
    local_3d0 = (void *)0x0;
    local_3c8 = 0;
    uVar6 = 0;
    if (pvVar7 == (void *)0x0) {
      local_440 = ((int)local_3d8 - (int)local_3dc >> 2) * -0x55555555;
      if (local_440 != 0) goto LAB_0017c5ae;
    }
    else {
      operator_delete(pvVar7);
      local_440 = ((int)local_3d8 - (int)local_3dc >> 2) * -0x55555555;
      if (local_440 != 0) {
LAB_0017c5ae:
        if (local_440 < 2) {
          if (0 < local_440) {
            iVar8 = 0;
            goto LAB_0017c68e;
          }
        }
        else {
          iVar8 = 0;
          iVar11 = 1;
          do {
            local_220 = local_220 & 0xffffffff00000000;
            local_230 = 0x8003000c00465190;
            local_228 = ZEXT48(local_3dc + iVar8 * 3);
            uVar20 = FUN_0035c1c8(&local_230,0);
            local_140 = local_140 & 0xffffffff00000000;
            local_150 = 0x8003000c00465190;
            local_148 = ZEXT48(local_3dc + iVar11 * 3);
            uVar21 = FUN_0035c1c8(&local_150,0);
            in_fpscr = in_fpscr & 0xfffffff;
            if ((double)CONCAT44(extraout_s1,uVar20) < (double)CONCAT44(extraout_s1_00,uVar21)) {
              iVar8 = iVar11;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 != local_440);
LAB_0017c68e:
          iVar11 = 0;
          do {
            if (iVar8 != iVar11) {
              FUN_002829f4(&local_268,&local_310);
              local_220 = local_220 & 0xffffffff00000000;
              local_150 = 0;
              local_148 = 0;
              local_140 = 0;
              local_138 = 0;
              local_228 = ZEXT48(&local_3dc);
              local_230 = 0x8004000c00465190;
              uVar20 = FUN_00282bf4();
              local_344 = (undefined1 *)0x0;
              local_340 = 0;
              FUN_0035b1b0(&local_268,&local_230,iVar11,&local_150,0xffffffff,8,uVar20,0x7fffffff,
                           &local_344);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 != local_440);
        }
        FUN_0017af60(piVar14);
        local_340 = 0;
        local_33c[0] = 0;
        local_344 = local_33c;
        FUN_002a2688(&local_230,&local_310,piVar14);
        local_240 = &local_260;
        local_268 = (int *)0x42ff0000;
        local_238[1] = 0;
        local_238[0] = 0;
        local_25c = 0;
        local_260 = 0;
        local_264 = 0;
        local_248 = 0;
        local_24c = 0;
        local_250 = 0;
        local_258 = 0;
        local_254 = (int *)0x0;
        local_244 = 0;
        local_23c = local_238;
        (**(code **)(*(int *)local_230 + 0xc))((int *)local_230,&local_230,&local_268,0xffffffff);
        if (local_1a4 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_1a4);
            iVar8 = *local_1a4;
            bVar4 = (bool)hasExclusiveAccess(local_1a4);
          } while (!bVar4);
          *local_1a4 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            FUN_0028289c(auStack_1b8);
          }
        }
        iVar8 = 0;
        local_198 = 0;
        local_19c = 0;
        local_1a0 = 0;
        local_1a8 = 0;
        if (0 < local_1b4) {
          puVar15 = (undefined4 *)(local_190 + -4);
          do {
            puVar15 = puVar15 + 1;
            *puVar15 = 0;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_1b4);
        }
        local_1a4 = (int *)0x0;
        if (local_18c != auStack_188) {
          FUN_0027f94c();
        }
        if (local_1dc != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_1dc);
            iVar8 = *local_1dc;
            bVar4 = (bool)hasExclusiveAccess(local_1dc);
          } while (!bVar4);
          *local_1dc = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            FUN_0028289c(auStack_1f0);
          }
        }
        iVar8 = 0;
        local_1d0 = 0;
        local_1d4 = 0;
        local_1d8 = 0;
        local_1e0 = 0;
        if (0 < local_1ec) {
          puVar15 = (undefined4 *)(local_1c8 + -4);
          do {
            puVar15 = puVar15 + 1;
            *puVar15 = 0;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_1ec);
        }
        local_1dc = (int *)0x0;
        if (local_1c4 != auStack_1c0) {
          FUN_0027f94c();
        }
        if (local_218._4_4_ != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_218._4_4_);
            iVar8 = *local_218._4_4_;
            bVar4 = (bool)hasExclusiveAccess(local_218._4_4_);
          } while (!bVar4);
          *local_218._4_4_ = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            FUN_0028289c(&local_228);
          }
        }
        iVar8 = 0;
        local_208 = 0;
        local_20c = 0;
        local_210 = 0;
        if (0 < local_228._4_4_) {
          puVar15 = (undefined4 *)(local_200 + -4);
          do {
            puVar15 = puVar15 + 1;
            *puVar15 = 0;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_228._4_4_);
        }
        local_218 = 0;
        if (local_1fc != auStack_1f8) {
          FUN_0027f94c();
        }
        puVar18 = local_3d8;
        puVar15 = local_3dc;
        if (0 < local_260) {
          iVar8 = 0;
          do {
            if (0 < local_25c) {
              iVar11 = 0;
              do {
                iVar16 = *local_23c * iVar8 + iVar11;
                pcVar3 = (char *)(*local_2e4 * iVar8 + local_300 + iVar11);
                iVar11 = iVar11 + 1;
                *(char *)(local_258 + iVar16) =
                     -(*pcVar3 != '\0' && *(char *)(local_258 + iVar16) != '\0');
              } while (iVar11 < local_25c);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_260);
        }
        local_3dc = (undefined4 *)0x0;
        local_3d8 = (undefined4 *)0x0;
        local_3d4 = 0;
        if (puVar15 != puVar18) {
          puVar19 = puVar15;
          do {
            if ((void *)*puVar19 != (void *)0x0) {
              operator_delete((void *)*puVar19);
            }
            puVar19 = puVar19 + 3;
          } while (puVar18 != puVar19);
        }
        if (puVar15 != (undefined4 *)0x0) {
          operator_delete(puVar15);
        }
        pvVar7 = local_3d0;
        local_3cc = 0;
        local_3d0 = (void *)0x0;
        local_3c8 = 0;
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
        FUN_002829f4(&local_35c,&local_268);
        local_150 = 0x8003001c004651c8;
        local_230 = 0x8004000c004651c8;
        local_228 = ZEXT48(&local_3dc);
        local_220 = local_220 & 0xffffffff00000000;
        local_148 = ZEXT48(&local_3d0);
        local_140 = local_140 & 0xffffffff00000000;
        local_374 = (char ****)0x0;
        local_370 = 0;
        FUN_0035aa14(&local_35c,&local_230,&local_150,0,2,&local_374);
        iVar8 = (int)local_3d8 - (int)local_3dc;
        if (0 < (iVar8 >> 2) * -0x55555555) {
          iVar11 = 0;
          do {
            local_148 = (ulonglong)(uint)((int)local_3dc + iVar11);
            local_140 = local_140 & 0xffffffff00000000;
            local_150 = 0x8003000c00465190;
            FUN_0035bfc0(&local_230,&local_150);
            dVar22 = (double)VectorSignedToFloat((int)local_228,(byte)(in_fpscr >> 0x16) & 3);
            dVar23 = (double)VectorSignedToFloat(local_228._4_4_,(byte)(in_fpscr >> 0x16) & 3);
            dVar22 = dVar22 * dVar22 + dVar23 * dVar23;
            in_fpscr = in_fpscr & 0xfffffff;
            dVar23 = SQRT(dVar22);
            if (dVar22 < 0.0) {
              sqrt(dVar22);
            }
            if (((0x14 < (int)local_228) || (0x14 < local_228._4_4_)) ||
               (uVar1 = in_fpscr & 0xfffffff | (uint)(dVar23 < 20.0) << 0x1f |
                        (uint)(dVar23 == 20.0) << 0x1e, in_fpscr = uVar1 | (uint)NAN(dVar23) << 0x1c
               , bVar5 = (byte)(uVar1 >> 0x18),
               !(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              uVar6 = 1;
              break;
            }
            iVar11 = iVar11 + 0xc;
          } while (iVar8 != iVar11);
        }
        if (local_254 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_254);
            iVar8 = *local_254;
            bVar4 = (bool)hasExclusiveAccess(local_254);
          } while (!bVar4);
          *local_254 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            FUN_0028289c(&local_268);
          }
        }
        iVar8 = 0;
        local_248 = 0;
        local_24c = 0;
        local_250 = 0;
        local_258 = 0;
        if (0 < local_264) {
          piVar10 = local_240 + -1;
          do {
            piVar10 = piVar10 + 1;
            *piVar10 = 0;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_264);
        }
        local_254 = (int *)0x0;
        if (local_23c != local_238) {
          FUN_0027f94c();
        }
        if (local_344 != local_33c) {
          operator_delete(local_344);
        }
      }
      if (local_28c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_28c);
          iVar8 = *local_28c;
          bVar4 = (bool)hasExclusiveAccess(local_28c);
        } while (!bVar4);
        *local_28c = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 1) {
          FUN_0028289c(piVar17);
        }
      }
    }
    iVar8 = 0;
    local_280 = 0;
    local_284 = 0;
    local_288 = 0;
    local_2a8[6] = 0;
    if (0 < local_2a8[3]) {
      piVar17 = local_278 + -1;
      do {
        piVar17 = piVar17 + 1;
        *piVar17 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_2a8[3]);
    }
    local_28c = (int *)0x0;
    if (local_274 != &local_270) {
      FUN_0027f94c();
    }
    if (local_3d0 != (void *)0x0) {
      operator_delete(local_3d0);
    }
    puVar15 = local_3d8;
    puVar18 = local_3dc;
    if (local_3dc != local_3d8) {
      do {
        if ((void *)*puVar18 != (void *)0x0) {
          operator_delete((void *)*puVar18);
        }
        puVar18 = puVar18 + 3;
      } while (puVar15 != puVar18);
      puVar15 = local_3dc;
    }
    if (puVar15 != (undefined4 *)0x0) {
      operator_delete(puVar15);
    }
  }
  lVar26 = FUN_0004be44();
  FUN_0024f8a8(auStack_3e4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/over_lay/overLay_interface.cpp"
               ,0x1c9);
  poVar9 = (ostream *)FUN_0024ffcc(auStack_3e4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"judgeOverLay time=",0x12);
  poVar9 = std::ostream::_M_insert<bool>(SUB41(poVar9,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
  __aeabi_uldivmod((int)(lVar26 - lVar24),(int)((ulonglong)(lVar26 - lVar24) >> 0x20),1000,0);
  poVar9 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar9));
  std::__ostream_insert<char,std::char_traits<char>>(poVar9," (",2);
  __aeabi_uldivmod((int)(lVar25 - lVar24),(int)((ulonglong)(lVar25 - lVar24) >> 0x20),1000,0);
  poVar9 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar9));
  std::__ostream_insert<char,std::char_traits<char>>(poVar9," / ",3);
  __aeabi_uldivmod((int)(lVar26 - lVar25),(int)((ulonglong)(lVar26 - lVar25) >> 0x20),1000,0);
  poVar9 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar9));
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,")",1);
  piVar17 = *(int **)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0x7c);
  if (piVar17 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar17[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar17 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar17 + 0x18))(piVar17,10);
    }
  }
  std::ostream::put((char)poVar9);
  std::ostream::flush();
  FUN_0024ff84(auStack_3e4);
  if (local_2c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2c4);
      iVar8 = *local_2c4;
      bVar4 = (bool)hasExclusiveAccess(local_2c4);
    } while (!bVar4);
    *local_2c4 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(piVar14);
    }
  }
  iVar8 = 0;
  local_2b8 = 0;
  local_2bc = 0;
  local_2c0 = 0;
  local_2c8 = 0;
  if (0 < local_2e0[3]) {
    piVar14 = local_2b0 + -1;
    do {
      piVar14 = piVar14 + 1;
      *piVar14 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_2e0[3]);
  }
  local_2c4 = (int *)0x0;
  if (local_2ac != local_2a8) {
    FUN_0027f94c();
  }
  if (local_2fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2fc);
      iVar8 = *local_2fc;
      bVar4 = (bool)hasExclusiveAccess(local_2fc);
    } while (!bVar4);
    *local_2fc = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_310);
    }
  }
  iVar8 = 0;
  local_2f0 = 0;
  local_2f4 = 0;
  local_2f8 = 0;
  local_300 = 0;
  if (0 < local_30c) {
    piVar14 = local_2e8 + -1;
    do {
      piVar14 = piVar14 + 1;
      *piVar14 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_30c);
  }
  local_2fc = (int *)0x0;
  if (local_2e4 != local_2e0) {
    FUN_0027f94c();
  }
LAB_0017bd80:
  if (local_328 != local_320) {
    operator_delete(local_328);
  }
  return uVar6;
}

