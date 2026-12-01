// rea decompile_all
// name: FUN_001ff4c8
// address: 0x1ff4c8
// body: available
// range: 0x1ff4c8-0x1ff5d9 inclusive
// range: 0x1ff5e0-0x1ff7e3 inclusive
// range: 0x1ff82c-0x1ffa75 inclusive
// range: 0x1ffa7c-0x1ffc15 inclusive
// range: 0x1ffc48-0x1ffc87 inclusive
// range: 0x1ffcbc-0x1ffe1d inclusive
// range: 0x1ffe20-0x1ffe47 inclusive
// range: 0x1ffe56-0x1ffe65 inclusive
// range: 0x1ffe76-0x1ffe7d inclusive
// range: 0x1ffe94-0x1ffe9b inclusive
// range: 0x1ffeac-0x1ffec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ff51c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ff61c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffab2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffe1a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffe24 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffe2c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ffe44 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001ff4c8(int *param_1,undefined4 *param_2,uint *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  size_t sVar5;
  string *psVar6;
  string *psVar7;
  string *extraout_r1;
  string *psVar8;
  string *psVar9;
  ostream *poVar10;
  undefined4 uVar11;
  uint **ppuVar12;
  string *psVar13;
  undefined1 *__src;
  uint uVar14;
  char *__s;
  char *unaff_r8;
  string *psVar15;
  string *psVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar17;
  string *local_130;
  string *local_12c;
  string *local_128;
  string *local_120;
  char local_f9;
  ostream *local_f8;
  string *local_f4;
  ostream *local_f0;
  string *local_ec;
  ostream *local_e8;
  uint *apuStack_e4 [2];
  uint *apuStack_dc [2];
  string *local_d4;
  string *local_d0;
  uint *local_c8;
  int local_c4;
  uint local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 *local_b0;
  string *local_ac;
  undefined1 auStack_a8 [16];
  undefined1 *local_98;
  string *local_94;
  undefined1 auStack_90 [16];
  string *local_80;
  ostream *local_7c;
  ostream *local_78 [4];
  string *local_68;
  ostream *local_64;
  ostream *local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 *local_50;
  string *local_4c;
  ostream *local_48;
  ostream *local_44 [4];
  char *local_34;
  
  poVar10 = (ostream *)param_3[1];
  __src = (undefined1 *)*param_3;
  local_c4 = 1;
  local_f9 = '\x01';
  local_c0 = CONCAT22(local_c0._2_2_,0x7b);
  local_c8 = &local_c0;
  local_50 = param_2;
  local_4c = (string *)local_44;
  if (__src != (undefined1 *)-(int)poVar10 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_f8 = poVar10;
  if (poVar10 < (ostream *)0x10) {
    if (poVar10 == (ostream *)0x1) {
      local_44[0] = (ostream *)CONCAT31(local_44[0]._1_3_,*__src);
      goto LAB_001ff536;
    }
    if (poVar10 == (ostream *)0x0) goto LAB_001ff536;
  }
  else {
    local_4c = (string *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_f8);
    local_44[0] = local_f8;
  }
  memcpy(local_4c,__src,(size_t)poVar10);
LAB_001ff536:
  poVar10 = (ostream *)&DAT_003cc410;
  __s = "  ";
  local_4c[(int)local_f8] = (string)0x0;
  local_34 = &local_f9;
  local_48 = local_f8;
LAB_001ff556:
  uVar11 = *param_2;
  FUN_0025a848(uVar11);
  FUN_0025aae0(uVar11,0xfffffffe);
  iVar3 = FUN_0025a4b0(*param_2,0xffffffff);
  if (iVar3 == 0) {
    FUN_0025a3d0(*param_2,0xfffffffe);
    FUN_001fddb4(&local_d4,param_2);
    psVar6 = local_d0;
    psVar8 = local_d4;
    if (local_d4 == local_d0) {
LAB_001ffcbc:
      if (local_c4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_c8,0x3cc410);
      std::__cxx11::string::_M_append((char *)&local_c8,*param_3);
      if (local_c4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_c8,0x3e6838);
      iVar3 = local_c4;
      if (local_f9 == '\0') {
        *param_1 = (int)(param_1 + 2);
        if (local_c8 == &local_c0) {
          param_1[2] = local_c0;
          param_1[3] = iStack_bc;
          param_1[4] = iStack_b8;
          param_1[5] = iStack_b4;
        }
        else {
          *param_1 = (int)local_c8;
          param_1[2] = local_c0;
        }
        local_c0 = local_c0 & 0xffffff00;
        local_c4 = 0;
        param_1[1] = iVar3;
        local_c8 = &local_c0;
      }
      else {
        *param_1 = (int)(param_1 + 2);
        param_1[1] = 2;
        *(undefined1 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0x7d7b;
      }
      if (local_d4 != local_d0) {
        psVar6 = local_d4 + 8;
        psVar8 = local_d4;
        do {
          if (psVar6 != *(string **)(psVar6 + -8)) {
            operator_delete(*(string **)(psVar6 + -8));
          }
          psVar8 = psVar8 + 0x18;
          psVar6 = psVar6 + 0x18;
        } while (local_d0 != psVar8);
        local_d0 = local_d4;
      }
      if (local_d0 != (string *)0x0) {
        operator_delete(local_d0);
      }
      if (local_4c != (string *)local_44) {
        operator_delete(local_4c);
      }
      if (local_c8 != &local_c0) {
        operator_delete(local_c8);
      }
      return param_1;
    }
    iVar3 = (int)local_d0 - (int)local_d4;
    FUN_001ff100(local_d4,local_d0,(0x1f - LZCOUNT((iVar3 >> 3) * -0x55555555)) * 2);
    if (iVar3 < 0x198) {
      FUN_001fea4c(psVar8,psVar6,0);
      psVar13 = local_d4;
      psVar15 = local_d0;
    }
    else {
      psVar7 = psVar8 + 0x180;
      FUN_001fea4c(psVar8,psVar7,0);
      psVar13 = local_d4;
      psVar15 = local_d0;
      if (psVar6 != psVar7) {
        local_128 = psVar8 + 0x188;
LAB_001ff8ac:
        local_120 = (string *)&local_60;
        HintPreloadData(psVar7 + 0x30);
        local_68 = local_120;
        if (*(string **)(local_128 + -8) == local_128) {
          local_60 = *(ostream **)local_128;
          uStack_5c = *(uint *)(local_128 + 4);
          uStack_58 = *(uint *)(local_128 + 8);
          uStack_54 = *(uint *)(local_128 + 0xc);
          HintPreloadData(psVar7 + 0x38);
        }
        else {
          local_60 = *(ostream **)local_128;
          local_68 = *(string **)(local_128 + -8);
        }
        local_64 = *(ostream **)(local_128 + -4);
        local_130 = (string *)(-0x10 - (int)local_128);
        *(string **)(local_128 + -8) = local_128;
        *(uint *)(local_128 + -4) = 0;
        *local_128 = (string)0x0;
        psVar13 = psVar7;
        psVar15 = local_128;
        psVar8 = psVar7;
        do {
          poVar10 = local_64;
          psVar9 = local_68;
          local_120 = (string *)&local_60;
          uVar14 = *(uint *)(psVar13 + -0x14);
          __s = *(char **)(psVar13 + -0x18);
          poVar4 = local_64;
          if (uVar14 <= local_64) {
            poVar4 = (ostream *)uVar14;
          }
          if (poVar4 == (ostream *)0x0) {
LAB_001ff95e:
            iVar3 = (int)poVar10 - uVar14;
          }
          else {
            iVar3 = memcmp(local_68,__s,(size_t)poVar4);
            local_12c = psVar9;
            if (iVar3 == 0) goto LAB_001ff95e;
          }
          if (-1 < iVar3) goto LAB_001ff966;
          psVar9 = *(string **)psVar8;
          psVar16 = psVar15 + (int)local_130 + (int)psVar7;
          if (psVar16 == (string *)__s) {
            std::__cxx11::string::_M_assign(psVar13);
            psVar9 = *(string **)(psVar13 + -0x18);
          }
          else {
            *(char **)psVar8 = __s;
            *(uint *)(psVar8 + 4) = uVar14;
            if (psVar9 == psVar15) {
              *(uint *)(psVar8 + 8) = *(uint *)(psVar13 + -0x10);
            }
            else {
              uVar14 = *(uint *)(psVar8 + 8);
              *(uint *)(psVar8 + 8) = *(uint *)(psVar13 + -0x10);
              if (psVar9 != (string *)0x0) {
                *(string **)(psVar13 + -0x18) = psVar9;
                *(uint *)(psVar13 + -0x10) = uVar14;
                goto LAB_001ff936;
              }
            }
            *(string **)(psVar13 + -0x18) = psVar16;
            psVar9 = psVar16;
          }
LAB_001ff936:
          *(undefined4 *)(psVar13 + -0x14) = 0;
          psVar13 = psVar13 + -0x18;
          *psVar9 = (string)0x0;
          psVar15 = psVar16;
          psVar8 = psVar8 + -0x18;
        } while( true );
      }
    }
joined_r0x001ff9bc:
    do {
      unaff_r8 = (char *)local_d0;
      bVar1 = local_d0 == psVar13;
      local_d0 = psVar15;
      if (bVar1) goto LAB_001ffcbc;
      HintPreloadData(psVar13 + 0x18);
      uVar11 = *param_2;
      FUN_0025a8a4(uVar11,*(uint *)psVar13);
      FUN_0025aae0(uVar11,0xfffffffe);
      if (local_c4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_c8,0x3cc410);
      std::__cxx11::string::_M_append((char *)&local_c8,*param_3);
      if (0x7fffffffU - local_c4 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_c8,0x3e9b58);
      HintPreloadData(psVar13 + 0x1c);
      std::__cxx11::string::_M_append((char *)&local_c8,*(uint *)psVar13);
      if (0x7fffffffU - local_c4 < 3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_c8,0x3e9628);
      puVar2 = local_50;
      *local_34 = '\0';
      uVar11 = FUN_0025a4b0(*puVar2,0xffffffff);
      switch(uVar11) {
      case 1:
        iVar3 = FUN_001fd1cc(local_50);
        if (iVar3 == 0) {
          __s = "false";
        }
        else {
          __s = &DAT_003d49e4;
        }
LAB_001ffb0c:
        local_98 = auStack_90;
        local_68 = (string *)strlen(__s);
        memcpy(auStack_90,__s,(size_t)local_68);
        local_94 = local_68;
        local_98[(int)local_68] = 0;
        break;
      default:
        goto switchD_001ffa72_caseD_2;
      case 3:
        uVar11 = FUN_001fd0dc(local_50);
        dVar17 = (double)CONCAT44(extraout_s1_00,uVar11);
        if (1.79769313486232e+308 < ABS(dVar17)) {
          if (dVar17 < 0.0) {
            __s = "-math.huge";
          }
          else {
            __s = "math.huge";
          }
          goto LAB_001ffb0c;
        }
        FUN_000493b0(&local_98,vsnprintf,0x148,"%f",dVar17);
        break;
      case 4:
        FUN_001fcf20(&local_98,local_50,0);
        break;
      case 5:
        local_12c = (string *)&local_ec;
        FUN_001fe2c0(local_12c,local_50,1);
        poVar10 = local_48;
        psVar6 = local_4c;
        psVar8 = local_ec;
        local_130 = local_ec;
        local_68 = (string *)&local_60;
        if (local_4c != (string *)-(int)local_48 && local_4c == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_e8 = local_48;
        if (local_48 < (ostream *)0x10) {
          if (local_48 == (ostream *)0x1) {
            local_60 = (ostream *)CONCAT31(local_60._1_3_,*local_4c);
          }
          else if (local_48 != (ostream *)0x0) goto LAB_001ffd84;
        }
        else {
          local_68 = (string *)std::__cxx11::string::_M_create((uint *)&local_68,(uint)&local_e8);
          local_60 = local_e8;
LAB_001ffd84:
          memcpy(local_68,psVar6,(size_t)poVar10);
        }
        local_68[(int)local_e8] = (string)0x0;
        local_64 = local_e8;
        if (0x7fffffffU - (int)local_e8 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_68,0x3e9b58);
        FUN_001ff4c8(&local_98,psVar8,&local_68);
        if (local_68 != (string *)&local_60) {
          operator_delete(local_68);
        }
        __s = (char *)local_ec;
        if (local_ec != (string *)0x0) {
          FUN_001fe190(local_ec);
          operator_delete(__s);
        }
      }
      std::__cxx11::string::_M_append((char *)&local_c8,(uint)local_98);
      if (local_98 != auStack_90) {
        operator_delete(local_98);
      }
      if (local_c4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_c8,0x3cd8d8);
      psVar13 = psVar13 + 0x18;
      psVar15 = local_d0;
      local_d0 = (string *)unaff_r8;
    } while( true );
  }
  if (local_c4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  ppuVar12 = &local_c8;
  std::__cxx11::string::_M_append((char *)ppuVar12,(uint)poVar10);
  std::__cxx11::string::_M_append((char *)ppuVar12,*param_3);
  if (0x7fffffffU - local_c4 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)ppuVar12,(uint)__s);
  puVar2 = local_50;
  *local_34 = '\0';
  uVar11 = FUN_0025a4b0(*puVar2,0xffffffff);
  switch(uVar11) {
  case 1:
    iVar3 = FUN_001fd1cc(local_50);
    if (iVar3 == 0) {
      unaff_r8 = "false";
    }
    else {
      unaff_r8 = &DAT_003d49e4;
    }
LAB_001ff674:
    local_b0 = auStack_a8;
    local_68 = (string *)strlen(unaff_r8);
    memcpy(auStack_a8,unaff_r8,(size_t)local_68);
    local_ac = local_68;
    local_b0[(int)local_68] = 0;
    break;
  default:
    ppuVar12 = apuStack_e4;
    FUN_002524a8(ppuVar12,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                 ,0x14b);
    poVar10 = (ostream *)FUN_0024ffcc(ppuVar12);
    std::__ostream_insert<char,std::char_traits<char>>(poVar10,"Unhandled type ",0xf);
    poVar4 = (ostream *)FUN_0025a4d0(*local_50,uVar11);
    if (poVar4 == (ostream *)0x0) {
      std::ios::clear(poVar10 + *(int *)(*(int *)poVar10 + -0xc),
                      *(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0x14) | 1);
    }
    else {
      sVar5 = strlen((char *)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar10,(char *)poVar4,sVar5);
    }
    goto LAB_001ff704;
  case 3:
    uVar11 = FUN_001fd0dc(local_50);
    dVar17 = (double)CONCAT44(extraout_s1,uVar11);
    if (1.79769313486232e+308 < ABS(dVar17)) {
      if (dVar17 < 0.0) {
        unaff_r8 = "-math.huge";
      }
      else {
        unaff_r8 = "math.huge";
      }
      goto LAB_001ff674;
    }
    FUN_000493b0(&local_b0,vsnprintf,0x148,"%f",dVar17);
    break;
  case 4:
    FUN_001fcf20(&local_b0,local_50,0);
    break;
  case 5:
    FUN_001fe2c0(&local_f4,local_50,1);
    unaff_r8 = (char *)local_78;
    local_128 = local_4c;
    local_130 = (string *)&local_80;
    local_12c = local_f4;
    psVar8 = local_4c;
    poVar4 = local_48;
    local_80 = (string *)unaff_r8;
    if (local_4c != (string *)-(int)local_48 && local_4c == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    goto LAB_001ff70a;
  }
  goto LAB_001ff62c;
LAB_001ff966:
  psVar8 = *(string **)psVar13;
  if (psVar9 == local_120) {
    std::__cxx11::string::_M_assign(psVar13);
  }
  else {
    *(string **)psVar13 = psVar9;
    *(ostream **)(psVar13 + 4) = poVar10;
    if (psVar8 == psVar15) {
      *(ostream **)(psVar13 + 8) = local_60;
    }
    else {
      poVar10 = *(ostream **)(psVar13 + 8);
      *(ostream **)(psVar13 + 8) = local_60;
      if (psVar8 != (string *)0x0) {
        local_68 = psVar8;
        local_60 = poVar10;
        goto LAB_001ff98a;
      }
    }
    local_68 = local_120;
  }
LAB_001ff98a:
  local_120 = (string *)&local_60;
  local_64 = (ostream *)0x0;
  *local_68 = (string)0x0;
  if (local_68 != local_120) {
    operator_delete(local_68);
  }
  psVar7 = psVar7 + 0x18;
  local_128 = local_128 + 0x18;
  psVar13 = local_d4;
  psVar15 = local_d0;
  if (psVar6 == psVar7) goto joined_r0x001ff9bc;
  goto LAB_001ff8ac;
switchD_001ffa72_caseD_2:
  ppuVar12 = apuStack_dc;
  FUN_002524a8(ppuVar12,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
               ,0x14b);
  poVar4 = (ostream *)FUN_0024ffcc(ppuVar12);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Unhandled type ",0xf);
  poVar10 = (ostream *)FUN_0025a4d0(*local_50,uVar11);
  if (poVar10 == (ostream *)0x0) {
    std::ios::clear(poVar4 + *(int *)(*(int *)poVar4 + -0xc),
                    *(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x14) | 1);
  }
  else {
    sVar5 = strlen((char *)poVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,(char *)poVar10,sVar5);
  }
LAB_001ff704:
  FUN_002524ee(ppuVar12);
  psVar8 = extraout_r1;
LAB_001ff70a:
  local_f0 = poVar4;
  if (poVar4 < (ostream *)0x10) {
    psVar6 = (string *)unaff_r8;
    if (poVar4 == (ostream *)0x1) {
      local_78[0] = (ostream *)CONCAT31(local_78[0]._1_3_,*psVar8);
      goto LAB_001ff71c;
    }
    if (poVar4 == (ostream *)0x0) goto LAB_001ff71c;
  }
  else {
    psVar6 = (string *)std::__cxx11::string::_M_create((uint *)local_130,(uint)&local_f0);
    local_78[0] = local_f0;
    psVar8 = local_128;
    local_80 = psVar6;
  }
  memcpy(psVar6,psVar8,(size_t)poVar4);
  psVar6 = local_80;
LAB_001ff71c:
  psVar6[(int)local_f0] = (string)0x0;
  local_7c = local_f0;
  if (0x7fffffffU - (int)local_f0 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)local_130,0x3e9b58);
  FUN_001ff4c8(&local_b0,local_12c,local_130);
  if (local_80 != (string *)unaff_r8) {
    operator_delete(local_80);
  }
  unaff_r8 = (char *)local_f4;
  if (local_f4 != (string *)0x0) {
    FUN_001fe190(local_f4);
    operator_delete(unaff_r8);
  }
LAB_001ff62c:
  std::__cxx11::string::_M_append((char *)ppuVar12,(uint)local_b0);
  if (local_b0 != auStack_a8) {
    operator_delete(local_b0);
  }
  if (local_c4 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)ppuVar12,0x3cd8d8);
  goto LAB_001ff556;
}

