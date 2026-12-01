// rea decompile_all
// name: FUN_0014b4a8
// address: 0x14b4a8
// body: available
// range: 0x14b4a8-0x14b849 inclusive
// range: 0x14b86c-0x14bc89 inclusive
// range: 0x14bcba-0x14bcc5 inclusive
// range: 0x14bcdc-0x14bceb inclusive
// range: 0x14bd38-0x14bd3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14b554 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14b840 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14bc7c to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14bcc2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14bce0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14bd3c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014b87a) */
/* WARNING: Removing unreachable block (ram,0x0014bce8) */
/* WARNING: Removing unreachable block (ram,0x0014b56a) */
/* WARNING: Removing unreachable block (ram,0x0014bce4) */
/* WARNING: Removing unreachable block (ram,0x0014bbd8) */
/* WARNING: Removing unreachable block (ram,0x0014bbe8) */
/* WARNING: Removing unreachable block (ram,0x0014bbf8) */
/* WARNING: Removing unreachable block (ram,0x0014bc08) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0014b4a8(float param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  ostream *poVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  undefined4 *puVar20;
  uint in_fpscr;
  undefined1 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  longlong lVar28;
  int local_178;
  int local_170;
  int local_154;
  undefined4 local_150;
  int local_14c;
  undefined1 auStack_148 [8];
  ulonglong *local_140;
  int local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 *local_128;
  uint local_124;
  undefined1 auStack_120 [16];
  undefined4 *local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulonglong *local_f8;
  int local_f4;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  uint *local_cc;
  uint *local_c8;
  uint *local_c4;
  longlong local_c0;
  undefined8 local_b8;
  undefined1 auStack_b0 [4];
  int local_ac;
  int local_a4;
  int local_a0;
  int *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_88;
  undefined1 *local_84;
  undefined1 auStack_80 [8];
  int *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  undefined4 local_44;
  
  local_d8 = (int *)0x0;
  local_d4 = (int *)0x0;
  local_d0 = (int *)0x0;
  local_cc = (uint *)0x0;
  local_c8 = (uint *)0x0;
  local_c4 = (uint *)0x0;
  uVar27 = FUN_0004be44();
  uVar5 = local_138;
  local_c0 = __aeabi_uldivmod((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000,0);
  local_138 = uVar5;
  uVar5 = local_138;
  iVar12 = param_4[0xd];
  local_b8._0_4_ = 0;
  local_b8._4_4_ = 0;
  iVar19 = param_4[0xe];
  fVar25 = (float)param_4[0xf];
  FUN_0014ac78(auStack_b0,param_2,param_4);
  local_138 = uVar5;
  uVar5 = local_138;
  local_74 = 1;
  local_70 = CONCAT22(local_70._2_2_,0x31);
  local_78 = &local_70;
  if (local_c8 == local_c4) {
    FUN_0002f0c8(&local_cc);
    local_138 = uVar5;
    uVar5 = local_138;
  }
  else {
    if (local_c8 != (uint *)0x0) {
      *local_c8 = (uint)(local_c8 + 2);
      if (&local_70 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_150 = 1;
      *(undefined1 *)(local_c8 + 2) = 0x31;
      local_c8[1] = 1;
      *(undefined1 *)((int)local_c8 + 9) = 0;
    }
    local_c8 = local_c8 + 6;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  uVar27 = FUN_0004be44();
  uVar5 = local_138;
  lVar28 = __aeabi_uldivmod((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000,0);
  local_138 = uVar5;
  uVar5 = local_138;
  local_154 = ((int)lVar28 - (int)local_c0) - (int)local_b8;
  if (local_d4 == local_d0) {
    FUN_00033a18(&local_d8,&local_154);
    local_138 = uVar5;
    uVar5 = local_138;
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = local_154;
    }
    local_d4 = local_d4 + 1;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_b8 = lVar28 - local_c0;
  uVar5 = local_138;
  if (local_78 != &local_70) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_78);
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_68 = *param_4;
  local_178 = 0;
  local_78 = (int *)0x42ff4000;
  iVar10 = *param_3;
  local_5c = iVar12 * iVar19 + local_68;
  local_74 = 2;
  local_64 = (int *)0x0;
  local_54 = 0;
  local_44 = 1;
  local_70 = iVar19;
  local_6c = iVar12;
  local_60 = local_68;
  local_58 = local_5c;
  local_50 = &local_70;
  local_4c = &local_48;
  local_48 = iVar12;
  if (iVar10 < 1) {
    local_170 = 0;
  }
  else {
    piVar9 = param_3 + 0x40a;
    fVar26 = (float)VectorSignedToFloat(iVar19 + -1,(byte)(in_fpscr >> 0x16) & 3);
    local_170 = 0;
    do {
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      HintPreloadData(piVar9);
      puVar21 = (undefined1 *)(int)((float)piVar9[-5] / fVar25 + (float)param_4[0xb]);
      uVar23 = (uint)(-(float)piVar9[-4] / fVar25 + (fVar26 - (float)param_4[0xc]));
      uVar13 = (uint)(iVar12 <= (int)puVar21) | (uint)puVar21 >> 0x1f | uVar23 >> 0x1f;
      if (iVar19 <= (int)uVar23) {
        uVar13 = 1;
      }
      if (uVar13 == 0) {
        cVar1 = puVar21[local_a4 * uVar23 + local_a0];
        uVar13 = ((local_178 + 1) * local_178) / 2;
        if (local_178 != 0) {
          if (0x807f < uVar13) {
LAB_0014bc6e:
            local_138._2_2_ = uVar7;
            local_138._1_1_ = uVar6;
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::test",uVar13,
                       0x8080);
          }
          uVar14 = local_178 + -1 + uVar13;
          piVar16 = param_3 + 0x40c;
          while( true ) {
            local_138._2_2_ = uVar7;
            local_138._1_1_ = uVar6;
            uVar7 = local_138._2_2_;
            uVar6 = local_138._1_1_;
            uVar5 = local_138;
            if ((1 << (uVar13 & 0x1f) & param_3[(uVar13 >> 5) + 1]) != 0) {
              HintPreloadData(piVar16);
              puVar22 = (undefined4 *)(int)((float)piVar16[-7] / fVar25 + (float)param_4[0xb]);
              uVar24 = (uint)(-(float)piVar16[-6] / fVar25 + (fVar26 - (float)param_4[0xc]));
              uVar11 = (uint)(iVar12 <= (int)puVar22) | (uint)puVar22 >> 0x1f | uVar24 >> 0x1f;
              if (iVar19 <= (int)uVar24) {
                uVar11 = 1;
              }
              if ((uVar11 == 0) &&
                 (cVar2 = *(char *)(local_a4 * uVar24 + local_a0 + (int)puVar22),
                 cVar1 != '\0' && (cVar2 != '\0' && cVar1 != cVar2))) {
                local_f0 = 0;
                local_e8 = 0;
                local_e0 = 0;
                local_f8 = (ulonglong *)0x0;
                local_f4 = 0x406fe000;
                local_128 = puVar21;
                local_124 = uVar23;
                local_110 = puVar22;
                local_10c = uVar24;
                local_138._1_1_ = uVar6;
                local_138._2_2_ = uVar7;
                FUN_002c4fd8(&local_78,&local_128,&local_110,&local_f8,
                             (int)((param_1 + param_1) / fVar25 - 2.0),8,0);
                uVar5 = local_138;
                local_170 = local_170 + 1;
                uVar6 = local_138._1_1_;
                uVar7 = local_138._2_2_;
              }
            }
            local_138._2_2_ = uVar7;
            local_138._1_1_ = uVar6;
            local_138 = uVar5;
            uVar7 = local_138._2_2_;
            uVar6 = local_138._1_1_;
            if (uVar13 == uVar14) break;
            uVar13 = uVar13 + 1;
            piVar16 = piVar16 + 2;
            if (uVar13 == 0x8080) goto LAB_0014bc6e;
          }
          iVar10 = *param_3;
        }
      }
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_178 = local_178 + 1;
      piVar9 = piVar9 + 2;
    } while (local_178 < iVar10);
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_f4 = 1;
  local_f0 = CONCAT62(local_f0._2_6_,0x32);
  local_f8 = &local_f0;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  if (local_c8 == local_c4) {
    uVar5 = local_138;
    FUN_0002f0c8(&local_cc,&local_f8);
    uVar5 = local_138;
  }
  else {
    if (local_c8 != (uint *)0x0) {
      *local_c8 = (uint)(local_c8 + 2);
      if (&local_f0 == (ulonglong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_110 = (undefined4 *)0x1;
      *(undefined1 *)(local_c8 + 2) = 0x32;
      local_c8[1] = 1;
      *(undefined1 *)((int)local_c8 + 9) = 0;
    }
    local_c8 = local_c8 + 6;
    uVar5 = local_138;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  uVar27 = FUN_0004be44();
  uVar5 = local_138;
  lVar28 = __aeabi_uldivmod((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000,0);
  local_138 = uVar5;
  uVar5 = local_138;
  local_14c = ((int)lVar28 - (int)local_c0) - (int)local_b8;
  if (local_d4 == local_d0) {
    FUN_00033a18(&local_d8,&local_14c);
    local_138 = uVar5;
    uVar5 = local_138;
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = local_14c;
    }
    local_d4 = local_d4 + 1;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_b8 = lVar28 - local_c0;
  uVar5 = local_138;
  if (local_f8 != &local_f0) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_f8);
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  FUN_0024f8a8(auStack_148,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp"
               ,0x16b);
  uVar5 = local_138;
  poVar8 = (ostream *)FUN_0024ffcc(auStack_148);
  local_138 = uVar5;
  uVar5 = local_138;
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,"  clear_obstacles, t=",0x15);
  local_138 = uVar5;
  puVar18 = local_c8;
  uVar5 = local_138;
  if (local_cc == local_c8) {
    local_f4 = 0;
    local_f0 = local_f0 & 0xffffffffffffff00;
    local_f8 = &local_f0;
  }
  else {
    local_13c = 1;
    local_138._2_2_ = SUB42(uVar5,2);
    local_138._1_1_ = 0;
    puVar17 = local_cc;
    local_140 = (ulonglong *)&local_138;
    uVar5 = CONCAT22(local_138._2_2_,0x28);
    do {
      local_138 = uVar5;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      std::__cxx11::string::_M_append((char *)&local_140,*puVar17);
      uVar5 = local_138;
      local_138 = uVar5;
      if (local_13c == 0x7fffffff) {
        uVar7 = local_138._2_2_;
        uVar6 = local_138._1_1_;
        uVar5 = local_138;
        local_138._1_1_ = uVar6;
        local_138._2_2_ = uVar7;
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      std::__cxx11::string::_M_append((char *)&local_140,0x3dbdb4);
      uVar5 = local_138;
      puVar17 = puVar17 + 6;
    } while (puVar18 != puVar17);
    *(char *)((int)local_140 + local_13c + -1) = ')';
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    FUN_00149b9c(&local_128,vsnprintf,0x20,&DAT_003cd738,local_b8);
    uVar5 = local_138;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    puVar22 = (undefined4 *)
              std::__cxx11::string::_M_replace((uint)&local_128,0,(char *)0x0,0x3d0834);
    uVar5 = local_138;
    puVar20 = puVar22 + 2;
    local_110 = (undefined4 *)*puVar22;
    if (local_110 == puVar20) {
      uStack_104 = puVar22[3];
      uStack_100 = puVar22[4];
      uStack_fc = puVar22[5];
      local_108 = *puVar20;
      local_110 = &local_108;
    }
    else {
      local_108 = puVar22[2];
    }
    local_10c = puVar22[1];
    puVar22[1] = 0;
    *(undefined1 *)(puVar22 + 2) = 0;
    *puVar22 = puVar20;
    local_138 = uVar5;
    if (local_10c == 0x7fffffff) {
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    piVar9 = (int *)std::__cxx11::string::_M_append((char *)&local_110,0x3d1418);
    uVar5 = local_138;
    local_f8 = (ulonglong *)*piVar9;
    if (local_f8 == (ulonglong *)(piVar9 + 2)) {
      local_f0 = (ulonglong)(uint)piVar9[3];
      local_e8 = (ulonglong)(uint)piVar9[5];
      local_f8 = &local_f0;
    }
    else {
      local_f0 = CONCAT44(local_f0._4_4_,piVar9[2]);
    }
    local_f4 = piVar9[1];
    *(undefined1 *)(piVar9 + 2) = 0;
    *piVar9 = (int)(piVar9 + 2);
    piVar9[1] = 0;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    std::__cxx11::string::_M_append((char *)&local_140,(uint)local_f8);
    uVar5 = local_138;
    if (local_f8 != &local_f0) {
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138 = uVar5;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      operator_delete(local_f8);
      uVar5 = local_138;
    }
    local_138 = uVar5;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    uVar5 = local_138;
    if (local_110 != &local_108) {
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      operator_delete(local_110);
      uVar5 = local_138;
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
    }
    local_138._2_2_ = uVar7;
    local_138._1_1_ = uVar6;
    local_138 = uVar5;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    uVar5 = local_138;
    piVar9 = local_d8;
    piVar16 = local_d4;
    if (local_128 != auStack_120) {
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      operator_delete(local_128);
      uVar5 = local_138;
      piVar9 = local_d8;
      piVar16 = local_d4;
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
    }
    while (piVar4 = local_d4, local_138._1_1_ = uVar6, local_138._2_2_ = uVar7, piVar9 != local_d4)
    {
      local_138 = uVar5;
      local_d4 = piVar16;
      uVar5 = local_138;
      FUN_00149b9c(&local_f8,vsnprintf,0x10,"%d",*piVar9);
      uVar5 = local_138;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138 = uVar5;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      std::__cxx11::string::_M_append((char *)&local_140,(uint)local_f8);
      uVar5 = local_138;
      if (local_f8 != &local_f0) {
        uVar7 = local_138._2_2_;
        uVar6 = local_138._1_1_;
        local_138 = uVar5;
        uVar5 = local_138;
        local_138._1_1_ = uVar6;
        local_138._2_2_ = uVar7;
        operator_delete(local_f8);
        uVar5 = local_138;
      }
      local_138 = uVar5;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      if (local_13c == 0x7fffffff) {
        uVar5 = local_138;
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      uVar5 = local_138;
      std::__cxx11::string::_M_append((char *)&local_140,0x3dbdb4);
      uVar5 = local_138;
      piVar9 = piVar9 + 1;
      piVar16 = local_d4;
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
      local_d4 = piVar4;
    }
    *(char *)((int)local_140 + local_13c + -1) = ')';
    local_f0._4_4_ = (undefined4)(local_f0 >> 0x20);
    if (local_140 == (ulonglong *)&local_138) {
      local_f0 = CONCAT44(uStack_134,CONCAT22(local_138._2_2_,CONCAT14(local_138._1_1_,uVar5)));
      local_e8 = CONCAT44(uStack_12c,uStack_130);
      local_f8 = &local_f0;
    }
    else {
      local_f0 = CONCAT44(local_f0._4_4_,uVar5);
      local_f8 = local_140;
    }
    local_f4 = local_13c;
    local_d4 = piVar16;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,(char *)local_f8,local_f4);
  uVar5 = local_138;
  if (local_f8 != &local_f0) {
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_f8);
    uVar5 = local_138;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  FUN_0024ff84(auStack_148);
  uVar5 = local_138;
  if (local_64 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_64);
      iVar12 = *local_64;
      bVar3 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar3);
    *local_64 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138 = uVar5;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      FUN_0028289c(&local_78);
      uVar5 = local_138;
    }
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  iVar12 = 0;
  local_58 = 0;
  local_5c = 0;
  local_60 = 0;
  local_68 = 0;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  if (0 < local_74) {
    piVar9 = local_50 + -1;
    do {
      piVar9 = piVar9 + 1;
      *piVar9 = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < local_74);
  }
  local_64 = (int *)0x0;
  if (local_4c != &local_48) {
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    FUN_0027f94c();
    uVar5 = local_138;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  if (local_9c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_9c);
      iVar12 = *local_9c;
      bVar3 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar3);
    *local_9c = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      FUN_0028289c(auStack_b0);
      uVar5 = local_138;
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
    }
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  iVar12 = 0;
  local_90 = 0;
  local_94 = 0;
  local_98 = 0;
  local_a0 = 0;
  if (0 < local_ac) {
    puVar22 = (undefined4 *)(local_88 + -4);
    do {
      puVar22 = puVar22 + 1;
      *puVar22 = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < local_ac);
  }
  local_9c = (int *)0x0;
  uVar5 = local_138;
  if (local_84 != auStack_80) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    FUN_0027f94c();
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  puVar18 = local_c8;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  if (local_cc != local_c8) {
    puVar15 = local_cc + 2;
    puVar17 = local_cc;
    do {
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      if ((uint *)puVar15[-2] != puVar15) {
        local_138._1_1_ = uVar6;
        local_138._2_2_ = uVar7;
        operator_delete((uint *)puVar15[-2]);
        uVar5 = local_138;
        uVar6 = local_138._1_1_;
        uVar7 = local_138._2_2_;
      }
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      local_138 = uVar5;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      puVar17 = puVar17 + 6;
      puVar15 = puVar15 + 6;
    } while (puVar18 != puVar17);
    puVar18 = local_cc;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  if (puVar18 != (uint *)0x0) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(puVar18);
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  if (local_d8 != (int *)0x0) {
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_d8);
  }
  return 0 < local_170;
}

