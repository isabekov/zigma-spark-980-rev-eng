// rea decompile_all
// name: FUN_0014c714
// address: 0x14c714
// body: available
// range: 0x14c714-0x14d1eb inclusive
// range: 0x14d23c-0x14d67f inclusive
// range: 0x14d6c8-0x14d857 inclusive
// range: 0x14d8a0-0x14d8a3 inclusive
// range: 0x14d8be-0x14d8c5 inclusive
// range: 0x14d8fe-0x14d917 inclusive
// range: 0x14d91a-0x14d921 inclusive
// range: 0x14d944-0x14d957 inclusive
// range: 0x14d968-0x14d99b inclusive
// range: 0x14d9ea-0x14da23 inclusive
// range: 0x14da2c-0x14da2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14cb60 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14ccc8 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14ce40 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14d8c2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14d902 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14d91e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14da2c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0014ce5a) */
/* WARNING: Removing unreachable block (ram,0x0014d8a0) */
/* WARNING: Removing unreachable block (ram,0x0014cce2) */
/* WARNING: Removing unreachable block (ram,0x0014d854) */
/* WARNING: Removing unreachable block (ram,0x0014cb84) */
/* WARNING: Removing unreachable block (ram,0x0014d998) */
/* WARNING: Removing unreachable block (ram,0x0014d730) */
/* WARNING: Removing unreachable block (ram,0x0014d74e) */
/* WARNING: Removing unreachable block (ram,0x0014d6fc) */
/* WARNING: Removing unreachable block (ram,0x0014d71a) */
/* WARNING: Removing unreachable block (ram,0x0014d6c8) */
/* WARNING: Removing unreachable block (ram,0x0014d6e6) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_0014c714(undefined4 param_1,pthread_mutex_t *param_2,undefined4 *param_3,undefined4 param_4)

{
  int ********ppppppppiVar1;
  int ********ppppppppiVar2;
  int ********ppppppppiVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int ********ppppppppiVar7;
  int ********ppppppppiVar8;
  int ********ppppppppiVar9;
  int ********ppppppppiVar10;
  int ********ppppppppiVar11;
  ostream *poVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  int ********ppppppppiVar30;
  uint *puVar31;
  undefined4 *puVar32;
  int *********pppppppppiVar33;
  int ********ppppppppiVar34;
  int ********ppppppppiVar35;
  int ********ppppppppiVar36;
  int ********ppppppppiVar37;
  uint *puVar38;
  short *psVar39;
  int *******pppppppiVar40;
  undefined4 *puVar41;
  int ********ppppppppiVar42;
  int ********ppppppppiVar43;
  byte *pbVar44;
  int ********ppppppppiVar45;
  int iVar46;
  int iVar47;
  int ********ppppppppiVar48;
  int *******pppppppiVar49;
  int iVar50;
  bool bVar51;
  bool bVar52;
  int iVar53;
  float fVar54;
  float __x;
  undefined8 uVar55;
  longlong lVar56;
  int *********local_1960;
  int local_1954;
  uint local_1950;
  undefined4 *local_1930;
  undefined1 auStack_1920 [6168];
  int local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  int *********local_c8;
  int ********local_c4;
  int ********local_c0;
  int ********ppppppppiStack_bc;
  int ********ppppppppiStack_b8;
  int ********ppppppppiStack_b4;
  undefined1 *local_b0 [2];
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  int local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  uint *local_74;
  uint *local_70;
  uint *local_6c;
  longlong local_68;
  undefined8 local_60;
  undefined4 local_58;
  int ********local_54;
  int ********local_50;
  int ********local_4c;
  int ********local_48;
  int ********local_44;
  int ********local_40;
  int ********local_3c;
  int ********local_38;
  int ********local_34;
  
  local_80 = (int *)0x0;
  local_7c = (int *)0x0;
  local_78 = (int *)0x0;
  local_74 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_6c = (uint *)0x0;
  uVar55 = FUN_0004be44();
  local_68 = __aeabi_uldivmod((int)uVar55,(int)((ulonglong)uVar55 >> 0x20),1000,0);
  iVar46 = param_3[0xd];
  iVar47 = param_3[0xe];
  iVar53 = iVar47;
  if (0 < iVar47) {
    iVar53 = iVar46;
  }
  local_60._0_4_ = 0;
  local_60._4_4_ = 0;
  if (iVar53 < 1) {
    FUN_0024f8a8(auStack_ec,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp"
                 ,0xf6);
    poVar12 = (ostream *)FUN_0024ffcc(auStack_ec);
    std::__ostream_insert<char,std::char_traits<char>>(poVar12," empty_map(",0xb);
    poVar12 = (ostream *)std::ostream::operator<<(poVar12,iVar46);
    std::__ostream_insert<char,std::char_traits<char>>(poVar12,"x",1);
    poVar12 = (ostream *)std::ostream::operator<<(poVar12,iVar47);
    std::__ostream_insert<char,std::char_traits<char>>(poVar12,")",1);
    FUN_0024ff84(auStack_ec);
    local_1930 = (undefined4 *)0x0;
    param_2[1].__data.__lock = 0;
  }
  else {
    local_1930 = (undefined4 *)0x0;
    fVar54 = (float)param_3[0xf];
    pbVar19 = (byte *)param_3[3];
    param_3[3] = 0;
    pbVar20 = (byte *)param_3[4];
    uVar21 = param_3[5];
    param_3[4] = 0;
    param_3[5] = 0;
    __x = (fVar54 + fVar54) * (1.0 / fVar54);
    fVar54 = ceilf(__x);
    iVar53 = (int)fVar54;
    puVar41 = local_1930;
    pbVar44 = pbVar19;
    local_d4 = local_1930;
    local_d0 = local_1930;
    local_cc = local_1930;
    do {
      iVar25 = 0;
      pbVar29 = pbVar44;
      do {
        while( true ) {
          if (-1 < (int)((uint)*pbVar29 << 0x1f)) break;
LAB_0014c8ea:
          iVar25 = iVar25 + 1;
          pbVar29 = pbVar29 + 1;
          if (iVar46 <= iVar25) goto LAB_0014c946;
        }
        local_58 = (int *********)CONCAT22((short)puVar41,(short)iVar25);
        local_54 = (int ********)CONCAT31(local_54._1_3_,*pbVar29);
        if (local_d0 == local_cc) {
          FUN_00035ec8(&local_d4,&local_58);
          goto LAB_0014c8ea;
        }
        if (local_d0 != (undefined4 *)0x0) {
          *local_d0 = local_58;
          *(undefined2 *)(local_d0 + 1) = local_54._0_2_;
        }
        iVar25 = iVar25 + 1;
        local_d0 = (undefined4 *)((int)local_d0 + 6);
        pbVar29 = pbVar29 + 1;
      } while (iVar25 < iVar46);
LAB_0014c946:
      puVar41 = (undefined4 *)((int)puVar41 + 1);
      pbVar44 = pbVar44 + iVar46;
    } while ((int)puVar41 < iVar47);
    uVar26 = iVar47 * iVar46 + 0x1fU >> 5;
    uVar27 = uVar26 * 4;
    pvVar13 = operator_new(uVar27);
    if (uVar26 * -4 != 0) {
      memset(pvVar13,0,uVar27);
    }
    iVar25 = (int)local_d0 - (int)local_d4;
    if ((iVar25 >> 1) * -0x55555555 != 0) {
      local_1954 = 0;
      local_1950 = 0;
      do {
        psVar39 = (short *)((int)local_d4 + local_1954);
        iVar22 = (int)*(short *)((int)local_d4 + local_1954);
        iVar28 = (int)psVar39[1];
        uVar26 = iVar28 - iVar53 & ~(iVar28 - iVar53 >> 0x1f);
        uVar27 = iVar22 - iVar53 & ~(iVar22 - iVar53 >> 0x1f);
        iVar14 = iVar53 + iVar28;
        if (iVar47 + -1 <= iVar53 + iVar28) {
          iVar14 = iVar47 + -1;
        }
        iVar50 = iVar53 + iVar22;
        if (iVar46 + -1 <= iVar53 + iVar22) {
          iVar50 = iVar46 + -1;
        }
        if ((int)uVar26 <= iVar14) {
          if ((int)uVar27 <= iVar50) {
            iVar25 = iVar46 * uVar26;
            while( true ) {
              pbVar44 = pbVar19 + uVar27 + iVar25;
              uVar15 = uVar27;
              while( true ) {
                if ((int)((uVar15 - iVar22) * (uVar15 - iVar22) +
                         (uVar26 - iVar28) * (uVar26 - iVar28)) <= (int)(longlong)(__x * __x + 0.5))
                {
                  uVar18 = uVar15 + iVar25 >> 5;
                  uVar23 = 1 << (uVar15 + iVar25 & 0x1f);
                  if ((uVar23 & *(uint *)((int)pvVar13 + uVar18 * 4)) == 0) {
                    *pbVar44 = *pbVar44 & 0xfe;
                    *(uint *)((int)pvVar13 + uVar18 * 4) =
                         uVar23 | *(uint *)((int)pvVar13 + uVar18 * 4);
                  }
                }
                uVar15 = uVar15 + 1;
                pbVar44 = pbVar44 + 1;
                if (uVar15 == iVar50 + 1U) break;
                iVar22 = (int)*psVar39;
              }
              uVar26 = uVar26 + 1;
              iVar25 = iVar25 + iVar46;
              if (uVar26 == iVar14 + 1U) break;
              iVar28 = (int)psVar39[1];
              iVar22 = (int)*psVar39;
            }
          }
          iVar25 = (int)local_d0 - (int)local_d4;
        }
        local_1950 = local_1950 + 1;
        local_1954 = local_1954 + 6;
      } while (local_1950 < (uint)((iVar25 >> 1) * -0x55555555));
    }
    operator_delete(pvVar13);
    if (local_d4 != (undefined4 *)0x0) {
      operator_delete(local_d4);
    }
    param_3[4] = pbVar20;
    pvVar13 = (void *)param_3[3];
    param_3[5] = uVar21;
    param_3[3] = pbVar19;
    if (pbVar19 != pbVar20) {
      pbVar19 = pbVar19 + -1;
      puVar16 = (undefined1 *)*param_3;
      do {
        pbVar19 = pbVar19 + 1;
        uVar17 = *puVar16;
        if ((*pbVar19 & 1) != 0) {
          uVar17 = 0xff;
        }
        *puVar16 = uVar17;
        puVar16 = puVar16 + 1;
      } while (pbVar20 + -1 != pbVar19);
    }
    local_54 = (int ********)0x1;
    local_50 = (int ********)CONCAT22(local_50._2_2_,0x31);
    local_58 = &local_50;
    if (local_70 == local_6c) {
      FUN_0002f0c8(&local_74,&local_58);
    }
    else {
      if (local_70 != (uint *)0x0) {
        *local_70 = (uint)(local_70 + 2);
        if (&local_50 == (int *********)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        *(undefined1 *)(local_70 + 2) = 0x31;
        local_100 = 1;
        local_70[1] = 1;
        *(undefined1 *)((int)local_70 + 9) = 0;
      }
      local_54 = (int ********)0x1;
      local_70 = local_70 + 6;
    }
    uVar55 = FUN_0004be44();
    lVar56 = __aeabi_uldivmod((int)uVar55,(int)((ulonglong)uVar55 >> 0x20),1000,0);
    local_104 = ((int)lVar56 - (int)local_68) - (int)local_60;
    if (local_7c == local_78) {
      FUN_00033a18(&local_80,&local_104);
    }
    else {
      if (local_7c != (int *)0x0) {
        *local_7c = local_104;
      }
      local_7c = local_7c + 1;
    }
    local_60 = lVar56 - local_68;
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    iVar53 = pthread_mutex_lock(param_2);
    if (iVar53 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar53);
    }
    if (param_2[1].__data.__lock != 0) {
      FUN_0014b4a8(param_1,param_2,param_2 + 1,param_3,param_4);
    }
    local_54 = (int ********)0x1;
    local_50 = (int ********)CONCAT22(local_50._2_2_,0x32);
    if (local_70 == local_6c) {
      local_58 = &local_50;
      FUN_0002f0c8(&local_74,&local_58);
    }
    else {
      if (local_70 != (uint *)0x0) {
        *local_70 = (uint)(local_70 + 2);
        if (&local_50 == (int *********)0x0) {
          local_58 = &local_50;
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        *(undefined1 *)(local_70 + 2) = 0x32;
        local_f8 = 1;
        local_70[1] = 1;
        *(undefined1 *)((int)local_70 + 9) = 0;
      }
      local_54 = (int ********)0x1;
      local_70 = local_70 + 6;
      local_58 = &local_50;
    }
    uVar55 = FUN_0004be44();
    lVar56 = __aeabi_uldivmod((int)uVar55,(int)((ulonglong)uVar55 >> 0x20),1000,0);
    local_fc = ((int)lVar56 - (int)local_68) - (int)local_60;
    if (local_7c == local_78) {
      FUN_00033a18(&local_80,&local_fc);
    }
    else {
      if (local_7c != (int *)0x0) {
        *local_7c = local_fc;
      }
      local_7c = local_7c + 1;
    }
    local_60 = lVar56 - local_68;
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    DataMemoryBarrier(0x1b);
    ppppppppiVar30 = (int ********)(DAT_004c0bf0 & 1);
    if ((DAT_004c0bf0 & 1) == 0) {
      iVar53 = __cxa_guard_acquire(&DAT_004c0bf0);
      if (iVar53 != 0) {
        DAT_004c0bf4 = 0x42ff0000;
        DAT_004c0c1c = &DAT_004c0bfc;
        DAT_004c0c20 = &DAT_004c0c24;
        DAT_004c0c54 = &DAT_004c0c34;
        DAT_004c0c58 = &DAT_004c0c5c;
        DAT_004c0c2c = 0x42ff0000;
        DAT_004c0cf9 = SUB41(ppppppppiVar30,0);
        DAT_004c0cfa = 1;
        local_58 = (int *********)ppppppppiVar30;
        local_54 = ppppppppiVar30;
        local_50 = ppppppppiVar30;
        local_4c = ppppppppiVar30;
        local_48 = ppppppppiVar30;
        local_44 = ppppppppiVar30;
        local_40 = ppppppppiVar30;
        local_3c = ppppppppiVar30;
        local_38 = ppppppppiVar30;
        local_34 = ppppppppiVar30;
        DAT_004c0bf8 = (int ****)ppppppppiVar30;
        DAT_004c0bfc = (int ****)ppppppppiVar30;
        DAT_004c0c00 = (int ****)ppppppppiVar30;
        DAT_004c0c04 = (int ****)ppppppppiVar30;
        DAT_004c0c08 = (int ****)ppppppppiVar30;
        DAT_004c0c0c = (int ****)ppppppppiVar30;
        DAT_004c0c10 = (int ****)ppppppppiVar30;
        DAT_004c0c14 = (int ****)ppppppppiVar30;
        DAT_004c0c18 = (int ****)ppppppppiVar30;
        DAT_004c0c24 = (int ****)ppppppppiVar30;
        DAT_004c0c28 = (int ****)ppppppppiVar30;
        DAT_004c0c30 = (int ****)ppppppppiVar30;
        DAT_004c0c34 = (int ****)ppppppppiVar30;
        DAT_004c0c38 = (int ****)ppppppppiVar30;
        DAT_004c0c3c = (int ****)ppppppppiVar30;
        DAT_004c0c40 = (int ****)ppppppppiVar30;
        DAT_004c0c44 = (int ****)ppppppppiVar30;
        DAT_004c0c48 = (int ****)ppppppppiVar30;
        DAT_004c0c4c = (int ****)ppppppppiVar30;
        DAT_004c0c50 = (int ****)ppppppppiVar30;
        DAT_004c0c5c = (int ****)ppppppppiVar30;
        DAT_004c0c60 = (int ****)ppppppppiVar30;
        DAT_004c0c6c = (int ****)ppppppppiVar30;
        DAT_004c0c70 = (int ****)ppppppppiVar30;
        DAT_004c0c74 = (int ****)ppppppppiVar30;
        DAT_004c0c78 = (int ****)ppppppppiVar30;
        DAT_004c0c7c = (int ****)ppppppppiVar30;
        DAT_004c0c80 = (int ****)ppppppppiVar30;
        DAT_004c0c84 = (int ****)ppppppppiVar30;
        DAT_004c0c88 = (int ****)ppppppppiVar30;
        DAT_004c0c8c = (int ****)ppppppppiVar30;
        DAT_004c0cc4 = (int ****)ppppppppiVar30;
        DAT_004c0cc8 = (int ****)ppppppppiVar30;
        DAT_004c0ccc = (int ****)ppppppppiVar30;
        DAT_004c0cd0 = (int ****)ppppppppiVar30;
        DAT_004c0cd4 = (int ****)ppppppppiVar30;
        DAT_004c0cd8 = (int ****)ppppppppiVar30;
        DAT_004c0cdc = (int ****)ppppppppiVar30;
        DAT_004c0ce0 = (int ****)ppppppppiVar30;
        DAT_004c0ce4 = (int ****)ppppppppiVar30;
        DAT_004c0ce8 = (int ****)ppppppppiVar30;
        DAT_004c0cec = (int ****)ppppppppiVar30;
        DAT_004c0cf0 = (int ****)ppppppppiVar30;
        DAT_004c0cf4 = (int ****)ppppppppiVar30;
        DAT_004c0cfc = (int ****)ppppppppiVar30;
        DAT_004c0d00 = (int ****)ppppppppiVar30;
        DAT_004c0d04 = (int ****)ppppppppiVar30;
        DAT_004c0d08 = (int ****)ppppppppiVar30;
        DAT_004c0d0c = (int ****)ppppppppiVar30;
        DAT_004c0d10 = (int ****)ppppppppiVar30;
        DAT_004c0d14 = (int ****)ppppppppiVar30;
        DAT_004c0d18 = (int ****)ppppppppiVar30;
        DAT_004c0d1c = (int ****)ppppppppiVar30;
        FUN_0014aa40(&local_58,ppppppppiVar30);
        DAT_004c0d20 = (int ****)0x0;
        DAT_004c0d24 = (int ****)0x0;
        DAT_004c0d28 = (int ****)0x0;
        DAT_004c0d2c = (int ****)0x0;
        DAT_004c0d30 = (int ****)0x0;
        DAT_004c0d34 = (int ****)0x0;
        DAT_004c0d38 = (int ****)0x0;
        DAT_004c0d3c = (int ****)0x0;
        DAT_004c0d40 = (int ****)0x0;
        DAT_004c0d44 = (int ****)0x0;
        FUN_0014aa40(&DAT_004c0d20,0);
        pppppppppiVar33 = (int *********)0x0;
        ppppppppiVar7 = local_54;
        ppppppppiVar43 = local_50;
        ppppppppiVar8 = local_4c;
        ppppppppiVar37 = local_48;
        ppppppppiVar36 = local_44;
        ppppppppiVar1 = local_40;
        ppppppppiVar2 = local_3c;
        ppppppppiVar9 = local_38;
        ppppppppiVar3 = local_34;
        ppppppppiVar10 = (int ********)DAT_004c0d34;
        ppppppppiVar35 = local_44;
        ppppppppiVar48 = local_34;
        ppppppppiVar30 = local_3c;
        ppppppppiVar45 = local_40;
        ppppppppiVar11 = local_44;
        ppppppppiVar42 = local_48;
        ppppppppiVar34 = local_50;
        if (local_58 != (int *********)0x0) {
          ppppppppiVar34 = (int ********)DAT_004c0d28;
          ppppppppiVar48 = (int ********)DAT_004c0d44;
          ppppppppiVar42 = (int ********)DAT_004c0d30;
          ppppppppiVar45 = (int ********)DAT_004c0d38;
          ppppppppiVar30 = (int ********)DAT_004c0d3c;
          pppppppppiVar33 = (int *********)DAT_004c0d20;
          ppppppppiVar7 = (int ********)DAT_004c0d24;
          ppppppppiVar43 = (int ********)DAT_004c0d28;
          ppppppppiVar8 = (int ********)DAT_004c0d2c;
          ppppppppiVar37 = (int ********)DAT_004c0d30;
          ppppppppiVar36 = (int ********)DAT_004c0d34;
          ppppppppiVar1 = (int ********)DAT_004c0d38;
          ppppppppiVar2 = (int ********)DAT_004c0d3c;
          ppppppppiVar9 = (int ********)DAT_004c0d40;
          ppppppppiVar3 = (int ********)DAT_004c0d44;
          DAT_004c0d20 = (int ****)local_58;
          DAT_004c0d24 = (int ****)local_54;
          DAT_004c0d28 = (int ****)local_50;
          DAT_004c0d2c = (int ****)local_4c;
          DAT_004c0d30 = (int ****)local_48;
          ppppppppiVar10 = local_44;
          DAT_004c0d38 = (int ****)local_40;
          DAT_004c0d3c = (int ****)local_3c;
          DAT_004c0d40 = (int ****)local_38;
          DAT_004c0d44 = (int ****)local_34;
          ppppppppiVar35 = (int ********)DAT_004c0d34;
          ppppppppiVar11 = (int ********)DAT_004c0d34;
        }
        while( true ) {
          local_50 = ppppppppiVar34;
          local_48 = ppppppppiVar42;
          local_44 = ppppppppiVar11;
          local_40 = ppppppppiVar45;
          local_3c = ppppppppiVar30;
          local_34 = ppppppppiVar48;
          DAT_004c0d34 = (int ****)ppppppppiVar10;
          local_38 = ppppppppiVar9;
          local_4c = ppppppppiVar8;
          local_54 = ppppppppiVar7;
          local_58 = pppppppppiVar33;
          ppppppppiVar48 = local_34;
          ppppppppiVar30 = local_3c;
          ppppppppiVar45 = local_40;
          ppppppppiVar11 = local_44;
          ppppppppiVar42 = local_48;
          ppppppppiVar34 = local_50;
          ppppppppiVar35 = ppppppppiVar35 + 1;
          local_40 = ppppppppiVar1;
          local_3c = ppppppppiVar2;
          if (local_34 <= ppppppppiVar35) break;
          pppppppiVar49 = *ppppppppiVar35;
          pppppppiVar40 = pppppppiVar49 + 0x80;
          local_50 = ppppppppiVar43;
          local_48 = ppppppppiVar37;
          local_44 = ppppppppiVar36;
          local_34 = ppppppppiVar3;
          do {
            if (pppppppiVar49[0xd] != (int ******)0x0) {
              operator_delete(pppppppiVar49[0xd]);
            }
            if (pppppppiVar49[10] != (int ******)0x0) {
              operator_delete(pppppppiVar49[10]);
            }
            pppppppiVar49 = pppppppiVar49 + 0x10;
            pppppppppiVar33 = local_58;
            ppppppppiVar7 = local_54;
            ppppppppiVar43 = local_50;
            ppppppppiVar8 = local_4c;
            ppppppppiVar37 = local_48;
            ppppppppiVar36 = local_44;
            ppppppppiVar1 = local_40;
            ppppppppiVar2 = local_3c;
            ppppppppiVar9 = local_38;
            ppppppppiVar3 = local_34;
            ppppppppiVar10 = (int ********)DAT_004c0d34;
          } while (pppppppiVar49 != pppppppiVar40);
        }
        bVar51 = local_44 == local_34;
        ppppppppiVar35 = local_50;
        local_44 = ppppppppiVar36;
        local_34 = ppppppppiVar3;
        if (bVar51) {
          while( true ) {
            local_48 = ppppppppiVar37;
            local_50 = ppppppppiVar43;
            if (ppppppppiVar35 == ppppppppiVar45) break;
            if (ppppppppiVar35[0xd] != (int *******)0x0) {
              operator_delete(ppppppppiVar35[0xd]);
            }
            if (ppppppppiVar35[10] != (int *******)0x0) {
              operator_delete(ppppppppiVar35[10]);
            }
            ppppppppiVar43 = local_50;
            ppppppppiVar35 = ppppppppiVar35 + 0x10;
            ppppppppiVar37 = local_48;
          }
        }
        else {
          bVar51 = local_48 != local_50;
          local_48 = ppppppppiVar37;
          if (bVar51) {
            local_50 = ppppppppiVar43;
            do {
              if (ppppppppiVar35[0xd] != (int *******)0x0) {
                operator_delete(ppppppppiVar35[0xd]);
              }
              if (ppppppppiVar35[10] != (int *******)0x0) {
                operator_delete(ppppppppiVar35[10]);
              }
              ppppppppiVar35 = ppppppppiVar35 + 0x10;
              ppppppppiVar43 = local_50;
            } while (ppppppppiVar35 != ppppppppiVar42);
          }
          for (; local_50 = ppppppppiVar43, ppppppppiVar30 != ppppppppiVar45;
              ppppppppiVar30 = ppppppppiVar30 + 0x10) {
            if (ppppppppiVar30[0xd] != (int *******)0x0) {
              operator_delete(ppppppppiVar30[0xd]);
            }
            if (ppppppppiVar30[10] != (int *******)0x0) {
              operator_delete(ppppppppiVar30[10]);
            }
            ppppppppiVar43 = local_50;
          }
        }
        if (local_58 != (int *********)0x0) {
          ppppppppiVar30 = local_34 + 1;
          if (local_44 < ppppppppiVar30) {
            ppppppppiVar43 = local_34 + -6;
            ppppppppiVar35 = local_44 + 1;
            bVar52 = ppppppppiVar35 <= ppppppppiVar43;
            bVar51 = ppppppppiVar43 == ppppppppiVar35;
            if (bVar52 && !bVar51) {
              bVar52 = (int ********)0x1a < ppppppppiVar30;
              bVar51 = ppppppppiVar30 == (int ********)0x1b;
            }
            ppppppppiVar37 = local_44;
            ppppppppiVar36 = local_44;
            if (!bVar52 || bVar51) goto LAB_0014d57c;
            do {
              ppppppppiVar35 = ppppppppiVar36 + 8;
              HintPreloadData(ppppppppiVar36 + 0xe);
              operator_delete(*ppppppppiVar36);
              operator_delete(ppppppppiVar36[1]);
              operator_delete(ppppppppiVar36[2]);
              operator_delete(ppppppppiVar36[3]);
              operator_delete(ppppppppiVar36[4]);
              operator_delete(ppppppppiVar36[5]);
              operator_delete(ppppppppiVar36[6]);
              operator_delete(ppppppppiVar36[7]);
              ppppppppiVar37 = ppppppppiVar36 + 9;
              ppppppppiVar36 = ppppppppiVar35;
            } while (ppppppppiVar37 < ppppppppiVar43);
            operator_delete(*ppppppppiVar35);
            while (ppppppppiVar37 < ppppppppiVar30) {
              ppppppppiVar35 = ppppppppiVar37 + 1;
LAB_0014d57c:
              operator_delete(*ppppppppiVar37);
              ppppppppiVar37 = ppppppppiVar35;
            }
          }
          operator_delete(local_58);
        }
        DAT_004c0d78 = &DAT_004c0d70;
        DAT_004c0d7c = &DAT_004c0d70;
        DAT_004c0e08 = &DAT_004c0de8;
        DAT_004c0e0c = &DAT_004c0e10;
        DAT_004c0d70 = 0;
        DAT_004c0d48 = 0;
        DAT_004c0d4c = 0;
        DAT_004c0d50 = 0;
        DAT_004c0d54 = 0;
        DAT_004c0d58 = 0;
        DAT_004c0d5c = 0;
        DAT_004c0d60 = 0;
        DAT_004c0d64 = 0;
        DAT_004c0d68 = 0;
        DAT_004c0d98 = 0;
        DAT_004c0d9c = 0;
        DAT_004c0da0 = 0;
        DAT_004c0da4 = 0;
        DAT_004c0da8 = 0;
        DAT_004c0dac = 0;
        DAT_004c0e14 = 0;
        DAT_004c0e10 = 0;
        DAT_004c0dec = 0;
        DAT_004c0de8 = 0;
        DAT_004c0de4 = 0;
        DAT_004c0e00 = 0;
        DAT_004c0dfc = 0;
        DAT_004c0d74 = 0;
        DAT_004c0d80 = 0;
        DAT_004c0df8 = 0;
        DAT_004c0de0 = 0x42ff0000;
        DAT_004c0df0 = 0;
        DAT_004c0df4 = 0;
        DAT_004c0e04 = 0;
        DAT_004c0e20 = 0;
        DAT_004c0e24 = 0;
        DAT_004c0e28 = 0;
        DAT_004c0e2c = 0;
        DAT_004c0e30 = 0;
        DAT_004c0e34 = 0;
        __cxa_guard_release(&DAT_004c0bf0);
        __aeabi_atexit(&DAT_004c0bf4,FUN_0014a65c + 1,&DAT_004687e8);
      }
    }
    local_108 = FUN_00188390(&DAT_004c0bf4,param_3);
    if (local_108 == 0) {
      FUN_0024f8a8(auStack_e4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp"
                   ,0x129);
      poVar12 = (ostream *)FUN_0024ffcc(auStack_e4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar12,"Vor Root is nullptr",0x13);
      FUN_0024ff84(auStack_e4);
      param_2[1].__data.__lock = 0;
    }
    else {
      FUN_0014c48c(auStack_1920,param_2,&local_108,param_3);
      memcpy(param_2 + 1,auStack_1920,0x1814);
      local_54 = (int ********)0x1;
      local_50 = (int ********)CONCAT22(local_50._2_2_,0x33);
      if (local_70 == local_6c) {
        local_58 = &local_50;
        FUN_0002f0c8(&local_74,&local_58);
      }
      else {
        if (local_70 != (uint *)0x0) {
          *local_70 = (uint)(local_70 + 2);
          if (&local_50 == (int *********)0x0) {
            local_58 = &local_50;
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          *(undefined1 *)(local_70 + 2) = 0x33;
          local_f0 = 1;
          local_70[1] = 1;
          *(undefined1 *)((int)local_70 + 9) = 0;
        }
        local_54 = (int ********)0x1;
        local_70 = local_70 + 6;
        local_58 = &local_50;
      }
      uVar55 = FUN_0004be44();
      lVar56 = __aeabi_uldivmod((int)uVar55,(int)((ulonglong)uVar55 >> 0x20),1000,0);
      local_f4 = ((int)lVar56 - (int)local_68) - (int)local_60;
      if (local_7c == local_78) {
        FUN_00033a18(&local_80,&local_f4);
      }
      else {
        if (local_7c != (int *)0x0) {
          *local_7c = local_f4;
        }
        local_7c = local_7c + 1;
      }
      local_60 = lVar56 - local_68;
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      FUN_0024f8a8(auStack_dc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp"
                   ,0x138);
      poVar12 = (ostream *)FUN_0024ffcc(auStack_dc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar12,"  update_topo, t=",0x11);
      puVar38 = local_70;
      if (local_74 == local_70) {
        local_54 = (int ********)0x0;
        local_50 = (int ********)((uint)local_50 & 0xffffff00);
        local_58 = &local_50;
      }
      else {
        local_c4 = (int ********)0x1;
        local_c0 = (int ********)CONCAT22(local_c0._2_2_,0x28);
        puVar31 = local_74;
        local_c8 = &local_c0;
        do {
          std::__cxx11::string::_M_append((char *)&local_c8,*puVar31);
          if (local_c4 == (int ********)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_c8,0x3dbdb4);
          puVar31 = puVar31 + 6;
        } while (puVar38 != puVar31);
        ((undefined1 *)((int)local_c4 + (int)local_c8))[-1] = 0x29;
        FUN_00149b9c(local_b0,vsnprintf,0x20,&DAT_003cd738,local_60);
        puVar41 = (undefined4 *)
                  std::__cxx11::string::_M_replace((uint)local_b0,0,(char *)0x0,0x3d0834);
        puVar32 = puVar41 + 2;
        if ((undefined4 *)*puVar41 == puVar32) {
          local_90 = *puVar32;
          uStack_8c = puVar41[3];
          uStack_88 = puVar41[4];
          uStack_84 = puVar41[5];
          local_98 = &local_90;
        }
        else {
          local_90 = puVar41[2];
          local_98 = (undefined4 *)*puVar41;
        }
        local_94 = puVar41[1];
        puVar41[1] = 0;
        *(undefined1 *)(puVar41 + 2) = 0;
        *puVar41 = puVar32;
        if (local_94 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar41 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_98,0x3d1418);
        pppppppppiVar33 = (int *********)(puVar41 + 2);
        if ((int *********)*puVar41 == pppppppppiVar33) {
          local_50 = *pppppppppiVar33;
          local_4c = (int ********)puVar41[3];
          local_48 = (int ********)puVar41[4];
          local_44 = (int ********)puVar41[5];
          local_58 = &local_50;
        }
        else {
          local_50 = (int ********)puVar41[2];
          local_58 = (int *********)*puVar41;
        }
        local_54 = (int ********)puVar41[1];
        *(undefined1 *)(puVar41 + 2) = 0;
        *puVar41 = pppppppppiVar33;
        puVar41[1] = 0;
        std::__cxx11::string::_M_append((char *)&local_c8,(uint)local_58);
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        if (local_98 != &local_90) {
          operator_delete(local_98);
        }
        piVar4 = local_80;
        piVar5 = local_7c;
        if (local_b0[0] != auStack_a8) {
          operator_delete(local_b0[0]);
          piVar4 = local_80;
          piVar5 = local_7c;
        }
        for (; piVar6 = local_7c, piVar4 != local_7c; piVar4 = piVar4 + 1) {
          local_7c = piVar5;
          FUN_00149b9c(&local_98,vsnprintf,0x10,"%d",*piVar4);
          std::__cxx11::string::_M_append((char *)&local_c8,(uint)local_98);
          if (local_98 != &local_90) {
            operator_delete(local_98);
          }
          if (local_c4 == (int ********)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_c8,0x3dbdb4);
          piVar5 = local_7c;
          local_7c = piVar6;
        }
        ((undefined1 *)((int)local_c8 + (int)local_c4))[-1] = 0x29;
        if (local_c8 == &local_c0) {
          local_4c = ppppppppiStack_bc;
          local_48 = ppppppppiStack_b8;
          local_44 = ppppppppiStack_b4;
          local_58 = &local_50;
        }
        else {
          local_58 = local_c8;
        }
        local_7c = piVar5;
        local_54 = local_c4;
        local_50 = local_c0;
      }
      local_1960 = &local_50;
      std::__ostream_insert<char,std::char_traits<char>>(poVar12,(char *)local_58,(int)local_54);
      if (local_58 != local_1960) {
        operator_delete(local_58);
      }
      local_1930 = (undefined4 *)0x1;
      FUN_0024ff84(auStack_dc);
    }
    pthread_mutex_unlock(param_2);
    if (pvVar13 != (void *)0x0) {
      operator_delete(pvVar13);
    }
  }
  puVar38 = local_70;
  if (local_74 != local_70) {
    puVar24 = local_74 + 2;
    puVar31 = local_74;
    do {
      if ((uint *)puVar24[-2] != puVar24) {
        operator_delete((uint *)puVar24[-2]);
      }
      puVar31 = puVar31 + 6;
      puVar24 = puVar24 + 6;
    } while (puVar38 != puVar31);
    puVar38 = local_74;
  }
  if (puVar38 != (uint *)0x0) {
    operator_delete(puVar38);
  }
  if (local_80 != (int *)0x0) {
    operator_delete(local_80);
  }
  return local_1930;
}

