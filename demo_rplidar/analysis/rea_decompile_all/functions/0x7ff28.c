// rea decompile_all
// name: FUN_0007ff28
// address: 0x7ff28
// body: available
// range: 0x7ff28-0x803eb inclusive
// range: 0x8044c-0x80e6f inclusive
// range: 0x80e9c-0x813f3 inclusive
// range: 0x81486-0x81489 inclusive
// range: 0x81494-0x814f1 inclusive
// range: 0x81518-0x8152b inclusive
// range: 0x81530-0x81533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x81486 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x81494 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x81530 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000802ea */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0007ff28(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  _Rb_tree_node_base *p_Var1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bVar12;
  ostream *poVar13;
  float *pfVar14;
  void *__s;
  _Rb_tree_node_base *p_Var15;
  byte *pbVar16;
  byte bVar17;
  byte *pbVar18;
  byte bVar19;
  float *pfVar20;
  byte *pbVar21;
  byte *pbVar22;
  ushort uVar23;
  int iVar24;
  byte *pbVar25;
  uint uVar26;
  byte *pbVar27;
  short *psVar28;
  short *psVar30;
  short *psVar29;
  _Rb_tree_node_base *p_Var31;
  undefined4 *puVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  byte *pbVar36;
  int iVar37;
  byte *pbVar38;
  uint uVar39;
  undefined4 *puVar40;
  undefined4 uVar41;
  byte *pbVar42;
  float *pfVar43;
  byte *pbVar44;
  int iVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte bVar49;
  byte bVar50;
  bool bVar51;
  bool bVar52;
  uint in_fpscr;
  double dVar53;
  undefined8 in_d1;
  double __y;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  byte *pbVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  byte *local_1b8;
  byte *local_1ac;
  uint local_1a0;
  short local_198;
  float local_160;
  float local_15c;
  undefined2 local_158;
  undefined2 local_156;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  float *local_118;
  float *local_114;
  float *local_110;
  void *local_10c;
  double *local_108;
  double *local_104;
  void *local_100;
  byte *local_fc;
  byte *local_f8;
  byte *local_f4;
  byte *local_f0;
  byte *local_e8;
  byte *local_e4;
  byte *local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  float local_d0;
  float local_cc;
  undefined4 *local_c4;
  float local_c0;
  undefined4 uStack_bc;
  undefined4 *local_b8 [2];
  code *local_b0;
  code *local_ac;
  undefined4 *local_a8;
  undefined1 auStack_a4 [4];
  _Rb_tree_node_base a_Stack_a0 [4];
  _Rb_tree_node_base *local_9c;
  _Rb_tree_node_base *local_98;
  undefined4 *local_8c;
  float local_88;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  
  FUN_0024f8a8(&local_8c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x23e0);
  poVar13 = (ostream *)FUN_0024ffcc(&local_8c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"find_obstacle_in_room(",0x16);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)*param_5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)(*param_5 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,")[",2);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)(*param_5 + 8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)(*param_5 + 0xc));
  std::operator<<(poVar13,"]");
  FUN_0024ff84(&local_8c);
  iVar24 = param_2[0xd];
  param_6[1] = *param_6;
  if ((iVar24 == 0) && (param_2[0xe] == 0)) {
    FUN_0024f8a8(&local_8c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x23e3);
    poVar13 = (ostream *)FUN_0024ffcc(&local_8c);
    std::operator<<(poVar13," map invalid");
    FUN_0024ff84(&local_8c);
    return 0xffffffff;
  }
  iVar24 = *param_4;
  local_118 = (float *)0x0;
  local_114 = (float *)0x0;
  uVar35 = iVar24 * 8;
  local_110 = (float *)0x0;
  pfVar43 = (float *)((int)uVar35 >> 3);
  fVar67 = *(float *)(*param_5 + 0xc);
  fVar69 = *(float *)(*param_5 + 0x10);
  pfVar14 = pfVar43;
  if (uVar35 != 0) {
    if (&DAT_1fffffff < pfVar43) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pfVar14 = operator_new(uVar35);
  }
  pfVar20 = pfVar14 + iVar24 * 2;
  local_118 = pfVar14;
  local_110 = pfVar20;
  if (pfVar43 != (float *)0x0) {
    memcpy(pfVar14,param_4 + 1,uVar35);
  }
  local_114 = pfVar20;
  FUN_000ca590(&local_118,&local_118,0);
  if (local_118 == local_114) {
    fVar64 = -3.4028235e+38;
    fVar59 = 3.4028235e+38;
    fVar68 = 3.4028235e+38;
    fVar65 = fVar64;
  }
  else {
    fVar64 = -3.4028235e+38;
    pfVar14 = local_118 + 2;
    fVar59 = 3.4028235e+38;
    pfVar43 = local_114 + -6;
    bVar52 = pfVar14 <= pfVar43;
    bVar51 = pfVar43 == pfVar14;
    if (bVar52 && !bVar51) {
      bVar52 = (float *)0x16 < local_114;
      bVar51 = local_114 == (float *)&DAT_00000017;
    }
    fVar68 = 3.4028235e+38;
    pfVar20 = local_118;
    fVar65 = fVar64;
    if (bVar52 && !bVar51) {
      do {
        pfVar20 = pfVar14;
        fVar58 = pfVar20[-2];
        fVar55 = pfVar20[-1];
        fVar57 = *pfVar20;
        fVar54 = pfVar20[1];
        in_fpscr = in_fpscr & 0xfffffff;
        if ((int)(in_fpscr | (uint)(fVar58 < fVar68) << 0x1f | (uint)(fVar58 == fVar68) << 0x1e |
                 (uint)(fVar68 <= fVar58) << 0x1d) < 0) {
          fVar68 = fVar58;
        }
        if (fVar64 < fVar58) {
          fVar64 = fVar58;
        }
        fVar58 = pfVar20[2];
        if ((int)(in_fpscr | (uint)(fVar55 < fVar59) << 0x1f | (uint)(fVar55 == fVar59) << 0x1e |
                 (uint)(fVar59 <= fVar55) << 0x1d) < 0) {
          fVar59 = fVar55;
        }
        if (fVar65 < fVar55) {
          fVar65 = fVar55;
        }
        fVar55 = pfVar20[3];
        if (fVar57 < fVar68) {
          fVar68 = fVar57;
        }
        if (-1 < (int)(in_fpscr | (uint)(fVar64 < fVar57) << 0x1f | (uint)(fVar64 == fVar57) << 0x1e
                      | (uint)(fVar57 <= fVar64) << 0x1d)) {
          fVar57 = fVar64;
        }
        fVar64 = pfVar20[4];
        if (fVar54 < fVar59) {
          fVar59 = fVar54;
        }
        if (-1 < (int)(in_fpscr | (uint)(fVar65 < fVar54) << 0x1f | (uint)(fVar65 == fVar54) << 0x1e
                      | (uint)(fVar54 <= fVar65) << 0x1d)) {
          fVar54 = fVar65;
        }
        fVar65 = pfVar20[5];
        if (fVar58 < fVar68) {
          fVar68 = fVar58;
        }
        if (-1 < (int)(in_fpscr | (uint)(fVar57 < fVar58) << 0x1f | (uint)(fVar57 == fVar58) << 0x1e
                      | (uint)(fVar58 <= fVar57) << 0x1d)) {
          fVar58 = fVar57;
        }
        if (fVar55 < fVar59) {
          fVar59 = fVar55;
        }
        if (-1 < (int)(in_fpscr | (uint)(fVar54 < fVar55) << 0x1f | (uint)(fVar54 == fVar55) << 0x1e
                      | (uint)(fVar55 <= fVar54) << 0x1d)) {
          fVar55 = fVar54;
        }
        if (fVar64 < fVar68) {
          fVar68 = fVar64;
        }
        if (-1 < (int)(in_fpscr | (uint)(fVar58 < fVar64) << 0x1f | (uint)(fVar58 == fVar64) << 0x1e
                      | (uint)(fVar64 <= fVar58) << 0x1d)) {
          fVar64 = fVar58;
        }
        in_fpscr = in_fpscr | (uint)(fVar55 < fVar65) << 0x1f | (uint)(fVar55 == fVar65) << 0x1e |
                   (uint)(fVar65 <= fVar55) << 0x1d;
        if (fVar65 < fVar59) {
          fVar59 = fVar65;
        }
        HintPreloadData(pfVar20 + 0x2d);
        if (-1 < (int)in_fpscr) {
          fVar65 = fVar55;
        }
        pfVar14 = pfVar20 + 8;
      } while (pfVar20 + 8 < pfVar43);
      pfVar14 = pfVar20 + 8;
      pfVar20 = pfVar20 + 6;
    }
    while( true ) {
      pfVar43 = pfVar14;
      fVar57 = *pfVar20;
      fVar54 = pfVar20[1];
      if (fVar57 < fVar68) {
        fVar68 = fVar57;
      }
      if ((int)(in_fpscr & 0xfffffff | (uint)(fVar64 < fVar57) << 0x1f |
                (uint)(fVar64 == fVar57) << 0x1e | (uint)(fVar57 <= fVar64) << 0x1d) < 0) {
        fVar64 = fVar57;
      }
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar65 < fVar54) << 0x1f |
                 (uint)(fVar65 == fVar54) << 0x1e | (uint)(fVar54 <= fVar65) << 0x1d;
      if (fVar54 < fVar59) {
        fVar59 = fVar54;
      }
      if ((int)in_fpscr < 0) {
        fVar65 = fVar54;
      }
      if (local_114 == pfVar43) break;
      pfVar14 = pfVar43 + 2;
      pfVar20 = pfVar43;
    }
  }
  FUN_0024f8a8(auStack_150,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2402);
  poVar13 = (ostream *)FUN_0024ffcc(auStack_150);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13," polygon extent=(",0x11);
  poVar13 = std::ostream::_M_insert<double>((double)fVar68);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)fVar65);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)(fVar64 - fVar68));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)(fVar65 - fVar59));
  std::operator<<(poVar13,")");
  FUN_0024ff84(auStack_150);
  fVar54 = *(float *)*param_5;
  fVar55 = ((float *)*param_5)[1];
  pbVar25 = (byte *)param_2[0xe];
  uVar35 = in_fpscr & 0xfffffff | (uint)(fVar55 < fVar65) << 0x1f | (uint)(fVar55 == fVar65) << 0x1e
           | (uint)(fVar65 <= fVar55) << 0x1d;
  fVar57 = fVar68;
  if (fVar54 <= fVar68) {
    fVar57 = fVar54;
  }
  fVar58 = fVar65;
  if (-1 < (int)uVar35) {
    fVar58 = fVar55;
  }
  fVar66 = (float)param_2[0xf];
  pbVar48 = (byte *)param_2[0xd];
  FUN_00063a80(fVar68,(int)((ulonglong)(double)(fVar65 - fVar59) >> 0x20),fVar64 - fVar68,
               (int)((ulonglong)in_d1 >> 0x20),fVar54,fVar55,&local_8c,param_1,param_2);
  pbVar11 = local_70;
  pbVar46 = local_74;
  pbVar10 = local_78;
  pbVar9 = local_7c;
  pbVar8 = local_80;
  pbVar7 = local_84;
  fVar64 = local_88;
  puVar6 = local_8c;
  pbVar42 = local_70;
  if ((int)local_80 <= (int)local_70) {
    pbVar42 = local_80;
  }
  pbVar22 = local_78;
  if ((int)local_78 < (int)local_80) {
    pbVar22 = local_80;
  }
  pbVar44 = local_74;
  if ((int)local_84 <= (int)local_74) {
    pbVar44 = local_84;
  }
  pbVar47 = pbVar22 + (1 - (int)pbVar42);
  pbVar21 = local_7c;
  if ((int)local_7c < (int)local_84) {
    pbVar21 = local_84;
  }
  iVar45 = (int)local_80 - (int)pbVar42;
  iVar24 = (int)local_84 - (int)pbVar44;
  pbVar36 = pbVar21 + (1 - (int)pbVar44);
  FUN_0024f8a8(auStack_148,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2425);
  poVar13 = (ostream *)FUN_0024ffcc(auStack_148);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  box(",6);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)pbVar42);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)pbVar44);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,")(",2);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)pbVar22);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)pbVar21);
  std::operator<<(poVar13,")");
  FUN_0024ff84(auStack_148);
  local_10c = (void *)0x0;
  local_108 = (double *)0x0;
  local_104 = (double *)0x0;
  if ((uint)((int)local_114 - (int)local_118) >> 3 != 0) {
    iVar37 = 0;
    pfVar14 = local_114;
    pfVar43 = local_118;
    do {
      pfVar20 = pfVar43 + iVar37 * 2;
      if (local_108 == local_104) {
        FUN_00071e20(&local_10c,pfVar20,pfVar20 + 1);
        pfVar14 = local_114;
        pfVar43 = local_118;
        if ((uint)((int)local_114 - (int)local_118 >> 3) <= iVar37 + 1U) break;
      }
      else {
        fVar59 = pfVar20[1];
        if (local_108 != (double *)0x0) {
          *local_108 = (double)*pfVar20;
          local_108[1] = (double)fVar59;
        }
        local_108 = local_108 + 2;
        if ((uint)((int)pfVar14 - (int)pfVar43 >> 3) <= iVar37 + 1U) break;
      }
      iVar37 = iVar37 + 1;
    } while( true );
  }
  FUN_000ca058(0x3d4ccccd,auStack_a4,&local_10c);
  uVar26 = (int)pbVar36 * (int)pbVar47;
  local_100 = (void *)0x0;
  local_fc = (byte *)0x0;
  local_f8 = (byte *)0x0;
  FUN_0002daec(&local_100,uVar26);
  if ((int)pbVar44 <= (int)pbVar21) {
    iVar37 = (int)pbVar48 * (int)pbVar44;
    local_1ac = pbVar44;
    do {
      if ((int)pbVar42 <= (int)pbVar22) {
        sVar3 = (short)puVar6 - (short)local_1ac;
        bVar51 = -1 < (int)local_1ac;
        bVar52 = local_1ac == (byte *)0x0;
        if (bVar51) {
          bVar52 = pbVar25 == local_1ac;
        }
        pbVar27 = local_1ac;
        if (!bVar52 && (bVar51 && (int)local_1ac <= (int)pbVar25)) {
          pbVar27 = (byte *)0x1;
        }
        pbVar38 = pbVar42;
        if (bVar52 || (!bVar51 || (int)pbVar25 < (int)local_1ac)) {
          pbVar27 = (byte *)0x0;
        }
        do {
          bVar51 = pbVar38 == (byte *)0x0;
          if ((int)pbVar38 >= 0) {
            bVar51 = pbVar48 == pbVar38;
          }
          if (((bVar51 || ((int)pbVar38 < 0 || (int)pbVar48 < (int)pbVar38)) ||
              (pbVar27 == (byte *)0x0)) ||
             (uVar4 = (short)pbVar38 - SUB42(fVar64,0), local_9c == (_Rb_tree_node_base *)0x0)) {
LAB_00080aa8:
            local_8c = (undefined4 *)CONCAT31(local_8c._1_3_,0x80);
            if (local_fc == local_f8) {
              FUN_00033be4(&local_100,&local_8c);
            }
            else {
              if (local_fc != (byte *)0x0) {
                *local_fc = 0x80;
              }
              local_fc = local_fc + 1;
            }
          }
          else {
            p_Var15 = a_Stack_a0;
            p_Var31 = local_9c;
            do {
              while( true ) {
                if (*(ushort *)(p_Var31 + 0x10) == uVar4) {
                  bVar51 = *(short *)(p_Var31 + 0x12) < sVar3;
                }
                else if ((short)*(ushort *)(p_Var31 + 0x10) < (short)uVar4) {
                  bVar51 = true;
                }
                else {
                  bVar51 = false;
                }
                if (bVar51) break;
                p_Var1 = p_Var31 + 8;
                p_Var15 = p_Var31;
                p_Var31 = *(_Rb_tree_node_base **)p_Var1;
                if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_00080538;
              }
              p_Var31 = *(_Rb_tree_node_base **)(p_Var31 + 0xc);
            } while (p_Var31 != (_Rb_tree_node_base *)0x0);
LAB_00080538:
            if (p_Var15 == a_Stack_a0) goto LAB_00080aa8;
            uVar2 = *(ushort *)(p_Var15 + 0x10);
            if (uVar2 == uVar4) {
              uVar23 = (ushort)(sVar3 < *(short *)(p_Var15 + 0x12));
            }
            else {
              uVar23 = uVar2;
              if ((short)uVar4 < (short)uVar2) {
                uVar23 = 1;
              }
              if ((short)uVar2 < (short)uVar4) {
                uVar23 = 0;
              }
            }
            if (uVar23 != 0) goto LAB_00080aa8;
            if (local_fc == local_f8) {
              FUN_00033be4(&local_100,pbVar38 + iVar37 + *param_2);
            }
            else {
              if (local_fc != (byte *)0x0) {
                *local_fc = pbVar38[iVar37 + *param_2];
              }
              local_fc = local_fc + 1;
            }
          }
          pbVar38 = pbVar38 + 1;
        } while ((int)pbVar38 <= (int)pbVar22);
      }
      iVar37 = iVar37 + (int)pbVar48;
      local_1ac = local_1ac + 1;
    } while ((int)local_1ac <= (int)pbVar21);
  }
  FUN_0002d528(&local_f4,&local_100);
  if (local_f0 != local_f4) {
    pbVar21 = local_f0 + -0x1f;
    pbVar22 = local_f4 + 1;
    bVar52 = pbVar22 <= pbVar21;
    bVar51 = pbVar21 == pbVar22;
    if (bVar52 && !bVar51) {
      bVar52 = &DAT_0000001d < local_f0;
      bVar51 = local_f0 == (byte *)0x1e;
    }
    pbVar38 = local_f4;
    pbVar27 = local_f4;
    if (bVar52 && !bVar51) {
      do {
        pbVar38 = pbVar27 + 0x20;
        if (*pbVar27 < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        if (pbVar27[1] < 0x80) {
          bVar19 = 0xff;
        }
        else {
          bVar19 = 0;
        }
        if (pbVar27[2] < 0x80) {
          bVar50 = 0xff;
        }
        else {
          bVar50 = 0;
        }
        if (pbVar27[3] < 0x80) {
          bVar49 = 0xff;
        }
        else {
          bVar49 = 0;
        }
        if (pbVar27[4] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        if (pbVar27[5] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        if (pbVar27[6] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        *pbVar27 = bVar17;
        if (pbVar27[7] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[1] = bVar19;
        if (pbVar27[8] < 0x80) {
          bVar19 = 0xff;
        }
        else {
          bVar19 = 0;
        }
        pbVar27[3] = bVar49;
        if (pbVar27[9] < 0x80) {
          bVar49 = 0xff;
        }
        else {
          bVar49 = 0;
        }
        pbVar27[4] = bVar34;
        if (pbVar27[10] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        pbVar27[5] = bVar33;
        if (pbVar27[0xb] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        pbVar27[6] = bVar12;
        pbVar27[7] = bVar17;
        if (pbVar27[0xc] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[8] = bVar19;
        if (pbVar27[0xd] < 0x80) {
          bVar19 = 0xff;
        }
        else {
          bVar19 = 0;
        }
        pbVar27[0xc] = bVar17;
        if (pbVar27[0xe] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[0xd] = bVar19;
        if (pbVar27[0xf] < 0x80) {
          bVar19 = 0xff;
        }
        else {
          bVar19 = 0;
        }
        pbVar27[9] = bVar49;
        pbVar27[10] = bVar34;
        pbVar27[2] = bVar50;
        pbVar27[0xb] = bVar33;
        pbVar27[0xe] = bVar17;
        HintPreloadData(pbVar27 + 0x22);
        pbVar27[0xf] = bVar19;
        if (pbVar27[0x10] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        if (pbVar27[0x11] < 0x80) {
          bVar19 = 0xff;
        }
        else {
          bVar19 = 0;
        }
        if (pbVar27[0x12] < 0x80) {
          bVar50 = 0xff;
        }
        else {
          bVar50 = 0;
        }
        if (pbVar27[0x13] < 0x80) {
          bVar49 = 0xff;
        }
        else {
          bVar49 = 0;
        }
        if (pbVar27[0x14] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        if (pbVar27[0x15] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        if (pbVar27[0x16] < 0x80) {
          bVar12 = 0xff;
        }
        else {
          bVar12 = 0;
        }
        pbVar27[0x10] = bVar17;
        if (pbVar27[0x17] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[0x12] = bVar50;
        if (pbVar27[0x18] < 0x80) {
          bVar50 = 0xff;
        }
        else {
          bVar50 = 0;
        }
        pbVar27[0x14] = bVar34;
        pbVar27[0x13] = bVar49;
        if (pbVar27[0x19] < 0x80) {
          bVar49 = 0xff;
        }
        pbVar27[0x16] = bVar12;
        if (0x7f < pbVar27[0x19]) {
          bVar49 = 0;
        }
        if (pbVar27[0x1a] < 0x80) {
          bVar34 = 0xff;
        }
        else {
          bVar34 = 0;
        }
        pbVar27[0x17] = bVar17;
        if (pbVar27[0x1b] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[0x15] = bVar33;
        if (pbVar27[0x1c] < 0x80) {
          bVar33 = 0xff;
        }
        else {
          bVar33 = 0;
        }
        pbVar27[0x1b] = bVar17;
        if (pbVar27[0x1d] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[0x1d] = bVar17;
        if (pbVar27[0x1e] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[0x1e] = bVar17;
        if (pbVar27[0x1f] < 0x80) {
          bVar17 = 0xff;
        }
        else {
          bVar17 = 0;
        }
        pbVar27[0x11] = bVar19;
        pbVar27[0x18] = bVar50;
        pbVar27[0x19] = bVar49;
        pbVar27[0x1a] = bVar34;
        pbVar27[0x1c] = bVar33;
        pbVar27[0x1f] = bVar17;
        pbVar22 = pbVar27 + 0x21;
        pbVar27 = pbVar38;
      } while (pbVar22 < pbVar21);
    }
    while( true ) {
      pbVar21 = pbVar22;
      if (*pbVar38 < 0x80) {
        bVar17 = 0xff;
      }
      else {
        bVar17 = 0;
      }
      *pbVar38 = bVar17;
      if (pbVar21 == local_f0) break;
      pbVar22 = pbVar21 + 1;
      pbVar38 = pbVar21;
    }
  }
  local_198 = (short)pbVar36;
  local_158 = 0;
  local_156 = 0;
  iVar37 = FUN_0005e384(0,0,(int)(short)pbVar47,(int)local_198);
  if (iVar37 == 0) {
    FUN_0024f8a8(auStack_120,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x244a);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_120);
    std::operator<<(poVar13," blob invalid");
    FUN_0024ff84(auStack_120);
    local_a8 = (undefined4 *)0x0;
  }
  else {
    local_a8 = operator_new(0xc);
    *local_a8 = local_c4;
    local_a8[1] = local_c0;
    local_a8[2] = uStack_bc;
  }
  local_b8[0] = local_8c;
  local_b0 = FUN_0005d3c0 + 1;
  local_c4 = local_8c;
  local_c0 = local_88;
  local_ac = FUN_000601cc + 1;
  if (local_a8 == (undefined4 *)0x0) {
    FUN_0024f8a8(auStack_140,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2459);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_140);
    std::operator<<(poVar13," blob invalid");
    uVar41 = 0xffffffff;
    FUN_0024ff84(auStack_140);
    goto LAB_0008115e;
  }
  psVar28 = (short *)*local_a8;
  uVar39 = local_a8[2] + 1;
  if (uVar39 == 0) {
    __s = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar39) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __s = operator_new(uVar39 * 4);
    memset(__s,0,uVar39 * 4);
  }
  if (0 < (int)uVar26) {
    psVar29 = psVar28;
    do {
      psVar30 = psVar29 + 1;
      iVar37 = (int)*psVar29;
      if (0 < iVar37) {
        *(int *)((int)__s + iVar37 * 4) = *(int *)((int)__s + iVar37 * 4) + 1;
      }
      psVar29 = psVar30;
    } while (psVar30 != psVar28 + uVar26);
  }
  local_e8 = (byte *)0x0;
  local_e4 = (byte *)0x0;
  local_e0 = (byte *)0x0;
  if (uVar26 == 0) {
    pbVar22 = (byte *)0x0;
    pbVar21 = (byte *)0x0;
    local_e4 = (byte *)0x0;
    pbVar27 = (byte *)0x0;
    if (local_98 == a_Stack_a0) goto LAB_000813ca;
LAB_00080928:
    pbVar22 = pbVar21;
    p_Var15 = local_98;
    do {
      pbVar21 = (byte *)((int)*(short *)(p_Var15 + 0x10) + (int)fVar64);
      bVar51 = pbVar21 == (byte *)0x0;
      if (-1 < (int)pbVar21) {
        bVar51 = pbVar48 == pbVar21;
      }
      if (!bVar51 && (-1 < (int)pbVar21 && (int)pbVar21 <= (int)pbVar48)) {
        pbVar27 = (byte *)((int)puVar6 - (int)*(short *)(p_Var15 + 0x12));
        bVar51 = pbVar27 == (byte *)0x0;
        if (-1 < (int)pbVar27) {
          bVar51 = pbVar25 == pbVar27;
        }
        if (!bVar51 && (-1 < (int)pbVar27 && (int)pbVar27 <= (int)pbVar25)) {
          pbVar38 = pbVar21 + -(int)pbVar42;
          bVar51 = pbVar38 == (byte *)0x0;
          if (-1 < (int)pbVar38) {
            bVar51 = pbVar47 == pbVar38;
          }
          if (!bVar51 && (-1 < (int)pbVar38 && (int)pbVar38 <= (int)pbVar47)) {
            pbVar16 = pbVar27 + -(int)pbVar44;
            bVar51 = pbVar16 == (byte *)0x0;
            if (-1 < (int)pbVar16) {
              bVar51 = pbVar36 == pbVar16;
            }
            if (!bVar51 && (-1 < (int)pbVar16 && (int)pbVar16 <= (int)pbVar36)) {
              pbVar38 = pbVar38 + (int)pbVar16 * (int)pbVar47;
              pbVar22[(int)pbVar38] = 0;
              bVar51 = (pbVar21[param_2[3] + (int)pbVar27 * (int)pbVar48] & 10) == 0;
              if (bVar51) {
                bVar17 = 0;
              }
              else {
                bVar17 = 4;
              }
              pbVar22[(int)pbVar38] = bVar17;
              if (bVar51) {
                pbVar16 = &DAT_00000008;
              }
              bVar17 = (byte)pbVar16;
              if (!bVar51) {
                bVar17 = 0xc;
              }
              if ((int)((uint)pbVar21[param_2[3] + (int)pbVar27 * (int)pbVar48] << 0x1f) < 0) {
                pbVar22[(int)pbVar38] = bVar17;
              }
              DataMemoryBarrier(0x1b);
              uVar26 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar37 = __cxa_guard_acquire(&DAT_00480c40), iVar37 != 0)) {
                DAT_00480cb1 = (undefined1)uVar26;
                DAT_00480c98 = &DAT_00480c90;
                DAT_00480c9c = &DAT_00480c90;
                DAT_00480c68 = &DAT_00480c60;
                DAT_00480c6c = &DAT_00480c60;
                DAT_00480c80 = &DAT_00480c78;
                DAT_00480c84 = &DAT_00480c78;
                DAT_00480c44 = uVar26;
                DAT_00480c48 = uVar26;
                DAT_00480c4c = uVar26;
                DAT_00480c50 = uVar26;
                DAT_00480c54 = uVar26;
                DAT_00480c58 = uVar26;
                DAT_00480c60 = uVar26;
                DAT_00480c64 = uVar26;
                DAT_00480c70 = uVar26;
                DAT_00480c78 = uVar26;
                DAT_00480c7c = uVar26;
                DAT_00480c88 = uVar26;
                DAT_00480c90 = uVar26;
                DAT_00480c94 = uVar26;
                DAT_00480ca0 = uVar26;
                DAT_00480cbc = uVar26;
                DAT_00480ccc = uVar26;
                DAT_00480cd4 = uVar26;
                DAT_00480cd8 = uVar26;
                DAT_00480cdc = uVar26;
                DAT_00480ce0 = uVar26;
                DAT_00480ce4 = uVar26;
                DAT_00480ce8 = uVar26;
                DAT_00480cfc = DAT_00480cb1;
                DAT_00480d00 = uVar26;
                DAT_00480d04 = uVar26;
                DAT_00480d08 = uVar26;
                __cxa_guard_release(&DAT_00480c40);
                __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
              }
              iVar37 = FUN_000a7540(&DAT_00480c44,4,(int)*(short *)(p_Var15 + 0x10),
                                    (int)*(short *)(p_Var15 + 0x12));
              if (iVar37 != 0) {
                pbVar22[(int)pbVar38] = pbVar22[(int)pbVar38] | 4;
              }
              pbVar22 = local_e8;
            }
          }
        }
      }
      p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15);
    } while (p_Var15 != a_Stack_a0);
    local_6c = local_e0;
  }
  else {
    pbVar22 = operator_new(uVar26);
    pbVar27 = pbVar22 + uVar26;
    local_e8 = pbVar22;
    local_e0 = pbVar27;
    memset(pbVar22,0x10,uVar26);
    pbVar21 = pbVar22;
    local_e4 = pbVar27;
    if (local_98 != a_Stack_a0) goto LAB_00080928;
LAB_000813ca:
    local_e4 = pbVar27;
    local_6c = local_e4;
  }
  local_70 = local_e4;
  local_8c = (undefined4 *)param_2[0xf];
  local_88 = 1.0 / (float)local_8c;
  local_84 = (byte *)0x0;
  local_80 = (byte *)0x0;
  local_e8 = (byte *)0x0;
  local_e4 = (byte *)0x0;
  local_e0 = (byte *)0x0;
  local_d0._0_1_ = 4;
  local_c4 = (undefined4 *)CONCAT31(local_c4._1_3_,4);
  local_7c = pbVar47;
  local_78 = pbVar36;
  local_74 = pbVar22;
  FUN_0007ed38((float)local_8c + (float)local_8c,&local_8c,&local_d0,&local_c4);
  fVar59 = (float)VectorSignedToFloat(iVar45,(byte)(uVar35 >> 0x16) & 3);
  fVar65 = (float)VectorSignedToFloat(iVar24,(byte)(uVar35 >> 0x16) & 3);
  local_d0 = (float)CONCAT31(local_d0._1_3_,8);
  local_c4 = (undefined4 *)((fVar59 - (float)local_84) * (float)local_8c);
  local_c0 = (fVar65 - (float)local_80) * (float)local_8c;
  FUN_0006aec8(fVar67 * 0.5,&local_8c,&local_c4,&local_d0);
  FUN_0002dc6c(&local_e8,&local_74);
  local_dc = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  local_d4 = (undefined4 *)0x0;
  local_d0 = 0.0;
  pbVar22 = local_e8;
  if (0 < (int)pbVar36) {
    do {
      local_c4 = (undefined4 *)0x0;
      fVar59 = local_d0;
      if (0 < (int)pbVar47) {
        do {
          while( true ) {
            if ((int)((uint)(pbVar22 + (int)fVar59 * (int)pbVar47)[(int)local_c4] << 0x1c) < 0)
            break;
LAB_00080baa:
            local_c4 = (undefined4 *)((int)local_c4 + 1);
            if ((int)pbVar47 <= (int)local_c4) goto LAB_00080bd8;
          }
          if (local_d8 == local_d4) {
            FUN_00071ca8(&local_dc,&local_c4,&local_d0);
            pbVar22 = local_e8;
            fVar59 = local_d0;
            goto LAB_00080baa;
          }
          if (local_d8 != (undefined4 *)0x0) {
            *local_d8 = local_c4;
            local_d8[1] = fVar59;
          }
          local_c4 = (undefined4 *)((int)local_c4 + 1);
          local_d8 = local_d8 + 2;
        } while ((int)local_c4 < (int)pbVar47);
      }
LAB_00080bd8:
      local_d0 = (float)((int)fVar59 + 1);
    } while ((int)local_d0 < (int)pbVar36);
  }
  puVar5 = local_d8;
  if (local_e4 != pbVar22) {
    pbVar27 = local_e4 + -0x1f;
    pbVar21 = pbVar22 + 1;
    bVar52 = pbVar21 <= pbVar27;
    bVar51 = pbVar27 == pbVar21;
    if (bVar52 && !bVar51) {
      bVar52 = &DAT_0000001d < local_e4;
      bVar51 = local_e4 == (byte *)0x1e;
    }
    if (!bVar52 || bVar51) goto LAB_00080da0;
    do {
      pbVar38 = pbVar22 + 0x20;
      pbVar21 = pbVar22 + 0x21;
      *pbVar22 = *pbVar22 & 0xf7;
      pbVar22[1] = pbVar22[1] & 0xf7;
      pbVar22[2] = pbVar22[2] & 0xf7;
      pbVar22[3] = pbVar22[3] & 0xf7;
      pbVar22[4] = pbVar22[4] & 0xf7;
      pbVar22[5] = pbVar22[5] & 0xf7;
      pbVar22[6] = pbVar22[6] & 0xf7;
      pbVar22[7] = pbVar22[7] & 0xf7;
      pbVar22[8] = pbVar22[8] & 0xf7;
      pbVar22[9] = pbVar22[9] & 0xf7;
      pbVar22[10] = pbVar22[10] & 0xf7;
      pbVar22[0xb] = pbVar22[0xb] & 0xf7;
      pbVar22[0xc] = pbVar22[0xc] & 0xf7;
      pbVar22[0xd] = pbVar22[0xd] & 0xf7;
      pbVar22[0xe] = pbVar22[0xe] & 0xf7;
      HintPreloadData(pbVar22 + 0x22);
      pbVar22[0xf] = pbVar22[0xf] & 0xf7;
      pbVar22[0x10] = pbVar22[0x10] & 0xf7;
      pbVar22[0x11] = pbVar22[0x11] & 0xf7;
      pbVar22[0x13] = pbVar22[0x13] & 0xf7;
      pbVar22[0x15] = pbVar22[0x15] & 0xf7;
      pbVar22[0x14] = pbVar22[0x14] & 0xf7;
      pbVar22[0x16] = pbVar22[0x16] & 0xf7;
      pbVar22[0x17] = pbVar22[0x17] & 0xf7;
      pbVar22[0x18] = pbVar22[0x18] & 0xf7;
      pbVar22[0x19] = pbVar22[0x19] & 0xf7;
      pbVar22[0x1a] = pbVar22[0x1a] & 0xf7;
      pbVar22[0x1b] = pbVar22[0x1b] & 0xf7;
      pbVar22[0x1c] = pbVar22[0x1c] & 0xf7;
      pbVar22[0x12] = pbVar22[0x12] & 0xf7;
      pbVar22[0x1d] = pbVar22[0x1d] & 0xf7;
      pbVar22[0x1e] = pbVar22[0x1e] & 0xf7;
      pbVar22[0x1f] = pbVar22[0x1f] & 0xf7;
      pbVar22 = pbVar38;
    } while (pbVar21 < pbVar27);
    *pbVar38 = *pbVar38 & 0xf7;
    pbVar22 = pbVar21;
    while (local_e4 != pbVar22) {
      pbVar21 = pbVar22 + 1;
LAB_00080da0:
      *pbVar22 = *pbVar22 & 0xf7;
      pbVar22 = pbVar21;
    }
  }
  if (local_d8 == local_dc) {
    iVar24 = 0;
  }
  else {
    puVar40 = local_dc + 0xf;
    iVar24 = 0;
    do {
      while (HintPreloadData(puVar40), local_e8[puVar40[-0xf] + puVar40[-0xe] * (int)pbVar47] != 0)
      {
        puVar32 = puVar40 + -0xd;
        puVar40 = puVar40 + 2;
        if (puVar5 == puVar32) goto LAB_00080e04;
      }
      FUN_00096e84(local_e8,pbVar47,pbVar36);
      puVar32 = puVar40 + -0xd;
      iVar24 = iVar24 + 1;
      puVar40 = puVar40 + 2;
    } while (puVar5 != puVar32);
  }
LAB_00080e04:
  FUN_0024f8a8(auStack_138,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x24e8);
  poVar13 = (ostream *)FUN_0024ffcc(auStack_138);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  ff_count=",0xb);
  std::ostream::operator<<(poVar13,iVar24);
  FUN_0024ff84(auStack_138);
  FUN_001f90c0(&local_d0);
  iVar24 = 0;
  uVar26 = 0;
  pfVar14 = (float *)*param_5;
  local_1a0 = 0;
  local_1ac = (byte *)0x0;
  fVar54 = *pfVar14;
  fVar68 = pfVar14[1];
  local_1b8 = (byte *)0x0;
  fVar65 = pfVar14[2];
  pbVar22 = (byte *)0x0;
  pbVar21 = pbVar48;
  fVar59 = 0.0;
  do {
    while( true ) {
      fVar55 = *(float *)(*param_3 + iVar24 * 4);
      uVar35 = uVar35 & 0xfffffff | (uint)(fVar67 < fVar55) << 0x1f |
               (uint)(fVar67 == fVar55) << 0x1e | (uint)(fVar55 <= fVar67) << 0x1d;
      if ((int)uVar35 < 0) break;
LAB_00080e9c:
      iVar24 = iVar24 + 1;
      if (iVar24 == 0x168) goto LAB_0008108e;
    }
    fVar61 = (float)VectorSignedToFloat(iVar24,(byte)(uVar35 >> 0x16) & 3);
    sincosf(fVar65 - (fVar61 * 3.1415927) / 180.0,&local_15c,&local_160);
    fVar56 = fVar54 + local_160 * fVar55;
    fVar61 = fVar68 + local_15c * fVar55;
    fVar62 = (float)VectorSignedToFloat(fVar64,(byte)(uVar35 >> 0x16) & 3);
    fVar60 = (float)VectorSignedToFloat(puVar6,(byte)(uVar35 >> 0x16) & 3);
    pbVar38 = (byte *)(int)(fVar56 / fVar66 + fVar62);
    pbVar27 = (byte *)(int)((fVar56 - fVar57) / fVar66);
    pbVar16 = (byte *)(int)(-fVar61 / fVar66 + fVar60);
    bVar51 = pbVar27 == (byte *)0x0;
    if (-1 < (int)pbVar27) {
      bVar51 = pbVar47 == pbVar27;
    }
    if (bVar51 || (-1 >= (int)pbVar27 || (int)pbVar47 < (int)pbVar27)) goto LAB_00080e9c;
    pbVar63 = (byte *)(int)(-(fVar61 - fVar58) / fVar66);
    bVar51 = (int)pbVar63 < 0;
    bVar52 = pbVar63 == (byte *)0x0;
    if (!bVar51) {
      bVar52 = pbVar36 == pbVar63;
    }
    if (!bVar52 && (!bVar51 && (int)pbVar63 <= (int)pbVar36)) {
      pbVar21 = (byte *)0x1;
    }
    if (bVar52 || (bVar51 || (int)pbVar36 < (int)pbVar63)) {
      pbVar21 = (byte *)0x0;
    }
    if (bVar52 || (bVar51 || (int)pbVar36 < (int)pbVar63)) goto LAB_00080e9c;
    iVar45 = (int)pbVar63 * (int)pbVar47;
    if (local_e8[(int)(pbVar27 + iVar45)] != 1) goto LAB_00080e9c;
    uVar35 = uVar35 & 0xfffffff | (uint)(fVar69 < 0.0) << 0x1f | (uint)(fVar69 == 0.0) << 0x1e;
    uVar39 = uVar35 | (uint)NAN(fVar69) << 0x1c;
    bVar17 = (byte)(uVar35 >> 0x18);
    if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar39 >> 0x1c) & 1)) {
      fVar61 = hypotf(local_d0 - fVar56,local_cc - fVar61);
      uVar35 = uVar39 & 0xfffffff | (uint)(fVar61 == 0.5) << 0x1e | (uint)(0.5 <= fVar61) << 0x1d;
      bVar17 = (byte)(uVar35 >> 0x18);
      if ((bool)(bVar17 >> 5 & 1) && !(bool)(bVar17 >> 6)) {
        if (pbVar22 == (byte *)0x0) {
          pbVar22 = pbVar21;
          local_1b8 = pbVar38;
          local_1ac = pbVar16;
          fVar59 = fVar55;
        }
        else {
          uVar35 = uVar39 & 0xfffffff | (uint)(fVar55 < fVar59) << 0x1f |
                   (uint)(fVar55 == fVar59) << 0x1e | (uint)(fVar59 <= fVar55) << 0x1d;
          if ((int)uVar35 < 0) {
            local_1b8 = pbVar38;
            fVar59 = fVar55;
            local_1ac = pbVar16;
          }
        }
      }
      goto LAB_00080e9c;
    }
    pbVar18 = pbVar27 + -1;
    bVar51 = (int)pbVar18 < 0;
    bVar52 = pbVar18 == (byte *)0x0;
    if (!bVar51) {
      bVar52 = pbVar47 == pbVar18;
    }
    if (!bVar52 && (!bVar51 && (int)pbVar18 <= (int)pbVar47)) {
      uVar26 = 1;
    }
    if (bVar52 || (bVar51 || (int)pbVar47 < (int)pbVar18)) {
      uVar26 = 0;
    }
    if (!bVar52 && (!bVar51 && (int)pbVar18 <= (int)pbVar47)) {
      if (psVar28[(int)(pbVar18 + iVar45)] < 1) {
        uVar26 = 0;
      }
      else {
        uVar26 = *(uint *)((int)__s + psVar28[(int)(pbVar18 + iVar45)] * 4);
      }
    }
    if ((int)(pbVar27 + 1) < (int)pbVar47) {
      if (0 < psVar28[(int)(pbVar27 + 1 + iVar45)]) {
        uVar35 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + 1 + iVar45)] * 4);
        if (uVar26 < uVar35) {
          uVar26 = uVar35;
        }
      }
    }
    if (0 < psVar28[(int)(pbVar27 + iVar45)]) {
      uVar35 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + iVar45)] * 4);
      if (uVar26 < uVar35) {
        uVar26 = uVar35;
      }
    }
    pbVar18 = pbVar63 + -1;
    bVar51 = pbVar63 == (byte *)0x1;
    if (-1 < (int)pbVar18) {
      bVar51 = pbVar36 == pbVar18;
    }
    if (!bVar51 && (-1 < (int)pbVar18 && (int)pbVar18 <= (int)pbVar36)) {
      if (0 < psVar28[(int)(pbVar27 + (iVar45 - (int)pbVar47))]) {
        uVar35 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + (iVar45 - (int)pbVar47))] * 4);
        if (uVar26 < uVar35) {
          uVar26 = uVar35;
        }
      }
    }
    if ((int)(pbVar63 + 1) < (int)pbVar36) {
      if (0 < psVar28[(int)(pbVar27 + (int)pbVar47 + iVar45)]) {
        uVar35 = *(uint *)((int)__s + psVar28[(int)(pbVar27 + (int)pbVar47 + iVar45)] * 4);
        if (uVar26 < uVar35) {
          uVar26 = uVar35;
        }
      }
    }
    fVar61 = hypotf(local_d0 - fVar56,local_cc - fVar61);
    uVar35 = uVar39 & 0xfffffff | (uint)(fVar61 == 0.5) << 0x1e | (uint)(0.5 <= fVar61) << 0x1d;
    bVar17 = (byte)(uVar35 >> 0x18);
    if (!(bool)(bVar17 >> 5 & 1) || (bool)(bVar17 >> 6)) goto LAB_00080e9c;
    if (pbVar22 == (byte *)0x0) {
      pbVar22 = pbVar21;
      local_1b8 = pbVar38;
      local_1ac = pbVar16;
      local_1a0 = uVar26;
      fVar59 = fVar55;
      goto LAB_00080e9c;
    }
    pbVar27 = (byte *)(uint)((int)uVar26 < 0x28);
    if ((int)uVar26 <= (int)local_1a0) {
      pbVar27 = (byte *)0x0;
    }
    if (pbVar27 == (byte *)0x0) {
      pbVar27 = (byte *)(uint)(uVar26 == local_1a0);
      if (0x27 < (int)uVar26) {
        pbVar27 = (byte *)0x1;
      }
      if (pbVar27 != (byte *)0x0) {
        uVar35 = uVar39 & 0xfffffff | (uint)(fVar55 < fVar59) << 0x1f |
                 (uint)(fVar55 == fVar59) << 0x1e | (uint)(fVar59 <= fVar55) << 0x1d;
        pbVar22 = pbVar27;
        if ((int)uVar35 < 0) goto LAB_00081084;
      }
      goto LAB_00080e9c;
    }
LAB_00081084:
    iVar24 = iVar24 + 1;
    pbVar22 = pbVar27;
    local_1b8 = pbVar38;
    local_1ac = pbVar16;
    local_1a0 = uVar26;
    fVar59 = fVar55;
  } while (iVar24 != 0x168);
LAB_0008108e:
  if (pbVar22 == (byte *)0x0) {
    if ((int)pbVar46 <= (int)pbVar9) {
      iVar45 = (int)pbVar48 * (int)pbVar46;
      local_1a0 = (int)puVar6 - (int)pbVar46;
      iVar24 = (int)pbVar47 * ((int)pbVar46 - (int)pbVar44) - (int)pbVar42;
      bVar51 = false;
      do {
        if ((int)pbVar11 <= (int)pbVar10) {
          iVar37 = -((int)~(uint)pbVar46 >> 0x1f);
          if ((int)pbVar25 <= (int)pbVar46) {
            iVar37 = 0;
          }
          pbVar42 = pbVar11;
          do {
            while( true ) {
              bVar52 = pbVar42 == (byte *)0x0;
              if (-1 < (int)pbVar42) {
                bVar52 = pbVar48 == pbVar42;
              }
              if (!bVar52 && (-1 < (int)pbVar42 && (int)pbVar42 <= (int)pbVar48)) break;
LAB_00081230:
              pbVar42 = pbVar42 + 1;
              if ((int)pbVar10 < (int)pbVar42) goto LAB_000812f0;
            }
            if (iVar37 == 0) goto LAB_00081230;
            bVar52 = pbVar42[iVar45 + *param_2] == 0x7f;
            if (pbVar42[iVar45 + *param_2] < 0x80) {
              bVar52 = (local_e8 + (int)pbVar42)[iVar24] == 1;
            }
            if (!bVar52) goto LAB_00081230;
            __y = (double)VectorSignedToFloat((int)pbVar46 - (int)pbVar7,(byte)(uVar35 >> 0x16) & 3)
            ;
            dVar53 = (double)VectorSignedToFloat((int)pbVar42 - (int)pbVar8,
                                                 (byte)(uVar35 >> 0x16) & 3);
            dVar53 = hypot(dVar53,__y);
            fVar67 = (float)VectorSignedToFloat((int)pbVar42 - (int)fVar64,
                                                (byte)(uVar35 >> 0x16) & 3);
            fVar69 = (float)VectorSignedToFloat(local_1a0,(byte)(uVar35 >> 0x16) & 3);
            fVar67 = hypotf(local_d0 - fVar67 * fVar66,local_cc - fVar69 * fVar66);
            uVar26 = uVar35 & 0xfffffff;
            uVar35 = uVar26 | (uint)(fVar67 == 0.5) << 0x1e | (uint)(0.5 <= fVar67) << 0x1d;
            bVar17 = (byte)(uVar35 >> 0x18);
            if (!(bool)(bVar17 >> 5 & 1) || (bool)(bVar17 >> 6)) goto LAB_00081230;
            fVar67 = (float)((double)fVar66 * dVar53);
            if (!bVar51) {
              local_1b8 = pbVar42;
              local_1ac = pbVar46;
              fVar59 = fVar67;
              bVar51 = true;
              goto LAB_00081230;
            }
            uVar35 = uVar26 | (uint)(fVar67 < fVar59) << 0x1f | (uint)(fVar67 == fVar59) << 0x1e |
                     (uint)(fVar59 <= fVar67) << 0x1d;
            if ((int)uVar35 < 0) {
              local_1b8 = pbVar42;
              local_1ac = pbVar46;
              fVar59 = fVar67;
            }
            pbVar42 = pbVar42 + 1;
          } while ((int)pbVar42 <= (int)pbVar10);
        }
LAB_000812f0:
        pbVar46 = pbVar46 + 1;
        iVar45 = iVar45 + (int)pbVar48;
        iVar24 = iVar24 + (int)pbVar47;
        local_1a0 = local_1a0 + -1;
      } while ((int)pbVar46 <= (int)pbVar9);
      if (bVar51) goto LAB_0008109a;
    }
    FUN_0024f8a8(auStack_130,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2568);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_130);
    std::operator<<(poVar13,"  no obstacle");
    uVar41 = 0xffffffff;
    FUN_0024ff84(auStack_130);
  }
  else {
LAB_0008109a:
    fVar67 = (float)VectorSignedToFloat((int)local_1b8 - (int)fVar64,(byte)(uVar35 >> 0x16) & 3);
    local_c4 = (undefined4 *)(fVar67 * fVar66);
    FUN_0007546c(param_6,&local_c4);
    fVar67 = (float)VectorSignedToFloat((int)puVar6 - (int)local_1ac,(byte)(uVar35 >> 0x16) & 3);
    local_c4 = (undefined4 *)(fVar67 * fVar66);
    FUN_0007546c(param_6,&local_c4);
    FUN_0024f8a8(auStack_128,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x256d);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_128);
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  get near obstacle ",0x14);
    poVar13 = std::ostream::_M_insert<double>((double)*(float *)*param_6);
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
    std::ostream::_M_insert<double>((double)*(float *)(*param_6 + 4));
    uVar41 = 0;
    FUN_0024ff84(auStack_128);
  }
  if (local_dc != (undefined4 *)0x0) {
    operator_delete(local_dc);
  }
  if (local_74 != (byte *)0x0) {
    operator_delete(local_74);
  }
  if (local_e8 != (byte *)0x0) {
    operator_delete(local_e8);
  }
  if (__s != (void *)0x0) {
    operator_delete(__s);
  }
LAB_0008115e:
  if (local_a8 != (undefined4 *)0x0) {
    local_c4 = local_a8;
    if (local_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_ac)(local_b8,&local_c4);
  }
  local_a8 = (undefined4 *)0x0;
  if (local_b0 != (code *)0x0) {
    (*local_b0)(local_b8,local_b8,3);
  }
  if (local_f4 != (byte *)0x0) {
    operator_delete(local_f4);
  }
  if (local_100 != (void *)0x0) {
    operator_delete(local_100);
  }
  FUN_0002fc74(auStack_a4,local_9c);
  if (local_10c != (void *)0x0) {
    operator_delete(local_10c);
  }
  if (local_118 == (float *)0x0) {
    return uVar41;
  }
  operator_delete(local_118);
  return uVar41;
}

