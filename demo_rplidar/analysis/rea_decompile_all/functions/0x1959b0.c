// rea decompile_all
// name: FUN_001959b0
// address: 0x1959b0
// body: available
// range: 0x1959b0-0x196007 inclusive
// range: 0x1960c0-0x196651 inclusive
// range: 0x19667c-0x1967cd inclusive
// range: 0x19687e-0x196881 inclusive
// range: 0x19693a-0x19693d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x195a92 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x195b62 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x196004 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19687e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19693a to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019664a) */
/* WARNING: Removing unreachable block (ram,0x00196642) */
/* WARNING: Removing unreachable block (ram,0x0019642a) */
/* WARNING: Removing unreachable block (ram,0x00196436) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_001959b0(void)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 ******ppppppuVar11;
  undefined4 ******ppppppuVar12;
  undefined4 *puVar13;
  undefined4 *****pppppuVar14;
  undefined4 ******ppppppuVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *******pppppppuVar18;
  undefined4 *******pppppppuVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *******pppppppuVar22;
  undefined4 *******pppppppuVar23;
  undefined4 *****pppppuVar24;
  undefined4 uVar25;
  int *piVar26;
  undefined4 uVar27;
  float fVar28;
  undefined8 uVar29;
  undefined4 ******local_1b0;
  undefined4 *****local_1ac;
  undefined4 ******local_1a8;
  undefined1 **local_1a0;
  undefined4 *****local_198;
  undefined4 *******local_194;
  undefined1 *local_190;
  undefined4 *******local_18c;
  undefined1 auStack_188 [16];
  undefined4 ******local_178;
  undefined4 *****local_174;
  undefined4 *****local_170 [4];
  char *local_160;
  undefined4 local_15c;
  undefined4 local_158 [4];
  undefined4 *******local_148;
  undefined4 *******local_144;
  undefined4 *******local_140 [4];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_124;
  undefined4 ******local_120;
  undefined4 *****local_11c;
  undefined1 local_118;
  undefined1 local_117;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined1 *local_f8;
  undefined4 *****local_f4;
  undefined1 local_f0 [32];
  undefined4 *******local_d0;
  undefined4 *******local_cc;
  undefined4 *******local_c8 [4];
  undefined4 ****local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined4 ******local_a8;
  undefined4 *****local_a4;
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 *****local_80;
  undefined4 *****local_7c;
  undefined4 *****local_78 [8];
  undefined4 ******local_58;
  undefined4 *****local_54;
  undefined4 local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  
  DAT_004cfd34 = FUN_0004badc("HOSLAM_ENABLE_ZLOG",0);
  iVar8 = FUN_0004badc("HOSLAM_ENABLE_ZLOG_PINGPONG",0);
  DAT_004cfd35 = (char)iVar8;
  printf("zlog enable=%d, pingpong=%d\n",(int)DAT_004cfd34,iVar8);
  if (DAT_004cfd34 == '\0') {
    DAT_004cfd38 = (code *)&LAB_0018f0ac_1;
    DAT_004cfd3c = &LAB_0018f0a8_1;
    DAT_004cfd40 = &LAB_0018f0a4_1;
    DAT_004cfd44 = &LAB_0018f0a0_1;
    DAT_004cfd48 = &LAB_0018f068_1;
    return 0;
  }
  DAT_004cfd38 = FUN_00192b38 + 1;
  DAT_004cfd3c = &LAB_00194e7c_1;
  DAT_004cfd40 = &LAB_0019202c_1;
  DAT_004cfd44 = &LAB_0018f414_1;
  DAT_004cfd48 = &LAB_0018f464_1;
  iVar8 = FUN_0004be1c();
  if ((iVar8 != 0) && (iVar8 = FUN_0004d7fc(), iVar8 == 0)) {
    puts("zlog log dir fail");
    return 0xffffffff;
  }
  if (DAT_004cfd35 == '\0') {
    FUN_0004d808(&local_58);
    pppppuVar24 = DAT_004cfdb8;
    ppppppuVar11 = DAT_004cfdb0;
    if (local_58 == (undefined4 ******)&local_50) {
      std::__cxx11::string::_M_assign((string *)&DAT_004cfdb0);
    }
    else {
      if (DAT_004cfdb0 != &DAT_004cfdb8) {
        DAT_004cfdb0 = local_58;
        DAT_004cfdb4 = local_54;
        DAT_004cfdb8 = local_50;
        if (ppppppuVar11 != (undefined4 ******)0x0) {
          local_58 = ppppppuVar11;
          local_50 = pppppuVar24;
          goto LAB_00195b26;
        }
      }
      DAT_004cfdb8 = local_50;
      DAT_004cfdb4 = local_54;
      DAT_004cfdb0 = local_58;
      local_58 = (undefined4 ******)&local_50;
    }
LAB_00195b26:
    local_1a8 = (undefined4 ******)&local_50;
    local_54 = (undefined4 *****)0x0;
    *(char *)local_58 = '\0';
    if (local_58 != local_1a8) {
      operator_delete(local_58);
    }
    pppppuVar24 = DAT_004cfdb4;
    ppppppuVar11 = DAT_004cfdb0;
    local_a8 = (undefined4 ******)&local_a0;
    if (DAT_004cfdb0 != (undefined4 ******)-(int)DAT_004cfdb4 &&
        DAT_004cfdb0 == (undefined4 ******)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_58 = (undefined4 ******)DAT_004cfdb4;
    if (DAT_004cfdb4 < (undefined4 *****)0x10) {
      if (DAT_004cfdb4 == (undefined4 *****)0x1) {
        local_a0 = (undefined4 *****)CONCAT31(local_a0._1_3_,*(char *)DAT_004cfdb0);
      }
      else if (DAT_004cfdb4 != (undefined4 *****)0x0) goto LAB_0019660a;
    }
    else {
      local_a8 = (undefined4 ******)
                 std::__cxx11::string::_M_create((uint *)&local_a8,(uint)&local_58);
      local_a0 = local_58;
LAB_0019660a:
      memcpy(local_a8,ppppppuVar11,(size_t)pppppuVar24);
    }
    local_a4 = local_58;
    local_1a8 = (undefined4 ******)&local_50;
    local_1b0 = &local_58;
    *(char *)((int)local_a8 + (int)local_58) = '\0';
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    FUN_003c83d4(&local_a8);
    FUN_003c8c80(&local_80,&local_a8);
    FUN_003c8c80(local_1b0,&local_80);
    local_f8 = local_f0;
    FUN_0018f1d8(&local_f8,local_58,(int)local_54 + (int)local_58);
    FUN_0004dfb4(local_1b0);
    FUN_0004dfb4(&local_80);
    FUN_0004dfb4(&local_a8);
    pppppuVar24 = local_f4;
    puVar6 = local_f8;
    local_58 = local_1a8;
    if (local_f8 != (undefined1 *)-(int)local_f4 && local_f8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_198 = local_f4;
    if (local_f4 < (undefined4 *****)0x10) {
      if (local_f4 == (undefined4 *****)0x1) {
        local_50 = (undefined4 *****)CONCAT31(local_50._1_3_,*local_f8);
      }
      else if (local_f4 != (undefined4 *****)0x0) goto LAB_00196626;
    }
    else {
      local_58 = (undefined4 ******)
                 std::__cxx11::string::_M_create((uint *)local_1b0,(uint)&local_198);
      local_50 = local_198;
LAB_00196626:
      memcpy(local_58,puVar6,(size_t)pppppuVar24);
    }
    local_1a0 = &local_f8;
    local_1ac = &local_80;
    local_1b0 = &local_58;
    *(char *)((int)local_58 + (int)local_198) = '\0';
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_54 = local_198;
    FUN_003c83d4(local_1b0);
    FUN_003c6588(&local_160,local_1b0);
    if ((byte)((char)local_160 + 1U) < 2) {
      FUN_0004dfb4(local_1b0);
    }
    else {
      FUN_00191d98(local_1ac,local_1a0);
      FUN_003c6588(&local_178,local_1ac);
      cVar7 = (char)local_178;
      FUN_0004dfb4(local_1ac);
      FUN_0004dfb4(local_1b0);
      if (cVar7 == '\x02') {
        local_148 = (undefined4 *******)0x0;
        local_144 = (undefined4 *******)0x0;
        local_140[0] = (undefined4 *******)0x0;
        FUN_00191d98(&local_a8,local_1a0);
        FUN_003c5340(&local_120,&local_a8,0);
        FUN_0004dfb4(&local_a8);
        if (local_11c != (undefined4 *****)0x0) {
          pppppuVar24 = local_11c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pppppuVar24);
            bVar2 = (bool)hasExclusiveAccess(pppppuVar24);
          } while (!bVar2);
          *pppppuVar24 = (undefined4 ****)((int)*pppppuVar24 + 1);
          DataMemoryBarrier(0x1b);
        }
        local_a4 = local_11c;
        local_a8 = local_120;
        local_a0 = (undefined4 *****)CONCAT31(CONCAT21(local_a0._2_2_,local_117),local_118);
        local_54 = (undefined4 *****)0x0;
        local_58 = (undefined4 ******)0x0;
        FUN_003c2a1c(local_1b0);
        local_54 = local_11c;
        local_58 = local_120;
        if (local_11c != (undefined4 *****)0x0) {
          local_11c = local_11c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_11c);
            bVar2 = (bool)hasExclusiveAccess(local_11c);
          } while (!bVar2);
          *local_11c = (undefined4 ****)((int)*local_11c + 1);
          DataMemoryBarrier(0x1b);
        }
        local_80 = (undefined4 *****)0x0;
        local_50._0_2_ = CONCAT11(local_117,local_118);
        local_7c = (undefined4 *****)0x0;
        FUN_003c2a1c(local_1b0);
        while (local_1ac = &local_80, local_7c != local_a4) {
          uVar20 = FUN_003c2aa4(&local_a8);
          FUN_003c6588(&local_190,uVar20);
          if (((char)local_190 == '\x02') && (iVar8 = FUN_003c6228(uVar20), iVar8 != 0)) {
            if (local_144 == local_140[0]) {
              FUN_00192608(&local_148,uVar20);
            }
            else {
              if (local_144 != (undefined4 *******)0x0) {
                FUN_0018fa90(local_144,uVar20);
              }
              local_144 = local_144 + 10;
            }
          }
          FUN_003c4fa4(&local_a8);
        }
        FUN_003c2a1c(local_1ac);
        FUN_003c2a1c(&local_a8);
        FUN_003c2a1c(&local_120);
        pppppppuVar23 = local_144;
        if (local_148 != local_144) {
          pppppppuVar19 = local_148 + 0x1e;
          do {
            pppppppuVar22 = (undefined4 *******)pppppppuVar19[-0x1d];
            ppppppuVar11 = pppppppuVar19[-0x1e];
            HintPreloadData(pppppppuVar19);
            local_194 = pppppppuVar22;
            local_d0 = local_c8;
            if (pppppppuVar22 < &DAT_00000010) {
              if (pppppppuVar22 == (undefined4 *******)0x1) {
                local_c8[0] = (undefined4 *******)
                              CONCAT31(local_c8[0]._1_3_,*(undefined1 *)ppppppuVar11);
              }
              else if (pppppppuVar22 != (undefined4 *******)0x0) goto LAB_00196570;
            }
            else {
              local_d0 = (undefined4 *******)
                         std::__cxx11::string::_M_create((uint *)&local_d0,(uint)&local_194);
              local_c8[0] = local_194;
LAB_00196570:
              memcpy(local_d0,ppppppuVar11,(size_t)pppppppuVar22);
            }
            *(char *)((int)local_d0 + (int)local_194) = '\0';
            local_cc = local_194;
            FUN_0018e5d8(local_d0);
            if ((undefined4 ********)local_d0 != local_c8) {
              operator_delete(local_d0);
            }
            pppppppuVar22 = local_144;
            pppppppuVar18 = pppppppuVar19 + -0x14;
            pppppppuVar19 = pppppppuVar19 + 10;
          } while (pppppppuVar23 != pppppppuVar18);
          pppppppuVar19 = local_148;
          pppppppuVar23 = local_144;
          if (local_148 != local_144) {
            do {
              pppppppuVar23 = pppppppuVar19 + 10;
              FUN_0004dfb4(pppppppuVar19);
              pppppppuVar19 = pppppppuVar23;
            } while (pppppppuVar22 != pppppppuVar23);
            pppppppuVar23 = local_148;
          }
        }
        if (pppppppuVar23 != (undefined4 *******)0x0) {
          operator_delete(pppppppuVar23);
        }
      }
    }
    local_190 = local_f8;
    if (local_f8 == local_f0) goto LAB_00195dae;
  }
  else {
    FUN_0004b9d4(&local_190);
    iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
    puVar6 = local_190;
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    local_148 = local_140;
    if (local_190 != (undefined1 *)-(int)local_18c && local_190 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_194 = local_18c;
    if (local_18c < (undefined4 *******)0x10) {
      if (local_18c == (undefined4 *******)0x1) {
        local_140[0] = (undefined4 *******)CONCAT31(local_140[0]._1_3_,*local_190);
      }
      else if (local_18c != (undefined4 *******)0x0) goto LAB_001965ea;
    }
    else {
      local_148 = (undefined4 *******)
                  std::__cxx11::string::_M_create((uint *)&local_148,(uint)&local_194);
      local_140[0] = local_194;
LAB_001965ea:
      memcpy(local_148,puVar6,(size_t)local_18c);
    }
    *(undefined1 *)((int)local_148 + (int)local_194) = 0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
    local_144 = local_194;
    FUN_003c83d4(&local_148);
    local_120 = (undefined4 ******)&local_118;
    FUN_0018f0e4(&local_120,&DAT_003e0a54,&DAT_003e0a57);
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    FUN_003c83d4(&local_120);
    FUN_0018fa90(&local_80,&local_148);
    if ((((local_7c != (undefined4 *****)0x0) &&
         (*(char *)((int)local_80 + ((int)local_7c - 1U)) != '/')) &&
        (local_11c != (undefined4 *****)0x0)) && (*(char *)local_120 != '/')) {
      pppppuVar24 = (undefined4 *****)((int)local_7c + 1);
      if ((undefined4 ******)local_80 == local_78) {
        local_78[0] = (undefined4 *****)0xf;
      }
      if (local_78[0] < pppppuVar24) {
        std::__cxx11::string::_M_mutate((uint)&local_80,(uint)local_7c,(char *)0x0,0);
      }
      *(undefined1 *)((int)local_80 + (int)local_7c) = 0x2f;
      *(undefined1 *)((int)local_80 + (int)pppppuVar24) = 0;
      local_7c = pppppuVar24;
    }
    std::__cxx11::string::_M_append((char *)&local_80,(uint)local_120);
    FUN_003c83d4(&local_80);
    FUN_0018fa90(&local_f8,&local_80);
    FUN_0004dfb4(&local_80);
    local_178 = local_170;
    FUN_0018f1d8(&local_178,local_f8,local_f8 + (int)local_f4);
    pppppuVar24 = DAT_004cfdb8;
    ppppppuVar11 = DAT_004cfdb0;
    if (local_178 == local_170) {
      std::__cxx11::string::_M_assign((string *)&DAT_004cfdb0);
    }
    else {
      if (DAT_004cfdb0 != &DAT_004cfdb8) {
        DAT_004cfdb0 = local_178;
        DAT_004cfdb4 = local_174;
        DAT_004cfdb8 = local_170[0];
        if (ppppppuVar11 != (undefined4 ******)0x0) {
          local_178 = ppppppuVar11;
          local_170[0] = pppppuVar24;
          goto LAB_00195c5c;
        }
      }
      DAT_004cfdb8 = local_170[0];
      DAT_004cfdb4 = local_174;
      DAT_004cfdb0 = local_178;
      local_178 = local_170;
    }
LAB_00195c5c:
    local_174 = (undefined4 *****)0x0;
    *(char *)local_178 = '\0';
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
    FUN_0004dfb4(&local_f8);
    FUN_0004dfb4(&local_120);
    local_d0 = local_c8;
    FUN_0018f0e4(&local_d0,&DAT_003e0a58,&DAT_003e0a5b);
    local_b8 = (undefined4 ****)0x0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    FUN_003c83d4(&local_d0);
    FUN_0018fa90(&local_58,&local_148);
    if (((local_54 != (undefined4 *****)0x0) &&
        (*(char *)((int)local_58 + ((int)local_54 - 1U)) != '/')) &&
       ((local_cc != (undefined4 *******)0x0 && (*(char *)local_d0 != '/')))) {
      pppppuVar24 = (undefined4 *****)((int)local_54 + 1);
      if (local_58 == (undefined4 ******)&local_50) {
        pppppuVar14 = (undefined4 *****)0xf;
      }
      else {
        pppppuVar14 = local_50;
      }
      if (pppppuVar14 < pppppuVar24) {
        std::__cxx11::string::_M_mutate((uint)&local_58,(uint)local_54,(char *)0x0,0);
      }
      *(char *)((int)local_58 + (int)local_54) = '/';
      *(char *)((int)local_58 + (int)pppppuVar24) = '\0';
      local_54 = pppppuVar24;
    }
    std::__cxx11::string::_M_append((char *)&local_58,(uint)local_d0);
    FUN_003c83d4(&local_58);
    FUN_0018fa90(&local_a8,&local_58);
    FUN_0004dfb4(&local_58);
    local_160 = (char *)local_158;
    FUN_0018f1d8(&local_160,local_a8,(char *)((int)local_a8 + (int)local_a4));
    uVar20 = DAT_004cfdd0;
    pcVar5 = DAT_004cfdc8;
    if (local_160 == (char *)local_158) {
      std::__cxx11::string::_M_assign((string *)&DAT_004cfdc8);
    }
    else {
      if (DAT_004cfdc8 != (char *)&DAT_004cfdd0) {
        DAT_004cfdc8 = local_160;
        DAT_004cfdcc = local_15c;
        DAT_004cfdd0 = local_158[0];
        if (pcVar5 != (char *)0x0) {
          local_160 = pcVar5;
          local_158[0] = uVar20;
          goto LAB_00195d3c;
        }
      }
      DAT_004cfdd0 = local_158[0];
      DAT_004cfdcc = local_15c;
      DAT_004cfdc8 = local_160;
      local_160 = (char *)local_158;
    }
LAB_00195d3c:
    local_15c = 0;
    *local_160 = '\0';
    if (local_160 != (char *)local_158) {
      operator_delete(local_160);
    }
    FUN_0004dfb4(&local_a8);
    FUN_0004dfb4(&local_d0);
    printf("zlog: pingpong curr=%s,next=%s\n",(char *)DAT_004cfdb0,DAT_004cfdc8);
    iVar8 = FUN_0004cf20(DAT_004cfdb0);
    if (iVar8 == 0) {
      printf("create %s fail",(char *)DAT_004cfdb0);
LAB_001964b2:
      puts("zlog create curr & next dir fail");
      FUN_0004dfb4(&local_148);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      if (local_190 != auStack_188) {
        operator_delete(local_190);
      }
      return 0xffffffff;
    }
    iVar8 = FUN_0004cf20(DAT_004cfdc8);
    if (iVar8 == 0) {
      printf("create %s fail",DAT_004cfdc8);
      goto LAB_001964b2;
    }
    FUN_0004dfb4(&local_148);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
    if (local_190 == auStack_188) goto LAB_00195dae;
  }
  operator_delete(local_190);
LAB_00195dae:
  local_1a0 = &local_f8;
  local_1a8 = (undefined4 ******)&local_50;
  local_1ac = &local_80;
  local_1b0 = &local_58;
  fVar28 = (float)FUN_0004bb00(0x40800000,"HOSLAM_ZLOG_FILE_SIZE");
  uVar29 = __aeabi_f2ulz(fVar28 * 1024.0 * 1024.0);
  DAT_004cfd5c = (undefined4)((ulonglong)uVar29 >> 0x20);
  DAT_004cfd58 = (undefined4)uVar29;
  fVar28 = (float)FUN_0004bb00(0x42800000,"HOSLAM_ZLOG_TOTAL_SIZE");
  uVar29 = __aeabi_f2ulz(fVar28 * 1024.0 * 1024.0);
  DAT_004cfd54 = (undefined4)((ulonglong)uVar29 >> 0x20);
  DAT_004cfd50 = (undefined4)uVar29;
  DAT_004cfd60 = 0x2000;
  iVar8 = FUN_00219c10(0x2000);
  puVar4 = DAT_004cfda0;
  puVar3 = DAT_004cfd9c;
  DAT_004cfd64 = iVar8 + 0xc;
  DAT_004cfd68 = 0;
  DAT_004cfd6c = 0;
  DAT_004cfd70 = 0;
  DAT_004cfd74 = 0;
  if ((uint)(((int)DAT_004cfda4 - (int)DAT_004cfd9c >> 2) * -0x3d70a3d7) < 0xc) {
    puVar9 = operator_new(0x4b0);
    if (puVar3 != puVar4) {
      puVar16 = puVar3 + 0xe;
      puVar13 = puVar9 + 0xe;
      puVar10 = puVar9;
      do {
        if (puVar10 != (undefined4 *)0x0) {
          uVar20 = puVar16[-0xe];
          puVar13[-0xd] = 0;
          uVar25 = puVar16[-0xd];
          puVar13[-0xe] = uVar20;
          puVar21 = puVar16 + -10;
          puVar16[-0xd] = 0;
          puVar13[-0xd] = uVar25;
          puVar16[-0xe] = 0;
          puVar13[-0xc] = puVar10 + 4;
          if (puVar21 == (undefined4 *)puVar16[-0xc]) {
            uVar20 = puVar16[-9];
            uVar25 = puVar16[-8];
            uVar27 = puVar16[-7];
            puVar10[4] = *puVar21;
            puVar10[5] = uVar20;
            puVar10[6] = uVar25;
            puVar10[7] = uVar27;
          }
          else {
            puVar13[-0xc] = (undefined4 *)puVar16[-0xc];
            puVar13[-10] = puVar16[-10];
          }
          puVar13[-0xb] = puVar16[-0xb];
          puVar16[-0xc] = puVar21;
          puVar16[-0xb] = 0;
          *(undefined1 *)(puVar16 + -10) = 0;
          puVar13[-6] = puVar16[-6];
          puVar13[-5] = puVar16[-5];
          puVar13[-4] = puVar16[-4];
          uVar20 = puVar16[-3];
          puVar13[-2] = puVar13;
          puVar21 = (undefined4 *)puVar16[-2];
          puVar13[-3] = uVar20;
          if (puVar21 == puVar16) {
            uVar27 = puVar16[1];
            uVar25 = puVar16[2];
            uVar20 = puVar16[3];
            *puVar13 = *puVar16;
            puVar13[1] = uVar27;
            puVar13[2] = uVar25;
            puVar13[3] = uVar20;
          }
          else {
            puVar13[-2] = puVar21;
            *puVar13 = *puVar16;
          }
          uVar20 = puVar16[6];
          uVar1 = *(undefined1 *)(puVar16 + 9);
          puVar13[-1] = puVar16[-1];
          puVar16[-2] = puVar16;
          puVar16[-1] = 0;
          *(undefined1 *)puVar16 = 0;
          puVar13[4] = puVar16[4];
          uVar25 = puVar16[5];
          puVar13[6] = uVar20;
          uVar20 = puVar16[8];
          puVar13[5] = uVar25;
          puVar13[8] = uVar20;
          uVar20 = puVar16[7];
          *(undefined1 *)(puVar13 + 9) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar16 + 0x25);
          puVar13[7] = uVar20;
          uVar20 = puVar16[10];
          *(undefined1 *)((int)puVar13 + 0x25) = uVar1;
          puVar13[10] = uVar20;
        }
        puVar21 = puVar16 + 0xb;
        puVar10 = puVar10 + 0x19;
        puVar13 = puVar13 + 0x19;
        puVar16 = puVar16 + 0x19;
      } while (puVar4 != puVar21);
    }
    puVar10 = DAT_004cfda0;
    if (DAT_004cfd9c != DAT_004cfda0) {
      puVar16 = DAT_004cfd9c + 0x3e;
      puVar13 = DAT_004cfd9c;
      do {
        HintPreloadData(puVar16);
        if ((undefined4 *)puVar13[0xc] != puVar13 + 0xe) {
          operator_delete((undefined4 *)puVar13[0xc]);
        }
        HintPreloadData(puVar16);
        if ((undefined4 *)puVar13[2] != puVar13 + 4) {
          operator_delete((undefined4 *)puVar13[2]);
        }
        piVar26 = (int *)puVar13[1];
        if (piVar26 != (int *)0x0) {
          piVar17 = piVar26 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar17);
            iVar8 = *piVar17;
            bVar2 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar2);
          *piVar17 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            (**(code **)(*piVar26 + 8))(piVar26);
            DataMemoryBarrier(0x1b);
            piVar17 = piVar26 + 2;
            do {
              ExclusiveAccess(piVar17);
              iVar8 = *piVar17;
              bVar2 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar2);
            *piVar17 = iVar8 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar8 == 1) {
              (**(code **)(*piVar26 + 0xc))(piVar26);
            }
          }
        }
        puVar13 = puVar13 + 0x19;
        puVar16 = puVar16 + 0x19;
      } while (puVar10 != puVar13);
      puVar10 = DAT_004cfd9c;
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    DAT_004cfda0 = (undefined4 *)((int)puVar9 + ((int)puVar4 - (int)puVar3));
    DAT_004cfda4 = puVar9 + 300;
    DAT_004cfd9c = puVar9;
  }
  DAT_004cfda8 = 1;
  local_58 = local_1a8;
  local_54 = (undefined4 *****)0x0;
  local_50 = (undefined4 *****)((uint)local_50 & 0xffffff00);
  FUN_0004bb40(local_1a0,"HOSLAM_ZLOG_MOUNT_POINT",local_1b0);
  if (local_58 != local_1a8) {
    operator_delete(local_58);
  }
  if (local_f4 == (undefined4 *****)0x0) {
    iVar8 = FUN_0004cf20(DAT_004cfdb0);
    if (iVar8 == 0) {
      printf("create %s fail",(char *)DAT_004cfdb0);
    }
    else if (DAT_004cfd35 == 0) {
      DAT_004cfda8 = (int)DAT_004cfd35;
      FUN_00191d98(&local_a8,&DAT_004cfdb0);
      FUN_003c8c80(local_1ac,&local_a8);
      FUN_003c8c80(local_1b0,local_1ac);
      local_d0 = local_c8;
      FUN_0018f1d8(&local_d0,local_58,(int)local_54 + (int)local_58);
      FUN_0004dfb4(local_1b0);
      FUN_0004dfb4(local_1ac);
      FUN_0004dfb4(&local_a8);
      FUN_0019325c(local_d0);
      FUN_001909ac(0xffffffff,0);
      if ((undefined4 ********)local_d0 != local_c8) {
        operator_delete(local_d0);
      }
    }
    else {
      FUN_0019325c(DAT_004cfdb0);
      FUN_001909ac(0xffffffff,0);
    }
  }
  else {
    pppppppuVar19 = local_c8;
    local_148 = (undefined4 *******)0x0;
    local_d0 = pppppppuVar19;
    FUN_0018f0e4(&local_d0,local_f8,local_f8 + (int)local_f4);
    local_b8 = (undefined4 ****)&LAB_00195890_1;
    local_58 = operator_new(0x20);
    pppppppuVar23 = &local_a8;
    if (local_d0 == pppppppuVar19) {
      pppppppuVar23 = pppppppuVar19;
    }
    *local_58 = (undefined4 *****)&DAT_00464748;
    local_58[1] = local_58 + 3;
    if (local_d0 == pppppppuVar19) {
      ppppppuVar11 = pppppppuVar23[1];
      ppppppuVar12 = pppppppuVar23[2];
      ppppppuVar15 = pppppppuVar23[3];
      local_58[3] = *pppppppuVar23;
      local_58[5] = ppppppuVar12;
      local_58[6] = ppppppuVar15;
      local_58[4] = ppppppuVar11;
    }
    else {
      local_58[1] = local_d0;
      local_58[3] = local_c8[0];
    }
    local_58[2] = local_cc;
    local_58[7] = (undefined4 *****)local_b8;
    local_cc = (undefined4 *******)0x0;
    local_c8[0] = (undefined4 *******)((uint)local_c8[0] & 0xffffff00);
    local_d0 = pppppppuVar19;
    std::thread::_M_start_thread(&local_148,local_1b0,pthread_create);
    if (local_58 != (undefined4 ******)0x0) {
      (*(code *)(*local_58)[1])();
    }
    if (local_d0 != pppppppuVar19) {
      operator_delete(local_d0);
    }
    std::thread::detach();
    if (local_148 != (undefined4 *******)0x0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  if (local_f8 != local_f0) {
    operator_delete(local_f8);
  }
  return 0;
}

