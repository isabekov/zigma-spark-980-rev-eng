// rea decompile_all
// name: FUN_00174328
// address: 0x174328
// body: available
// range: 0x174328-0x174893 inclusive
// range: 0x1748f2-0x1748f5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1748f2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00174328(uint *param_1,uint param_2)

{
  ostream *poVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  uint local_c4;
  uint *local_ac;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  char *local_80;
  int local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 local_72;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 local_5a;
  void *local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  FUN_00171d3c(&local_50);
  if (*param_1 <= param_2) {
    param_2 = *param_1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  FUN_0024f8a8(auStack_a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0x1b4);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_a0);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"MultipleMap::capacitySet() begin,m_capacity=",0x2c);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",capacity=",10);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_a0);
  puVar13 = local_3c;
  puVar21 = local_40;
  puVar20 = local_44;
  puVar15 = local_48;
  if (param_2 == param_1[0x12]) {
    puVar11 = auStack_98;
    FUN_0024f8a8(puVar11,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                 ,0x1b7);
    poVar1 = (ostream *)FUN_0024ffcc(puVar11);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"MultipleMap::capacitySet() end,m_capacity=",0x2a);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",size=",6);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
LAB_00174778:
    FUN_0024ff84(puVar11);
    uVar14 = param_1[0x12];
    if (local_50 != (void *)0x0) {
      puVar15 = local_2c + 1;
      if (local_3c < puVar15) {
        puVar21 = local_2c + -6;
        puVar20 = local_3c + 1;
        bVar24 = puVar20 <= puVar21;
        bVar23 = puVar21 == puVar20;
        if (bVar24 && !bVar23) {
          bVar24 = (undefined4 *)0x1a < puVar15;
          bVar23 = puVar15 == (undefined4 *)0x1b;
        }
        puVar13 = local_3c;
        puVar12 = local_3c;
        if (!bVar24 || bVar23) goto LAB_00174800;
        do {
          puVar20 = puVar12 + 8;
          HintPreloadData(puVar12 + 0xe);
          operator_delete((void *)*puVar12);
          operator_delete((void *)puVar12[1]);
          operator_delete((void *)puVar12[2]);
          operator_delete((void *)puVar12[3]);
          operator_delete((void *)puVar12[4]);
          operator_delete((void *)puVar12[5]);
          operator_delete((void *)puVar12[6]);
          operator_delete((void *)puVar12[7]);
          puVar13 = puVar12 + 9;
          puVar12 = puVar20;
        } while (puVar13 < puVar21);
        operator_delete((void *)*puVar20);
        while (puVar13 < puVar15) {
          puVar20 = puVar13 + 1;
LAB_00174800:
          operator_delete((void *)*puVar13);
          puVar13 = puVar20;
        }
      }
      operator_delete(local_50);
    }
    return uVar14;
  }
  puVar12 = local_2c + 1;
  if (local_3c + 1 < puVar12) {
    puVar16 = local_2c + -6;
    puVar19 = local_3c + 1;
    if ((undefined4 *)((int)local_3c + 5) <= puVar12 &&
        (&DAT_0000001c <= puVar12 && local_3c + 2 < puVar16)) {
      puVar9 = local_3c + 0xf;
      do {
        puVar19 = puVar9 + -6;
        HintPreloadData(puVar9);
        operator_delete((void *)puVar9[-0xe]);
        operator_delete((void *)puVar9[-0xd]);
        operator_delete((void *)puVar9[-0xc]);
        operator_delete((void *)puVar9[-0xb]);
        operator_delete((void *)puVar9[-10]);
        operator_delete((void *)puVar9[-9]);
        operator_delete((void *)puVar9[-8]);
        operator_delete((void *)puVar9[-7]);
        puVar5 = puVar9 + -5;
        puVar9 = puVar9 + 8;
      } while (puVar5 < puVar16);
    }
    do {
      puVar16 = puVar19 + 1;
      operator_delete((void *)*puVar19);
      puVar19 = puVar16;
    } while (puVar16 < puVar12);
  }
  local_ac = (uint *)param_1[6];
  uVar22 = param_1[7];
  uVar14 = param_1[3];
  local_c4 = param_1[5];
  local_38 = puVar15;
  local_30 = puVar21;
  local_2c = puVar13;
  local_34 = puVar20;
  do {
    iVar10 = uVar14 + 0x10;
    do {
      while( true ) {
        if (uVar22 == uVar14) {
          iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
          if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar10);
          }
          uVar14 = param_1[3];
          uVar18 = param_1[6];
          uVar22 = param_1[4];
          puVar15 = (undefined4 *)(param_1[10] + 4);
          uVar7 = param_1[5];
          if ((undefined4 *)(uVar18 + 4) < puVar15) {
            uVar17 = param_1[10] - 0x18;
            bVar24 = (undefined4 *)0x1a < puVar15;
            bVar23 = puVar15 == (undefined4 *)0x1b;
            if ((undefined4 *)0x1b < puVar15) {
              bVar24 = uVar18 + 8 <= uVar17;
              bVar23 = uVar17 == uVar18 + 8;
            }
            puVar20 = (undefined4 *)(uVar18 + 4);
            if ((undefined4 *)(uVar18 + 5) <= puVar15 && (bVar24 && !bVar23)) {
              iVar10 = uVar18 + 0x3c;
              do {
                puVar20 = (undefined4 *)(iVar10 + -0x18);
                HintPreloadData(iVar10);
                operator_delete(*(void **)(iVar10 + -0x38));
                operator_delete(*(void **)(iVar10 + -0x34));
                operator_delete(*(void **)(iVar10 + -0x30));
                operator_delete(*(void **)(iVar10 + -0x2c));
                operator_delete(*(void **)(iVar10 + -0x28));
                operator_delete(*(void **)(iVar10 + -0x24));
                operator_delete(*(void **)(iVar10 + -0x20));
                operator_delete(*(void **)(iVar10 + -0x1c));
                uVar8 = iVar10 - 0x14;
                iVar10 = iVar10 + 0x20;
              } while (uVar8 < uVar17);
            }
            do {
              puVar21 = puVar20 + 1;
              operator_delete((void *)*puVar20);
              puVar20 = puVar21;
            } while (puVar21 < puVar15);
          }
          param_1[10] = uVar18;
          param_1[7] = uVar14;
          param_1[8] = uVar22;
          param_1[9] = uVar7;
          FUN_00173f94(param_1 + 1,&local_50);
          param_1[0x12] = param_2;
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
          FUN_00172738(param_1);
          puVar11 = auStack_88;
          FUN_0024f8a8(puVar11,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                       ,0x1d2);
          poVar1 = (ostream *)FUN_0024ffcc(puVar11);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar1,"MultipleMap::capacitySet() end,m_capacity=",0x2a);
          poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,",size=",6);
          std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
          goto LAB_00174778;
        }
        if ((uint)(((int)local_38 - (int)local_34 >> 4) +
                   (((int)local_2c - (int)local_3c >> 2) + -1) * 0x20 +
                  ((int)local_40 - (int)local_48 >> 4)) < param_2) break;
        FUN_0024f8a8(auStack_90,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                     ,0x1c3);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_90);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,"MultipleMap::capacitySet(),remove file=",0x27);
        local_64 = 6;
        local_60 = 0x414d2f2e;
        local_5a = 0;
        HintPreloadData(iVar10);
        local_5c = 0x5f50;
        local_68 = &local_60;
        FUN_0004c670(&local_80,&local_68,*(undefined4 *)(iVar10 + -0x10));
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_80,local_7c);
        if (local_80 != (char *)&local_78) {
          operator_delete(local_80);
        }
        if (local_68 != &local_60) {
          operator_delete(local_68);
        }
        FUN_0024ff84(auStack_90);
        local_78 = 0x414d2f2e;
        local_7c = 6;
        local_72 = 0;
        local_74 = 0x5f50;
        local_80 = (char *)&local_78;
        FUN_0004c670(&local_68,&local_80,*(undefined4 *)(iVar10 + -0x10));
        FUN_0004ed20(&local_68);
        if (local_68 != &local_60) {
          operator_delete(local_68);
        }
        if (local_80 != (char *)&local_78) {
          operator_delete(local_80);
        }
        uVar14 = uVar14 + 0x10;
        uVar22 = param_1[7];
        iVar10 = iVar10 + 0x10;
        if (local_c4 == uVar14) goto LAB_001745c6;
      }
      if (local_38 == local_30 + -4) {
        if ((uint)(local_4c - ((int)local_2c - (int)local_50 >> 2)) < 2) {
          FUN_0017292c(&local_50,1,0);
        }
        puVar15 = local_2c;
        pvVar2 = operator_new(0x200);
        puVar15[1] = pvVar2;
        if (local_38 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar10 + -4);
          uVar4 = *(undefined4 *)(iVar10 + -8);
          uVar3 = *(undefined4 *)(iVar10 + -0xc);
          *local_38 = *(undefined4 *)(iVar10 + -0x10);
          local_38[1] = uVar3;
          local_38[2] = uVar4;
          local_38[3] = uVar6;
        }
        uVar22 = param_1[7];
        local_38 = (undefined4 *)local_2c[1];
        local_2c = local_2c + 1;
        local_30 = local_38 + 0x80;
        local_34 = local_38;
      }
      else {
        if (local_38 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar10 + -4);
          uVar4 = *(undefined4 *)(iVar10 + -8);
          uVar3 = *(undefined4 *)(iVar10 + -0xc);
          *local_38 = *(undefined4 *)(iVar10 + -0x10);
          local_38[1] = uVar3;
          local_38[2] = uVar4;
          local_38[3] = uVar6;
        }
        local_38 = local_38 + 4;
      }
      uVar14 = uVar14 + 0x10;
      iVar10 = iVar10 + 0x10;
    } while (local_c4 != uVar14);
LAB_001745c6:
    local_ac = local_ac + 1;
    uVar14 = *local_ac;
    local_c4 = uVar14 + 0x200;
  } while( true );
}

