// rea decompile_all
// name: FUN_000f00d0
// address: 0xf00d0
// body: available
// range: 0xf00d0-0xf090b inclusive
// range: 0xf0984-0xf09cb inclusive
// range: 0xf09f8-0xf0abd inclusive
// range: 0xf0ade-0xf0c5b inclusive
// range: 0xf0cdc-0xf14db inclusive
// range: 0xf14fc-0xf151b inclusive
// range: 0xf151e-0xf152d inclusive
// range: 0xf155a-0xf1561 inclusive
// range: 0xf1594-0xf1597 inclusive
// range: 0xf159a-0xf15a5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf019c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf01e8 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf024a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf0296 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf02de to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf04a0 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf0900 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference,
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_000f00d0(char *param_1,char *param_2,long param_3)

{
  byte bVar1;
  uint ****ppppuVar2;
  int iVar3;
  long lVar4;
  FILE *__stream;
  char *pcVar5;
  size_t sVar6;
  byte *pbVar7;
  uint *****pppppuVar8;
  uint *puVar9;
  uint **ppuVar10;
  uint ***pppuVar11;
  undefined4 *puVar12;
  uint ****ppppuVar13;
  undefined4 *puVar14;
  uint ****ppppuVar15;
  undefined4 **ppuVar16;
  byte *pbVar17;
  undefined4 **ppuVar18;
  undefined4 **ppuVar19;
  uint ****ppppuVar20;
  uint ****ppppuVar21;
  byte *pbVar22;
  uint uVar23;
  uint *****pppppuVar24;
  undefined4 *puVar25;
  undefined4 **ppuVar26;
  undefined4 **local_30c;
  int local_2f8;
  uint *****local_2e4;
  int local_2c0;
  uint ****local_2a8;
  uint **local_2a4;
  uint ****local_2a0;
  uint *****local_29c;
  uint *****local_298;
  uint *****local_294;
  uint **local_290;
  uint ****local_28c;
  uint ****local_288;
  uint ****local_284;
  uint *****local_280;
  uint *****local_27c;
  uint *****local_278;
  uint **local_274;
  uint ****local_270 [2];
  uint ****local_268 [2];
  uint ****local_260;
  undefined4 local_25c;
  uint **local_258;
  char acStack_254 [8];
  undefined2 uStack_24c;
  undefined1 local_24a;
  undefined1 local_249;
  uint *****local_248;
  undefined4 *local_244;
  uint ****local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  uint ****local_230;
  uint **local_22c;
  uint **local_228 [4];
  uint ****local_218;
  uint **local_214;
  uint **local_210 [4];
  uint ****local_200;
  uint ****local_1fc;
  uint ****local_1f8 [4];
  uint ****local_1e8;
  uint ****local_1e4;
  uint ****local_1e0 [4];
  uint *****local_1d0;
  undefined4 *local_1cc;
  uint ****local_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  uint ****local_1b8;
  uint **local_1b4;
  uint **local_1b0 [4];
  uint ****local_1a0;
  uint ****local_19c;
  uint ****local_198 [4];
  uint ****local_188;
  uint ****local_184;
  uint ****local_180 [4];
  uint ****local_170;
  uint ****local_16c;
  uint ****local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint ****local_158;
  uint ****local_154;
  uint ****local_150 [10];
  undefined1 local_127;
  uint ****local_124;
  uint ****local_120;
  uint ****local_11c [10];
  undefined1 local_f3;
  undefined4 local_f0;
  uint ****local_ec;
  uint ****local_e8 [49];
  
  DataMemoryBarrier(0x1b);
  puVar14 = (undefined4 *)(DAT_004a5924 & 1);
  if (((DAT_004a5924 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004a5924), iVar3 != 0)) {
    local_258 = (uint **)0x732f2e2e;
    builtin_strncpy(acStack_254,"ettings.",8);
    uStack_24c = 0x6e69;
    local_24a = 0x69;
    local_249 = SUB41(puVar14,0);
    local_25c = 0xf;
    DAT_004a5938 = &DAT_004a5930;
    DAT_004a593c = &DAT_004a5930;
    DAT_004a5950 = &DAT_004a5948;
    DAT_004a5954 = &DAT_004a5948;
    local_260 = (uint ****)&local_258;
    DAT_004a5930 = puVar14;
    DAT_004a5934 = puVar14;
    DAT_004a5940 = puVar14;
    DAT_004a5948 = puVar14;
    DAT_004a594c = puVar14;
    DAT_004a5958 = puVar14;
    __stream = fopen((char *)&local_258,"r");
    if (__stream == (FILE *)0x0) {
      local_2c0 = -1;
    }
    else {
      local_2c0 = 0;
      local_158 = (uint ****)0x0;
      memset(&local_154,0,0x2e);
      local_124 = (uint ****)0x0;
      memset(&local_120,0,0x2e);
      local_2f8 = 0;
LAB_000f0612:
      pcVar5 = fgets((char *)&local_f0,200,__stream);
      if (pcVar5 != (char *)0x0) {
        local_2f8 = local_2f8 + 1;
        pbVar17 = (byte *)&local_f0;
        if ((local_2f8 == 1) && (((uint)local_f0 & 0xff) == 0xef)) {
          if ((local_f0._1_1_ == -0x45) && (local_f0._2_1_ == -0x41)) {
            pbVar17 = (byte *)((int)&local_f0 + 3);
            goto LAB_000f0630;
          }
          sVar6 = strlen((char *)&local_f0);
          pbVar22 = (byte *)((int)&local_f0 + sVar6);
          if (pbVar22 <= &local_f0) {
            uVar23 = 0xef;
            goto LAB_000f065a;
          }
LAB_000f063e:
          do {
            iVar3 = isspace((uint)pbVar22[-1]);
            if (iVar3 == 0) break;
            pbVar22 = pbVar22 + -1;
            *pbVar22 = 0;
          } while (pbVar17 < pbVar22);
        }
        else {
LAB_000f0630:
          sVar6 = strlen((char *)pbVar17);
          pbVar22 = pbVar17 + sVar6;
          if (pbVar17 < pbVar22) goto LAB_000f063e;
        }
        bVar1 = *pbVar17;
        while( true ) {
          uVar23 = (uint)bVar1;
          if (uVar23 == 0) break;
LAB_000f065a:
          iVar3 = isspace(uVar23);
          if (iVar3 == 0) {
            if (uVar23 == 0x23 || uVar23 == 0x3b) break;
            if ((char)local_124 == '\0') {
              if (uVar23 == 0x5b) {
LAB_000f0b10:
                uVar23 = (uint)pbVar17[1];
                if (uVar23 == 0) goto LAB_000f0af4;
                iVar3 = 0;
                pbVar22 = pbVar17 + 1;
                goto LAB_000f0b4c;
              }
              if (uVar23 == 0) break;
            }
            else {
              if (&local_f0 < pbVar17) {
                uVar23 = (uint)*pbVar17;
                if (uVar23 == 0) goto LAB_000f0ba4;
                pbVar22 = pbVar17;
                goto LAB_000f0b7e;
              }
              if (uVar23 == 0x5b) goto LAB_000f0b10;
            }
            uVar23 = (uint)*pbVar17;
            if (uVar23 == 0) goto LAB_000f0af4;
            iVar3 = 0;
            pbVar22 = pbVar17;
            goto LAB_000f06b4;
          }
          pbVar17 = pbVar17 + 1;
          bVar1 = *pbVar17;
        }
        goto LAB_000f0612;
      }
      fclose(__stream);
    }
    DAT_004a5928 = local_2c0;
    __cxa_guard_release(&DAT_004a5924);
    __aeabi_atexit(&DAT_004a5928,FUN_000ef5dc + 1,&DAT_004687e8);
    if (local_260 != (uint ****)&local_258) {
      operator_delete(local_260);
    }
  }
  local_200 = (uint ****)local_1f8;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  ppppuVar2 = (uint ****)strlen(param_1);
  local_f0 = ppppuVar2;
  if (ppppuVar2 < (uint ****)0x10) {
    ppppuVar15 = (uint ****)local_1f8;
    if (ppppuVar2 == (uint ****)0x1) {
      local_1f8[0] = (uint ****)CONCAT31(local_1f8[0]._1_3_,*param_1);
    }
    else if (ppppuVar2 != (uint ****)0x0) {
      goto LAB_000f07f0;
    }
  }
  else {
    ppppuVar15 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_200,(uint)&local_f0);
    local_1f8[0] = local_f0;
    local_200 = ppppuVar15;
LAB_000f07f0:
    memcpy(ppppuVar15,param_1,(size_t)ppppuVar2);
    ppppuVar15 = local_200;
  }
  *(undefined1 *)((int)ppppuVar15 + (int)local_f0) = 0;
  local_1fc = local_f0;
  local_1e8 = (uint ****)local_1e0;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  ppppuVar2 = (uint ****)strlen(param_2);
  local_270[0] = ppppuVar2;
  if (ppppuVar2 < (uint ****)0x10) {
    ppppuVar15 = (uint ****)local_1e0;
    if (ppppuVar2 == (uint ****)0x1) {
      local_1e0[0] = (uint ****)CONCAT31(local_1e0[0]._1_3_,*param_2);
    }
    else if (ppppuVar2 != (uint ****)0x0) {
      goto LAB_000f0834;
    }
  }
  else {
    ppppuVar15 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_1e8,(uint)local_270);
    local_1e0[0] = local_270[0];
    local_1e8 = ppppuVar15;
LAB_000f0834:
    memcpy(ppppuVar15,param_2,(size_t)ppppuVar2);
    ppppuVar15 = local_1e8;
  }
  ppppuVar13 = local_1fc;
  ppppuVar2 = local_200;
  local_1e4 = local_270[0];
  *(undefined1 *)((int)ppppuVar15 + (int)local_270[0]) = 0;
  local_188 = (uint ****)local_180;
  if (local_200 != (uint ****)-(int)local_1fc && local_200 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_268[0] = local_1fc;
  if (local_1fc < (uint ****)0x10) {
    if (local_1fc == (uint ****)0x1) {
      local_180[0] = (uint ****)CONCAT31(local_180[0]._1_3_,*(undefined1 *)local_200);
    }
    else if (local_1fc != (uint ****)0x0) goto LAB_000f0810;
  }
  else {
    local_188 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_188,(uint)local_268);
    local_180[0] = local_268[0];
LAB_000f0810:
    memcpy(local_188,ppppuVar2,(size_t)ppppuVar13);
  }
  ppppuVar2 = local_1e8;
  local_184 = local_268[0];
  *(undefined1 *)((int)local_188 + (int)local_268[0]) = 0;
  ppppuVar15 = local_1e4;
  local_1a0 = (uint ****)local_198;
  if (local_1e8 != (uint ****)-(int)local_1e4 && local_1e8 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  ppppuVar13 = (uint ****)&local_1b8;
  local_1b8 = local_1e4;
  if (local_1e4 < (uint ****)0x10) {
    if (local_1e4 == (uint ****)0x1) {
      local_198[0] = (uint ****)CONCAT31(local_198[0]._1_3_,*(undefined1 *)local_1e8);
    }
    else if (local_1e4 != (uint ****)0x0) goto LAB_000f0748;
  }
  else {
    local_1a0 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_1a0,(uint)ppppuVar13);
    local_198[0] = local_1b8;
LAB_000f0748:
    memcpy(local_1a0,ppppuVar2,(size_t)ppppuVar15);
    ppppuVar15 = local_1b8;
  }
  local_19c = ppppuVar15;
  *(undefined1 *)((int)local_1a0 + (int)ppppuVar15) = 0;
  ppppuVar15 = local_184;
  ppppuVar2 = local_188;
  local_1b4 = (uint **)0x0;
  local_1b0[0] = (uint **)((uint)local_1b0[0] & 0xffffff00);
  local_1b8 = (uint ****)local_1b0;
  local_124 = (uint ****)local_11c;
  if (local_188 != (uint ****)-(int)local_184 && local_188 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_260 = local_184;
  if (local_184 < (uint ****)0x10) {
    if (local_184 == (uint ****)0x1) {
      local_11c[0] = (uint ****)CONCAT31(local_11c[0]._1_3_,*(undefined1 *)local_188);
    }
    else if (local_184 != (uint ****)0x0) goto LAB_000f07cc;
  }
  else {
    local_124 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_124,(uint)&local_260);
    local_11c[0] = local_260;
LAB_000f07cc:
    memcpy(local_124,ppppuVar2,(size_t)ppppuVar15);
  }
  ppppuVar2 = local_1a0;
  *(undefined1 *)((int)local_124 + (int)local_260) = 0;
  ppppuVar15 = local_19c;
  local_158 = (uint ****)local_150;
  local_120 = local_260;
  if (local_1a0 != (uint ****)-(int)local_19c && local_1a0 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2e4 = (uint *****)&local_248;
  local_248 = (uint *****)local_19c;
  if (local_19c < (uint ****)0x10) {
    if (local_19c == (uint ****)0x1) {
      local_150[0] = (uint ****)CONCAT31(local_150[0]._1_3_,*(undefined1 *)local_1a0);
    }
    else if (local_19c != (uint ****)0x0) goto LAB_000f07ac;
  }
  else {
    local_158 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_158,(uint)local_2e4);
    local_150[0] = (uint ****)local_248;
LAB_000f07ac:
    memcpy(local_158,ppppuVar2,(size_t)ppppuVar15);
  }
  *(undefined1 *)((int)local_158 + (int)local_248) = 0;
  ppppuVar15 = local_120;
  ppppuVar2 = local_124;
  local_154 = (uint ****)local_248;
  local_f0 = (uint ****)local_e8;
  if (local_124 != (uint ****)-(int)local_120 && local_124 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_230 = local_120;
  if (local_120 < (uint ****)0x10) {
    if (local_120 == (uint ****)0x1) {
      local_e8[0] = (uint ****)CONCAT31(local_e8[0]._1_3_,*(undefined1 *)local_124);
    }
    else if (local_120 != (uint ****)0x0) goto LAB_000f0788;
  }
  else {
    local_f0 = (uint ****)std::__cxx11::string::_M_create(&local_f0,(uint)&local_230);
    local_e8[0] = local_230;
LAB_000f0788:
    memcpy(local_f0,ppppuVar2,(size_t)ppppuVar15);
  }
  *(char *)((int)local_f0 + (int)local_230) = '\0';
  local_ec = local_230;
  if (local_230 == (uint ****)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_f0,0x3d0834);
  puVar14 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_f0,(uint)local_158);
  local_170 = (uint ****)&local_168;
  ppppuVar2 = (uint ****)(puVar14 + 2);
  if ((uint ****)*puVar14 == ppppuVar2) {
    local_168 = (uint ****)*ppppuVar2;
    uStack_164 = puVar14[3];
    uStack_160 = puVar14[4];
    uStack_15c = puVar14[5];
  }
  else {
    local_170 = (uint ****)*puVar14;
    local_168 = (uint ****)puVar14[2];
  }
  local_16c = (uint ****)puVar14[1];
  *puVar14 = ppppuVar2;
  *(undefined1 *)(puVar14 + 2) = 0;
  puVar14[1] = 0;
  if ((uint *****)local_f0 != local_e8) {
    operator_delete(local_f0);
  }
  ppppuVar15 = (uint ****)((int)local_16c + (int)local_170);
  for (ppppuVar2 = local_170; ppppuVar2 != ppppuVar15; ppppuVar2 = (uint ****)((int)ppppuVar2 + 1))
  {
    iVar3 = tolower((uint)*(byte *)ppppuVar2);
    *(byte *)ppppuVar2 = (byte)iVar3;
  }
  if ((uint *****)local_158 != local_150) {
    operator_delete(local_158);
  }
  if ((uint *****)local_124 != local_11c) {
    operator_delete(local_124);
  }
  ppppuVar15 = local_16c;
  ppppuVar2 = local_170;
  ppuVar26 = (undefined4 **)DAT_004a5934;
  if (DAT_004a5934 == (undefined4 *)0x0) {
LAB_000f047c:
    local_2e4 = &local_1c8;
    pppppuVar24 = (uint *****)&local_1d0;
    ppppuVar20 = (uint ****)ppppuVar13[1];
    local_1d0 = local_2e4;
    ppppuVar21 = (uint ****)*ppppuVar13;
    if (ppppuVar21 != (uint ****)-(int)ppppuVar20 && ppppuVar21 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
  }
  else {
    ppuVar18 = &DAT_004a5930;
    ppuVar19 = (undefined4 **)DAT_004a5934;
    do {
      ppppuVar20 = (uint ****)ppuVar19[5];
      ppppuVar21 = ppppuVar20;
      if (ppppuVar15 <= ppppuVar20) {
        ppppuVar21 = ppppuVar15;
      }
      if ((ppppuVar21 == (uint ****)0x0) ||
         (iVar3 = memcmp(ppuVar19[4],ppppuVar2,(size_t)ppppuVar21), iVar3 == 0)) {
        iVar3 = (int)ppppuVar20 - (int)ppppuVar15;
      }
      if (iVar3 < 0) {
        ppuVar16 = (undefined4 **)ppuVar19[3];
      }
      else {
        ppuVar16 = (undefined4 **)ppuVar19[2];
        ppuVar18 = ppuVar19;
      }
      ppuVar19 = ppuVar16;
    } while (ppuVar16 != (undefined4 **)0x0);
    if (ppuVar18 == &DAT_004a5930) goto LAB_000f047c;
    ppppuVar20 = (uint ****)ppuVar18[5];
    ppppuVar21 = ppppuVar20;
    if (ppppuVar15 <= ppppuVar20) {
      ppppuVar21 = ppppuVar15;
    }
    if (ppppuVar21 == (uint ****)0x0) {
LAB_000f0446:
      iVar3 = (int)ppppuVar15 - (int)ppppuVar20;
      ppppuVar2 = local_170;
      ppppuVar21 = local_16c;
    }
    else {
      iVar3 = memcmp(ppppuVar2,ppuVar18[4],(size_t)ppppuVar21);
      ppppuVar2 = local_170;
      ppppuVar21 = local_16c;
      if (iVar3 == 0) goto LAB_000f0446;
    }
    local_170 = ppppuVar2;
    local_16c = ppppuVar21;
    if (iVar3 < 0) goto LAB_000f047c;
    ppuVar18 = &DAT_004a5930;
    do {
      ppppuVar20 = (uint ****)ppuVar26[5];
      ppppuVar15 = ppppuVar20;
      if (ppppuVar21 <= ppppuVar20) {
        ppppuVar15 = ppppuVar21;
      }
      if ((ppppuVar15 == (uint ****)0x0) ||
         (iVar3 = memcmp(ppuVar26[4],ppppuVar2,(size_t)ppppuVar15), iVar3 == 0)) {
        iVar3 = (int)ppppuVar20 - (int)ppppuVar21;
      }
      if (iVar3 < 0) {
        ppuVar19 = (undefined4 **)ppuVar26[3];
      }
      else {
        ppuVar19 = (undefined4 **)ppuVar26[2];
        ppuVar18 = ppuVar26;
      }
      ppuVar26 = ppuVar19;
    } while (ppuVar19 != (undefined4 **)0x0);
    if (ppuVar18 != &DAT_004a5930) {
      ppppuVar20 = (uint ****)ppuVar18[5];
      ppppuVar15 = ppppuVar21;
      if (ppppuVar20 <= ppppuVar21) {
        ppppuVar15 = ppppuVar20;
      }
      if ((ppppuVar15 == (uint ****)0x0) ||
         (iVar3 = memcmp(ppppuVar2,ppuVar18[4],(size_t)ppppuVar15), iVar3 == 0)) {
        if (-1 < (int)ppppuVar21 - (int)ppppuVar20) {
          ppppuVar13 = (uint ****)(ppuVar18 + 10);
          goto LAB_000f047c;
        }
      }
      else if (-1 < iVar3) {
        ppppuVar13 = (uint ****)(ppuVar18 + 10);
        goto LAB_000f047c;
      }
    }
    std::__throw_out_of_range("map::at");
    pppppuVar24 = (uint *****)0x0;
  }
  local_218 = ppppuVar20;
  if (ppppuVar20 < (uint ****)0x10) {
    pppppuVar8 = local_2e4;
    if (ppppuVar20 == (uint ****)0x1) {
      *(undefined1 *)(pppppuVar24 + 2) = *(undefined1 *)ppppuVar21;
      goto LAB_000f04d2;
    }
    if (ppppuVar20 == (uint ****)0x0) goto LAB_000f04d2;
  }
  else {
    pppppuVar8 = (uint *****)std::__cxx11::string::_M_create((uint *)pppppuVar24,(uint)&local_218);
    *pppppuVar24 = (uint ****)pppppuVar8;
    pppppuVar24[2] = local_218;
  }
  memcpy(pppppuVar8,ppppuVar21,(size_t)ppppuVar20);
  pppppuVar8 = (uint *****)*pppppuVar24;
LAB_000f04d2:
  pppppuVar24[1] = local_218;
  *(undefined1 *)((int)pppppuVar8 + (int)local_218) = 0;
  if ((uint *****)local_170 != &local_168) {
    operator_delete(local_170);
  }
  if (local_1b8 != (uint ****)local_1b0) {
    operator_delete(local_1b8);
  }
  if ((uint *****)local_1a0 != local_198) {
    operator_delete(local_1a0);
  }
  if ((uint *****)local_188 != local_180) {
    operator_delete(local_188);
  }
  ppppuVar2 = *pppppuVar24;
  lVar4 = strtol((char *)ppppuVar2,(char **)&local_f0,0);
  if (ppppuVar2 < local_f0) {
    param_3 = lVar4;
  }
  if ((uint *****)*pppppuVar24 != local_2e4) {
    operator_delete(*pppppuVar24);
  }
  if ((uint *****)local_1e8 != local_1e0) {
    operator_delete(local_1e8);
  }
  if ((uint *****)local_200 != local_1f8) {
    operator_delete(local_200);
  }
  return param_3;
LAB_000f0b7e:
  iVar3 = isspace(uVar23);
  uVar23 = (uint)pbVar22[1];
  if (uVar23 == 0) goto LAB_000f0ba4;
  if ((iVar3 != 0) && (pcVar5 = strchr(";",uVar23), pcVar5 != (char *)0x0)) {
    pbVar22[1] = 0;
    goto LAB_000f0ba4;
  }
  pbVar22 = pbVar22 + 1;
  goto LAB_000f0b7e;
LAB_000f0ba4:
  sVar6 = strlen((char *)pbVar17);
  pbVar22 = pbVar17 + sVar6;
  if (pbVar17 < pbVar22) {
    do {
      iVar3 = isspace((uint)pbVar22[-1]);
      if (iVar3 == 0) break;
      pbVar22 = pbVar22 + -1;
      *pbVar22 = 0;
    } while (pbVar17 != pbVar22);
  }
  local_200 = (uint ****)local_1f8;
  ppppuVar2 = (uint ****)strlen((char *)&local_158);
  local_2a8 = ppppuVar2;
  if (ppppuVar2 < (uint ****)0x10) {
    ppppuVar15 = (uint ****)local_1f8;
    if (ppppuVar2 == (uint ****)0x1) {
      local_1f8[0] = (uint ****)CONCAT31(local_1f8[0]._1_3_,local_158._0_1_);
    }
    else if (ppppuVar2 != (uint ****)0x0) {
      goto LAB_000f1410;
    }
  }
  else {
    ppppuVar15 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_200,(uint)&local_2a8);
    local_1f8[0] = local_2a8;
    local_200 = ppppuVar15;
LAB_000f1410:
    memcpy(ppppuVar15,&local_158,(size_t)ppppuVar2);
    ppppuVar15 = local_200;
  }
  *(undefined1 *)((int)ppppuVar15 + (int)local_2a8) = 0;
  local_218 = (uint ****)local_210;
  local_1fc = local_2a8;
  ppuVar10 = (uint **)strlen((char *)&local_124);
  local_2a4 = ppuVar10;
  if (ppuVar10 < (uint **)0x10) {
    ppppuVar2 = (uint ****)local_210;
    if (ppuVar10 == (uint **)0x1) {
      local_210[0] = (uint **)CONCAT31(local_210[0]._1_3_,(char)local_124);
    }
    else if (ppuVar10 != (uint **)0x0) {
      pppuVar11 = local_210;
      goto LAB_000f1430;
    }
  }
  else {
    pppuVar11 = (uint ***)std::__cxx11::string::_M_create((uint *)&local_218,(uint)&local_2a4);
    local_210[0] = local_2a4;
    local_218 = (uint ****)pppuVar11;
LAB_000f1430:
    memcpy(pppuVar11,&local_124,(size_t)ppuVar10);
    ppppuVar2 = local_218;
  }
  *(undefined1 *)((int)ppppuVar2 + (int)local_2a4) = 0;
  ppppuVar15 = local_1fc;
  ppppuVar2 = local_200;
  local_214 = local_2a4;
  local_1e8 = (uint ****)local_1e0;
  if (local_200 != (uint ****)-(int)local_1fc && local_200 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2a0 = local_1fc;
  if (local_1fc < (uint ****)0x10) {
    if (local_1fc == (uint ****)0x1) {
      local_1e0[0] = (uint ****)CONCAT31(local_1e0[0]._1_3_,*(undefined1 *)local_200);
    }
    else if (local_1fc != (uint ****)0x0) goto LAB_000f139c;
  }
  else {
    local_1e8 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_1e8,(uint)&local_2a0);
    local_1e0[0] = local_2a0;
LAB_000f139c:
    memcpy(local_1e8,ppppuVar2,(size_t)ppppuVar15);
  }
  local_1e4 = local_2a0;
  *(undefined1 *)((int)local_1e8 + (int)local_2a0) = 0;
  if (local_1e4 == (uint ****)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_1e8,0x3d0834);
  puVar14 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_1e8,(uint)local_218);
  pppppuVar24 = (uint *****)(puVar14 + 2);
  if ((uint *****)*puVar14 == pppppuVar24) {
    uStack_23c = puVar14[3];
    local_240 = *pppppuVar24;
    uStack_238 = puVar14[4];
    uStack_234 = puVar14[5];
    local_248 = &local_240;
  }
  else {
    local_240 = (uint ****)puVar14[2];
    local_248 = (uint *****)*puVar14;
  }
  local_244 = (undefined4 *)puVar14[1];
  *(undefined1 *)(puVar14 + 2) = 0;
  *puVar14 = pppppuVar24;
  puVar14[1] = 0;
  if ((uint *****)local_1e8 != local_1e0) {
    operator_delete(local_1e8);
  }
  pppppuVar8 = (uint *****)((int)local_244 + (int)local_248);
  for (pppppuVar24 = local_248; pppppuVar24 != pppppuVar8;
      pppppuVar24 = (uint *****)((int)pppppuVar24 + 1)) {
    iVar3 = tolower((uint)*(byte *)pppppuVar24);
    *(char *)pppppuVar24 = (char)iVar3;
  }
  if (local_218 != (uint ****)local_210) {
    operator_delete(local_218);
  }
  if ((uint *****)local_200 != local_1f8) {
    operator_delete(local_200);
  }
  puVar14 = local_244;
  pppppuVar24 = local_248;
  ppuVar26 = (undefined4 **)DAT_004a5934;
  if (DAT_004a5934 == (undefined4 *)0x0) {
    ppuVar18 = &DAT_004a5930;
LAB_000f12e0:
    local_29c = (uint *****)&local_248;
    iVar3 = FUN_000efe6c(&DAT_004a592c,ppuVar18,&local_29c);
    if (*(int *)(iVar3 + 0x2c) != 0) {
      ppuVar26 = (undefined4 **)DAT_004a5934;
      if (DAT_004a5934 == (undefined4 *)0x0) {
        ppuVar18 = &DAT_004a5930;
LAB_000f130c:
        local_298 = (uint *****)&local_248;
        ppuVar18 = (undefined4 **)FUN_000efe6c(&DAT_004a592c,ppuVar18,&local_298);
      }
      else {
LAB_000f0f16:
        puVar14 = local_244;
        pppppuVar24 = local_248;
        ppuVar18 = &DAT_004a5930;
        do {
          puVar25 = ppuVar26[5];
          puVar12 = puVar25;
          if (puVar14 <= puVar25) {
            puVar12 = puVar14;
          }
          if ((puVar12 == (undefined4 *)0x0) ||
             (iVar3 = memcmp(ppuVar26[4],pppppuVar24,(size_t)puVar12), iVar3 == 0)) {
            iVar3 = (int)puVar25 - (int)puVar14;
          }
          if (iVar3 < 0) {
            ppuVar19 = (undefined4 **)ppuVar26[3];
          }
          else {
            ppuVar19 = (undefined4 **)ppuVar26[2];
            ppuVar18 = ppuVar26;
          }
          ppuVar26 = ppuVar19;
        } while (ppuVar19 != (undefined4 **)0x0);
        if (ppuVar18 == &DAT_004a5930) goto LAB_000f130c;
        puVar25 = ppuVar18[5];
        puVar12 = puVar25;
        if (puVar14 <= puVar25) {
          puVar12 = puVar14;
        }
        if ((puVar12 == (undefined4 *)0x0) ||
           (iVar3 = memcmp(pppppuVar24,ppuVar18[4],(size_t)puVar12), iVar3 == 0)) {
          iVar3 = (int)puVar14 - (int)puVar25;
        }
        if (iVar3 < 0) goto LAB_000f130c;
      }
      if (ppuVar18[0xb] == (undefined4 *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)(ppuVar18 + 10),0x3cc410);
    }
    ppuVar26 = (undefined4 **)DAT_004a5934;
    if (DAT_004a5934 != (undefined4 *)0x0) goto LAB_000f0f54;
    ppuVar18 = &DAT_004a5930;
LAB_000f120e:
    local_294 = (uint *****)&local_248;
    ppuVar18 = (undefined4 **)FUN_000efe6c(&DAT_004a592c,ppuVar18,&local_294);
  }
  else {
    ppuVar18 = &DAT_004a5930;
    ppuVar19 = (undefined4 **)DAT_004a5934;
    do {
      puVar25 = ppuVar19[5];
      puVar12 = puVar25;
      if (puVar14 <= puVar25) {
        puVar12 = puVar14;
      }
      if ((puVar12 == (undefined4 *)0x0) ||
         (iVar3 = memcmp(ppuVar19[4],pppppuVar24,(size_t)puVar12), iVar3 == 0)) {
        iVar3 = (int)puVar25 - (int)puVar14;
      }
      if (iVar3 < 0) {
        ppuVar16 = (undefined4 **)ppuVar19[3];
      }
      else {
        ppuVar16 = (undefined4 **)ppuVar19[2];
        ppuVar18 = ppuVar19;
      }
      ppuVar19 = ppuVar16;
    } while (ppuVar16 != (undefined4 **)0x0);
    if (ppuVar18 == &DAT_004a5930) goto LAB_000f12e0;
    puVar25 = ppuVar18[5];
    puVar12 = puVar25;
    if (puVar14 <= puVar25) {
      puVar12 = puVar14;
    }
    if ((puVar12 == (undefined4 *)0x0) ||
       (iVar3 = memcmp(pppppuVar24,ppuVar18[4],(size_t)puVar12), iVar3 == 0)) {
      iVar3 = (int)puVar14 - (int)puVar25;
    }
    if (iVar3 < 0) goto LAB_000f12e0;
    if (ppuVar18[0xb] != (undefined4 *)0x0) goto LAB_000f0f16;
LAB_000f0f54:
    puVar14 = local_244;
    pppppuVar24 = local_248;
    ppuVar18 = &DAT_004a5930;
    do {
      puVar25 = ppuVar26[5];
      puVar12 = puVar25;
      if (puVar14 <= puVar25) {
        puVar12 = puVar14;
      }
      if ((puVar12 == (undefined4 *)0x0) ||
         (iVar3 = memcmp(ppuVar26[4],pppppuVar24,(size_t)puVar12), iVar3 == 0)) {
        iVar3 = (int)puVar25 - (int)puVar14;
      }
      if (iVar3 < 0) {
        ppuVar19 = (undefined4 **)ppuVar26[3];
      }
      else {
        ppuVar19 = (undefined4 **)ppuVar26[2];
        ppuVar18 = ppuVar26;
      }
      ppuVar26 = ppuVar19;
    } while (ppuVar19 != (undefined4 **)0x0);
    if (ppuVar18 == &DAT_004a5930) goto LAB_000f120e;
    puVar25 = ppuVar18[5];
    puVar12 = puVar25;
    if (puVar14 <= puVar25) {
      puVar12 = puVar14;
    }
    if ((puVar12 == (undefined4 *)0x0) ||
       (iVar3 = memcmp(pppppuVar24,ppuVar18[4],(size_t)puVar12), iVar3 == 0)) {
      iVar3 = (int)puVar14 - (int)puVar25;
    }
    if (iVar3 < 0) goto LAB_000f120e;
  }
  sVar6 = strlen((char *)pbVar17);
  if (0x7fffffffU - (int)ppuVar18[0xb] < sVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)(ppuVar18 + 10),(uint)pbVar17);
  local_230 = (uint ****)local_228;
  ppuVar10 = (uint **)strlen((char *)&local_158);
  local_290 = ppuVar10;
  if (ppuVar10 < (uint **)0x10) {
    ppppuVar2 = (uint ****)local_228;
    if (ppuVar10 == (uint **)0x1) {
      local_228[0] = (uint **)CONCAT31(local_228[0]._1_3_,local_158._0_1_);
    }
    else if (ppuVar10 != (uint **)0x0) {
      pppuVar11 = local_228;
      goto LAB_000f1358;
    }
  }
  else {
    pppuVar11 = (uint ***)std::__cxx11::string::_M_create((uint *)&local_230,(uint)&local_290);
    local_228[0] = local_290;
    local_230 = (uint ****)pppuVar11;
LAB_000f1358:
    memcpy(pppuVar11,&local_158,(size_t)ppuVar10);
    ppppuVar2 = local_230;
  }
  *(undefined1 *)((int)ppppuVar2 + (int)local_290) = 0;
  local_22c = local_290;
  FUN_000ef648(local_270,&DAT_004a5944,&local_230);
  if (local_230 != (uint ****)local_228) {
    operator_delete(local_230);
  }
  pppppuVar24 = local_248;
  if (local_248 == &local_240) goto LAB_000f0612;
  goto LAB_000f1040;
  while( true ) {
    iVar3 = isspace(uVar23);
    pbVar22 = pbVar22 + 1;
    uVar23 = (uint)*pbVar22;
    if (uVar23 == 0) break;
LAB_000f0b4c:
    pcVar5 = strchr("]",uVar23);
    if ((pcVar5 != (char *)0x0) ||
       ((iVar3 != 0 && (pcVar5 = strchr(";",uVar23), pcVar5 != (char *)0x0)))) {
      if (uVar23 == 0x5d) {
        *pbVar22 = 0;
        strncpy((char *)&local_158,(char *)(pbVar17 + 1),0x32);
        local_127 = 0;
        local_124 = (uint ****)((uint)local_124 & 0xffffff00);
        goto LAB_000f0612;
      }
      break;
    }
  }
  goto LAB_000f0af4;
  while( true ) {
    iVar3 = isspace(uVar23);
    pbVar22 = pbVar22 + 1;
    uVar23 = (uint)*pbVar22;
    if (uVar23 == 0) break;
LAB_000f06b4:
    pcVar5 = strchr("=:",uVar23);
    if ((pcVar5 != (char *)0x0) ||
       ((iVar3 != 0 && (pcVar5 = strchr(";",uVar23), pcVar5 != (char *)0x0)))) {
      if (uVar23 == 0x3a || uVar23 == 0x3d) {
        *pbVar22 = 0;
        sVar6 = strlen((char *)pbVar17);
        pbVar7 = pbVar17 + sVar6;
        if (pbVar17 < pbVar7) goto LAB_000f06de;
        goto LAB_000f06ec;
      }
      break;
    }
  }
LAB_000f0af4:
  if (local_2c0 == 0) {
    local_2c0 = local_2f8;
  }
  goto LAB_000f0612;
  while( true ) {
    pbVar7 = pbVar7 + -1;
    *pbVar7 = 0;
    if (pbVar7 == pbVar17) break;
LAB_000f06de:
    iVar3 = isspace((uint)pbVar7[-1]);
    if (iVar3 == 0) break;
  }
LAB_000f06ec:
  pbVar7 = pbVar22 + 1;
  bVar1 = pbVar22[1];
  while (uVar23 = (uint)bVar1, uVar23 != 0) {
    iVar3 = isspace(uVar23);
    if (iVar3 == 0) {
      pbVar22 = pbVar7;
      goto LAB_000f0712;
    }
    pbVar7 = pbVar7 + 1;
    bVar1 = *pbVar7;
  }
LAB_000f09fc:
  sVar6 = strlen((char *)pbVar7);
  pbVar22 = pbVar7 + sVar6;
  if (pbVar7 < pbVar22) {
    do {
      iVar3 = isspace((uint)pbVar22[-1]);
      if (iVar3 == 0) break;
      pbVar22 = pbVar22 + -1;
      *pbVar22 = 0;
    } while (pbVar7 != pbVar22);
  }
  strncpy((char *)&local_124,(char *)pbVar17,0x32);
  local_f3 = 0;
  local_188 = (uint ****)local_180;
  ppppuVar2 = (uint ****)strlen((char *)&local_158);
  local_28c = ppppuVar2;
  if (ppppuVar2 < (uint ****)0x10) {
    ppppuVar15 = (uint ****)local_180;
    if (ppppuVar2 == (uint ****)0x1) {
      local_180[0] = (uint ****)CONCAT31(local_180[0]._1_3_,local_158._0_1_);
    }
    else if (ppppuVar2 != (uint ****)0x0) {
      goto LAB_000f13e8;
    }
  }
  else {
    ppppuVar15 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_188,(uint)&local_28c);
    local_180[0] = local_28c;
    local_188 = ppppuVar15;
LAB_000f13e8:
    memcpy(ppppuVar15,&local_158,(size_t)ppppuVar2);
    ppppuVar15 = local_188;
  }
  local_184 = local_28c;
  *(undefined1 *)((int)ppppuVar15 + (int)local_28c) = 0;
  local_1a0 = (uint ****)local_198;
  ppppuVar2 = (uint ****)strlen((char *)pbVar17);
  local_288 = ppppuVar2;
  if (ppppuVar2 < (uint ****)0x10) {
    ppppuVar15 = (uint ****)local_198;
    if (ppppuVar2 == (uint ****)0x1) {
      local_198[0] = (uint ****)CONCAT31(local_198[0]._1_3_,*pbVar17);
    }
    else if (ppppuVar2 != (uint ****)0x0) {
      goto LAB_000f13c2;
    }
  }
  else {
    ppppuVar15 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_1a0,(uint)&local_288);
    local_198[0] = local_288;
    local_1a0 = ppppuVar15;
LAB_000f13c2:
    memcpy(ppppuVar15,pbVar17,(size_t)ppppuVar2);
    ppppuVar15 = local_1a0;
  }
  ppppuVar2 = local_188;
  local_19c = local_288;
  *(undefined1 *)((int)ppppuVar15 + (int)local_288) = 0;
  ppppuVar15 = local_184;
  local_170 = (uint ****)&local_168;
  if (local_188 != (uint ****)-(int)local_184 && local_188 == (uint ****)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_284 = local_184;
  if (local_184 < (uint ****)0x10) {
    if (local_184 == (uint ****)0x1) {
      local_168 = (uint ****)CONCAT31(local_168._1_3_,*(undefined1 *)local_188);
    }
    else if (local_184 != (uint ****)0x0) goto LAB_000f137a;
  }
  else {
    local_170 = (uint ****)std::__cxx11::string::_M_create((uint *)&local_170,(uint)&local_284);
    local_168 = local_284;
LAB_000f137a:
    memcpy(local_170,ppppuVar2,(size_t)ppppuVar15);
  }
  *(undefined1 *)((int)local_170 + (int)local_284) = 0;
  local_16c = local_284;
  if (local_284 == (uint ****)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_170,0x3d0834);
  puVar9 = (uint *)std::__cxx11::string::_M_append((char *)&local_170,(uint)local_1a0);
  pppppuVar24 = (uint *****)(puVar9 + 2);
  if ((uint *****)*puVar9 == pppppuVar24) {
    local_1c8 = *pppppuVar24;
    uStack_1c4 = puVar9[3];
    uStack_1c0 = puVar9[4];
    uStack_1bc = puVar9[5];
    local_1d0 = &local_1c8;
  }
  else {
    local_1c8 = (uint ****)puVar9[2];
    local_1d0 = (uint *****)*puVar9;
  }
  local_1cc = (undefined4 *)puVar9[1];
  *(undefined1 *)(puVar9 + 2) = 0;
  *puVar9 = (uint)pppppuVar24;
  puVar9[1] = 0;
  if ((uint *****)local_170 != &local_168) {
    operator_delete(local_170);
  }
  pppppuVar8 = (uint *****)((int)local_1cc + (int)local_1d0);
  for (pppppuVar24 = local_1d0; pppppuVar24 != pppppuVar8;
      pppppuVar24 = (uint *****)((int)pppppuVar24 + 1)) {
    iVar3 = tolower((uint)*(byte *)pppppuVar24);
    *(char *)pppppuVar24 = (char)iVar3;
  }
  if ((uint *****)local_1a0 != local_198) {
    operator_delete(local_1a0);
  }
  if ((uint *****)local_188 != local_180) {
    operator_delete(local_188);
  }
  puVar14 = local_1cc;
  pppppuVar24 = local_1d0;
  local_30c = (undefined4 **)DAT_004a5934;
  if (DAT_004a5934 == (undefined4 *)0x0) {
    ppuVar26 = &DAT_004a5930;
LAB_000f12a2:
    local_280 = (uint *****)&local_1d0;
    iVar3 = FUN_000efe6c(&DAT_004a592c,ppuVar26,&local_280);
    local_30c = (undefined4 **)DAT_004a5934;
    if (*(int *)(iVar3 + 0x2c) != 0) {
      if (DAT_004a5934 == (undefined4 *)0x0) {
        ppuVar26 = &DAT_004a5930;
LAB_000f12ca:
        local_27c = (uint *****)&local_1d0;
        ppuVar26 = (undefined4 **)FUN_000efe6c(&DAT_004a592c,ppuVar26,&local_27c);
      }
      else {
LAB_000f107a:
        puVar14 = local_1cc;
        pppppuVar24 = local_1d0;
        ppuVar26 = &DAT_004a5930;
        do {
          puVar25 = local_30c[5];
          puVar12 = puVar25;
          if (puVar14 <= puVar25) {
            puVar12 = puVar14;
          }
          if ((puVar12 == (undefined4 *)0x0) ||
             (iVar3 = memcmp(local_30c[4],pppppuVar24,(size_t)puVar12), iVar3 == 0)) {
            iVar3 = (int)puVar25 - (int)puVar14;
          }
          if (iVar3 < 0) {
            ppuVar18 = (undefined4 **)local_30c[3];
          }
          else {
            ppuVar18 = (undefined4 **)local_30c[2];
            ppuVar26 = local_30c;
          }
          local_30c = ppuVar18;
        } while (ppuVar18 != (undefined4 **)0x0);
        if (ppuVar26 == &DAT_004a5930) goto LAB_000f12ca;
        puVar25 = ppuVar26[5];
        puVar12 = puVar25;
        if (puVar14 <= puVar25) {
          puVar12 = puVar14;
        }
        if ((puVar12 == (undefined4 *)0x0) ||
           (iVar3 = memcmp(pppppuVar24,ppuVar26[4],(size_t)puVar12), iVar3 == 0)) {
          iVar3 = (int)puVar14 - (int)puVar25;
        }
        if (iVar3 < 0) goto LAB_000f12ca;
      }
      if (ppuVar26[0xb] == (undefined4 *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)(ppuVar26 + 10),0x3cc410);
    }
    local_30c = (undefined4 **)DAT_004a5934;
    if (DAT_004a5934 != (undefined4 *)0x0) goto LAB_000f10b6;
    ppuVar26 = &DAT_004a5930;
LAB_000f128a:
    local_278 = (uint *****)&local_1d0;
    ppuVar26 = (undefined4 **)FUN_000efe6c(&DAT_004a592c,ppuVar26,&local_278);
  }
  else {
    ppuVar26 = &DAT_004a5930;
    ppuVar18 = (undefined4 **)DAT_004a5934;
    do {
      puVar25 = ppuVar18[5];
      puVar12 = puVar14;
      if (puVar25 <= puVar14) {
        puVar12 = puVar25;
      }
      if ((puVar12 == (undefined4 *)0x0) ||
         (iVar3 = memcmp(ppuVar18[4],pppppuVar24,(size_t)puVar12), iVar3 == 0)) {
        iVar3 = (int)puVar25 - (int)puVar14;
      }
      if (iVar3 < 0) {
        ppuVar19 = (undefined4 **)ppuVar18[3];
      }
      else {
        ppuVar19 = (undefined4 **)ppuVar18[2];
        ppuVar26 = ppuVar18;
      }
      ppuVar18 = ppuVar19;
    } while (ppuVar19 != (undefined4 **)0x0);
    if (ppuVar26 == &DAT_004a5930) goto LAB_000f12a2;
    puVar25 = ppuVar26[5];
    puVar12 = puVar14;
    if (puVar25 <= puVar14) {
      puVar12 = puVar25;
    }
    if ((puVar12 == (undefined4 *)0x0) ||
       (iVar3 = memcmp(pppppuVar24,ppuVar26[4],(size_t)puVar12), iVar3 == 0)) {
      iVar3 = (int)puVar14 - (int)puVar25;
    }
    if (iVar3 < 0) goto LAB_000f12a2;
    if (ppuVar26[0xb] != (undefined4 *)0x0) goto LAB_000f107a;
LAB_000f10b6:
    puVar14 = local_1cc;
    pppppuVar24 = local_1d0;
    ppuVar26 = &DAT_004a5930;
    do {
      puVar25 = local_30c[5];
      puVar12 = puVar14;
      if (puVar25 <= puVar14) {
        puVar12 = puVar25;
      }
      if ((puVar12 == (undefined4 *)0x0) ||
         (iVar3 = memcmp(local_30c[4],pppppuVar24,(size_t)puVar12), iVar3 == 0)) {
        iVar3 = (int)puVar25 - (int)puVar14;
      }
      if (iVar3 < 0) {
        ppuVar18 = (undefined4 **)local_30c[3];
      }
      else {
        ppuVar18 = (undefined4 **)local_30c[2];
        ppuVar26 = local_30c;
      }
      local_30c = ppuVar18;
    } while (ppuVar18 != (undefined4 **)0x0);
    if (ppuVar26 == &DAT_004a5930) goto LAB_000f128a;
    puVar25 = ppuVar26[5];
    puVar12 = puVar14;
    if (puVar25 <= puVar14) {
      puVar12 = puVar25;
    }
    if ((puVar12 == (undefined4 *)0x0) ||
       (iVar3 = memcmp(pppppuVar24,ppuVar26[4],(size_t)puVar12), iVar3 == 0)) {
      iVar3 = (int)puVar14 - (int)puVar25;
    }
    if (iVar3 < 0) goto LAB_000f128a;
  }
  sVar6 = strlen((char *)pbVar7);
  if (0x7fffffffU - (int)ppuVar26[0xb] < sVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)(ppuVar26 + 10),(uint)pbVar7);
  local_1b8 = (uint ****)local_1b0;
  ppuVar10 = (uint **)strlen((char *)&local_158);
  local_274 = ppuVar10;
  if (ppuVar10 < (uint **)0x10) {
    ppppuVar2 = (uint ****)local_1b0;
    if (ppuVar10 == (uint **)0x1) {
      local_1b0[0] = (uint **)CONCAT31(local_1b0[0]._1_3_,local_158._0_1_);
    }
    else if (ppuVar10 != (uint **)0x0) {
      pppuVar11 = local_1b0;
      goto LAB_000f1334;
    }
  }
  else {
    pppuVar11 = (uint ***)std::__cxx11::string::_M_create((uint *)&local_1b8,(uint)&local_274);
    local_1b0[0] = local_274;
    local_1b8 = (uint ****)pppuVar11;
LAB_000f1334:
    memcpy(pppuVar11,&local_158,(size_t)ppuVar10);
    ppppuVar2 = local_1b8;
  }
  *(undefined1 *)((int)ppppuVar2 + (int)local_274) = 0;
  local_1b4 = local_274;
  FUN_000ef648(local_268,&DAT_004a5944,&local_1b8);
  if (local_1b8 != (uint ****)local_1b0) {
    operator_delete(local_1b8);
  }
  pppppuVar24 = local_1d0;
  if (local_1d0 == &local_1c8) goto LAB_000f0612;
LAB_000f1040:
  operator_delete(pppppuVar24);
  goto LAB_000f0612;
LAB_000f0712:
  iVar3 = isspace(uVar23);
  uVar23 = (uint)pbVar22[1];
  if (uVar23 == 0) goto LAB_000f09fc;
  if ((iVar3 != 0) && (pcVar5 = strchr(";",uVar23), pcVar5 != (char *)0x0)) {
    pbVar22[1] = 0;
    goto LAB_000f09fc;
  }
  pbVar22 = pbVar22 + 1;
  goto LAB_000f0712;
}

