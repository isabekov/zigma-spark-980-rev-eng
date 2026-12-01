// rea decompile_all
// name: FUN_00174934
// address: 0x174934
// body: available
// range: 0x174934-0x1751a7 inclusive
// range: 0x1751ea-0x1751ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1751ea to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00174934(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ostream *poVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  undefined4 *puVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  undefined4 *local_f4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined1 local_9a;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined2 local_84;
  undefined1 local_82;
  void *local_78;
  int local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  undefined4 *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  undefined4 *local_54;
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
  
  local_78 = (void *)0x0;
  local_74 = 0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  local_68 = (int *)0x0;
  local_64 = (undefined4 *)0x0;
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = (undefined4 *)0x0;
  FUN_00171d3c(&local_78);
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
  if ((param_2 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    uVar7 = 0xffffffff;
  }
  else {
    local_8c = 6;
    local_88 = 0x414d2f2e;
    local_84 = 0x5f50;
    local_82 = 0;
    local_90 = &local_88;
    FUN_0004c670(&local_a8,&local_90,param_2);
    iVar3 = FUN_0004e134(&local_a8);
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    if (local_90 != &local_88) {
      operator_delete(local_90);
    }
    puVar18 = local_64;
    piVar2 = local_68;
    piVar1 = local_6c;
    piVar27 = local_70;
    if (iVar3 != 0) {
      puVar28 = local_54 + 1;
      if (local_64 + 1 < puVar28) {
        puVar20 = local_54 + -6;
        puVar23 = local_64 + 1;
        if ((undefined4 *)((int)local_64 + 5) <= puVar28 &&
            (&DAT_0000001c <= puVar28 && local_64 + 2 < puVar20)) {
          puVar15 = local_64 + 0xf;
          do {
            puVar23 = puVar15 + -6;
            HintPreloadData(puVar15);
            operator_delete((void *)puVar15[-0xe]);
            operator_delete((void *)puVar15[-0xd]);
            operator_delete((void *)puVar15[-0xc]);
            operator_delete((void *)puVar15[-0xb]);
            operator_delete((void *)puVar15[-10]);
            operator_delete((void *)puVar15[-9]);
            operator_delete((void *)puVar15[-8]);
            operator_delete((void *)puVar15[-7]);
            puVar16 = puVar15 + -5;
            puVar15 = puVar15 + 8;
          } while (puVar16 < puVar20);
        }
        do {
          puVar20 = puVar23 + 1;
          operator_delete((void *)*puVar23);
          puVar23 = puVar20;
        } while (puVar20 < puVar28);
      }
      puVar15 = local_3c;
      puVar20 = local_40;
      puVar23 = local_44;
      puVar28 = local_48;
      piVar26 = local_3c + 1;
      piVar21 = local_2c + 1;
      local_54 = puVar18;
      local_60 = piVar27;
      piVar22 = piVar21;
      if (piVar21 <= piVar26) {
        piVar22 = piVar27;
      }
      local_5c = piVar1;
      local_58 = piVar2;
      if (piVar21 <= piVar26) {
      }
      else {
        puVar18 = local_2c + -6;
        if ((int *)((int)local_3c + 5) <= piVar22 &&
            (&DAT_0000001c <= piVar22 && local_3c + 2 < puVar18)) {
          puVar16 = local_3c + 0xf;
          do {
            piVar26 = puVar16 + -6;
            HintPreloadData(puVar16);
            operator_delete((void *)puVar16[-0xe]);
            operator_delete((void *)puVar16[-0xd]);
            operator_delete((void *)puVar16[-0xc]);
            operator_delete((void *)puVar16[-0xb]);
            operator_delete((void *)puVar16[-10]);
            operator_delete((void *)puVar16[-9]);
            operator_delete((void *)puVar16[-8]);
            operator_delete((void *)puVar16[-7]);
            puVar10 = puVar16 + -5;
            puVar16 = puVar16 + 8;
          } while (puVar10 < puVar18);
        }
        do {
          piVar27 = piVar26 + 1;
          operator_delete((void *)*piVar26);
          piVar26 = piVar27;
        } while (piVar27 < piVar22);
        piVar22 = local_60;
      }
      local_38 = puVar28;
      local_34 = puVar23;
      local_b4 = 0;
      local_b0 = 0;
      local_30 = puVar20;
      local_ac = 0;
      local_2c = puVar15;
      local_b8 = param_2;
      if (piVar22 == local_58 + -4) {
        if ((uint)(local_74 - ((int)local_54 - (int)local_78 >> 2)) < 2) {
          FUN_0017292c(&local_78,1);
        }
        puVar18 = local_54;
        pvVar5 = operator_new(0x200);
        puVar18[1] = pvVar5;
        if (local_60 != (int *)0x0) {
          *local_60 = local_b8;
          local_60[1] = local_b4;
          local_60[2] = local_b0;
          local_60[3] = local_ac;
        }
        local_60 = (int *)local_54[1];
        local_54 = local_54 + 1;
        local_58 = local_60 + 0x80;
        local_5c = local_60;
      }
      else {
        if (piVar22 != (int *)0x0) {
          *piVar22 = param_2;
          piVar22[1] = 0;
          piVar22[2] = 0;
          piVar22[3] = 0;
        }
        local_60 = local_60 + 4;
      }
      iVar3 = *(int *)(param_1 + 0xc);
      iVar25 = *(int *)(param_1 + 0x14);
      piVar27 = *(int **)(param_1 + 0x18);
      iVar29 = *(int *)(param_1 + 0x1c);
      do {
        iVar17 = iVar3 + 0x10;
        do {
          while( true ) {
            if (iVar29 == iVar3) {
              FUN_0024f8a8(auStack_c8,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                           ,0x20e);
              poVar4 = (ostream *)FUN_0024ffcc(auStack_c8);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar4,"MultipleMap::employ(),removeQSize=",0x22);
              std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
              FUN_0024ff84(auStack_c8);
              local_f4 = local_3c;
              puVar18 = local_48;
              puVar28 = local_40;
              goto LAB_00174cae;
            }
            if (*(uint *)(param_1 + 0x48) <=
                (uint)(((int)local_60 - (int)local_5c >> 4) +
                       (((int)local_54 - (int)local_64 >> 2) + -1) * 0x20 +
                      ((int)local_68 - (int)local_70 >> 4))) break;
            if (param_2 != *(int *)(iVar17 + -0x10)) {
              if (local_60 == local_58 + -4) {
                if ((uint)(local_74 - ((int)local_54 - (int)local_78 >> 2)) < 2) {
                  FUN_0017292c(&local_78,1,0);
                }
                puVar18 = local_54;
                pvVar5 = operator_new(0x200);
                puVar18[1] = pvVar5;
                if (local_60 != (int *)0x0) {
                  iVar8 = *(int *)(iVar17 + -4);
                  iVar6 = *(int *)(iVar17 + -8);
                  iVar29 = *(int *)(iVar17 + -0xc);
                  *local_60 = *(int *)(iVar17 + -0x10);
                  local_60[1] = iVar29;
                  local_60[2] = iVar6;
                  local_60[3] = iVar8;
                }
                iVar29 = *(int *)(param_1 + 0x1c);
                local_60 = (int *)local_54[1];
                local_54 = local_54 + 1;
                local_58 = local_60 + 0x80;
                local_5c = local_60;
              }
              else {
                if (local_60 != (int *)0x0) {
                  iVar11 = *(int *)(iVar17 + -4);
                  iVar8 = *(int *)(iVar17 + -8);
                  iVar6 = *(int *)(iVar17 + -0xc);
                  *local_60 = *(int *)(iVar17 + -0x10);
                  local_60[1] = iVar6;
                  local_60[2] = iVar8;
                  local_60[3] = iVar11;
                }
                local_60 = local_60 + 4;
              }
            }
LAB_00174bca:
            iVar3 = iVar3 + 0x10;
            iVar17 = iVar17 + 0x10;
            if (iVar25 == iVar3) goto LAB_00174c3c;
          }
          if (param_2 == *(int *)(iVar17 + -0x10)) goto LAB_00174bca;
          if (local_38 == local_30 + -4) {
            if ((uint)(local_4c - ((int)local_2c - (int)local_50 >> 2)) < 2) {
              FUN_0017292c(&local_50,1,0);
            }
            puVar18 = local_2c;
            pvVar5 = operator_new(0x200);
            puVar18[1] = pvVar5;
            if (local_38 != (undefined4 *)0x0) {
              uVar12 = *(undefined4 *)(iVar17 + -4);
              uVar9 = *(undefined4 *)(iVar17 + -8);
              uVar7 = *(undefined4 *)(iVar17 + -0xc);
              *local_38 = *(undefined4 *)(iVar17 + -0x10);
              local_38[1] = uVar7;
              local_38[2] = uVar9;
              local_38[3] = uVar12;
            }
            iVar29 = *(int *)(param_1 + 0x1c);
            local_38 = (undefined4 *)local_2c[1];
            local_2c = local_2c + 1;
            local_30 = local_38 + 0x80;
            local_34 = local_38;
            goto LAB_00174bca;
          }
          if (local_38 != (undefined4 *)0x0) {
            uVar12 = *(undefined4 *)(iVar17 + -4);
            uVar9 = *(undefined4 *)(iVar17 + -8);
            uVar7 = *(undefined4 *)(iVar17 + -0xc);
            *local_38 = *(undefined4 *)(iVar17 + -0x10);
            local_38[1] = uVar7;
            local_38[2] = uVar9;
            local_38[3] = uVar12;
          }
          iVar3 = iVar3 + 0x10;
          local_38 = local_38 + 4;
          iVar17 = iVar17 + 0x10;
        } while (iVar25 != iVar3);
LAB_00174c3c:
        piVar27 = piVar27 + 1;
        iVar3 = *piVar27;
        iVar25 = iVar3 + 0x200;
      } while( true );
    }
    FUN_0024f8a8(auStack_d0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                 ,0x1ef);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_d0);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"MultipleMap::employ(), no such file",0x23);
    uVar7 = 0xffffffff;
    FUN_0024ff84(auStack_d0);
  }
LAB_00174f4c:
  if (local_50 != (void *)0x0) {
    puVar18 = local_2c + 1;
    if (local_3c < puVar18) {
      puVar23 = local_2c + -6;
      puVar28 = local_3c + 1;
      bVar31 = puVar28 <= puVar23;
      bVar30 = puVar23 == puVar28;
      if (bVar31 && !bVar30) {
        bVar31 = (undefined4 *)0x1a < puVar18;
        bVar30 = puVar18 == (undefined4 *)0x1b;
      }
      puVar20 = local_3c;
      puVar15 = local_3c;
      if (!bVar31 || bVar30) goto LAB_00174fcc;
      do {
        puVar28 = puVar15 + 8;
        HintPreloadData(puVar15 + 0xe);
        operator_delete((void *)*puVar15);
        operator_delete((void *)puVar15[1]);
        operator_delete((void *)puVar15[2]);
        operator_delete((void *)puVar15[3]);
        operator_delete((void *)puVar15[4]);
        operator_delete((void *)puVar15[5]);
        operator_delete((void *)puVar15[6]);
        operator_delete((void *)puVar15[7]);
        puVar20 = puVar15 + 9;
        puVar15 = puVar28;
      } while (puVar20 < puVar23);
      operator_delete((void *)*puVar28);
      while (puVar20 < puVar18) {
        puVar28 = puVar20 + 1;
LAB_00174fcc:
        operator_delete((void *)*puVar20);
        puVar20 = puVar28;
      }
    }
    operator_delete(local_50);
  }
  if (local_78 != (void *)0x0) {
    puVar18 = local_54 + 1;
    if (local_64 < puVar18) {
      puVar15 = local_54 + -6;
      puVar20 = local_64 + 1;
      puVar28 = local_64;
      puVar23 = local_64;
      if (puVar18 < &DAT_0000001c || puVar15 <= puVar20) goto LAB_00175066;
      do {
        puVar20 = puVar23 + 8;
        HintPreloadData(puVar23 + 0xe);
        operator_delete((void *)*puVar23);
        operator_delete((void *)puVar23[1]);
        operator_delete((void *)puVar23[2]);
        operator_delete((void *)puVar23[3]);
        operator_delete((void *)puVar23[4]);
        operator_delete((void *)puVar23[5]);
        operator_delete((void *)puVar23[6]);
        operator_delete((void *)puVar23[7]);
        puVar28 = puVar23 + 9;
        puVar23 = puVar20;
      } while (puVar28 < puVar15);
      operator_delete((void *)*puVar20);
      while (puVar28 < puVar18) {
        puVar20 = puVar28 + 1;
LAB_00175066:
        operator_delete((void *)*puVar28);
        puVar28 = puVar20;
      }
    }
    operator_delete(local_78);
  }
  return uVar7;
LAB_00174cae:
  puVar23 = puVar18 + 0xc;
  do {
    puVar10 = local_3c;
    puVar16 = local_40;
    puVar15 = local_44;
    puVar20 = local_48;
    if (local_38 == puVar18) {
      puVar18 = local_2c + 1;
      if (local_3c + 1 < puVar18) {
        puVar28 = local_2c + -6;
        bVar31 = (undefined4 *)0x1a < puVar18;
        bVar30 = puVar18 == (undefined4 *)0x1b;
        if ((undefined4 *)0x1b < puVar18) {
          bVar31 = local_3c + 2 <= puVar28;
          bVar30 = puVar28 == local_3c + 2;
        }
        puVar23 = local_3c + 1;
        if ((undefined4 *)((int)local_3c + 5) <= puVar18 && (bVar31 && !bVar30)) {
          puVar19 = local_3c + 0xf;
          do {
            puVar23 = puVar19 + -6;
            HintPreloadData(puVar19);
            operator_delete((void *)puVar19[-0xe]);
            operator_delete((void *)puVar19[-0xd]);
            operator_delete((void *)puVar19[-0xc]);
            operator_delete((void *)puVar19[-0xb]);
            operator_delete((void *)puVar19[-10]);
            operator_delete((void *)puVar19[-9]);
            operator_delete((void *)puVar19[-8]);
            operator_delete((void *)puVar19[-7]);
            puVar13 = puVar19 + -5;
            puVar19 = puVar19 + 8;
          } while (puVar13 < puVar28);
        }
        do {
          puVar28 = puVar23 + 1;
          operator_delete((void *)*puVar23);
          puVar23 = puVar28;
        } while (puVar28 < puVar18);
      }
      local_38 = puVar20;
      local_30 = puVar16;
      local_34 = puVar15;
      local_2c = puVar10;
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      iVar3 = *(int *)(param_1 + 0x18);
      uVar9 = *(undefined4 *)(param_1 + 0x10);
      puVar18 = (undefined4 *)(*(int *)(param_1 + 0x28) + 4);
      uVar12 = *(undefined4 *)(param_1 + 0x14);
      if ((undefined4 *)(iVar3 + 4) < puVar18) {
        uVar24 = *(int *)(param_1 + 0x28) - 0x18;
        bVar31 = (undefined4 *)0x1a < puVar18;
        bVar30 = puVar18 == (undefined4 *)0x1b;
        if ((undefined4 *)0x1b < puVar18) {
          bVar31 = iVar3 + 8U <= uVar24;
          bVar30 = uVar24 == iVar3 + 8U;
        }
        puVar28 = (undefined4 *)(iVar3 + 4);
        if ((undefined4 *)(iVar3 + 5) <= puVar18 && (bVar31 && !bVar30)) {
          iVar25 = iVar3 + 0x3c;
          do {
            puVar28 = (undefined4 *)(iVar25 + -0x18);
            HintPreloadData(iVar25);
            operator_delete(*(void **)(iVar25 + -0x38));
            operator_delete(*(void **)(iVar25 + -0x34));
            operator_delete(*(void **)(iVar25 + -0x30));
            operator_delete(*(void **)(iVar25 + -0x2c));
            operator_delete(*(void **)(iVar25 + -0x28));
            operator_delete(*(void **)(iVar25 + -0x24));
            operator_delete(*(void **)(iVar25 + -0x20));
            operator_delete(*(void **)(iVar25 + -0x1c));
            uVar14 = iVar25 - 0x14;
            iVar25 = iVar25 + 0x20;
          } while (uVar14 < uVar24);
        }
        do {
          puVar23 = puVar28 + 1;
          operator_delete((void *)*puVar28);
          puVar28 = puVar23;
        } while (puVar23 < puVar18);
      }
      *(int *)(param_1 + 0x28) = iVar3;
      *(undefined4 *)(param_1 + 0x1c) = uVar7;
      *(undefined4 *)(param_1 + 0x20) = uVar9;
      *(undefined4 *)(param_1 + 0x24) = uVar12;
      FUN_00173f94(param_1 + 4,&local_78);
      *(int *)(param_1 + 0x44) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      FUN_0024f8a8(auStack_c0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                   ,0x21c);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_c0);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"MultipleMap::employ(),employee=",0x1f);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",capacity=",10);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",size=",6);
      poVar4 = (ostream *)
               std::ostream::operator<<
                         (poVar4,(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 4) +
                                 ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x18) >> 2) + -1) *
                                 0x20 + (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",ret=",5);
      std::ostream::operator<<(poVar4,0);
      uVar7 = 0;
      FUN_0024ff84(auStack_c0);
      goto LAB_00174f4c;
    }
    local_a4 = 6;
    local_9a = 0;
    local_a0 = 0x414d2f2e;
    local_9c = 0x5f50;
    HintPreloadData(puVar23);
    local_a8 = &local_a0;
    FUN_0004c670(&local_90,&local_a8,puVar23[-0xc]);
    FUN_0004ed20(&local_90);
    if (local_90 != &local_88) {
      operator_delete(local_90);
    }
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    puVar18 = puVar18 + 4;
    puVar23 = puVar23 + 4;
  } while (puVar28 != puVar18);
  local_f4 = local_f4 + 1;
  puVar18 = (undefined4 *)*local_f4;
  puVar28 = puVar18 + 0x80;
  goto LAB_00174cae;
}

