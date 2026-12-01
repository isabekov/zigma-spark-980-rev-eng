// rea decompile_all
// name: FUN_003c2abc
// address: 0x3c2abc
// body: available
// range: 0x3c2abc-0x3c3085 inclusive
// range: 0x3c30be-0x3c30c5 inclusive
// range: 0x3c3102-0x3c3109 inclusive
// range: 0x3c3118-0x3c373f inclusive
// range: 0x3c37d6-0x3c37f9 inclusive
// range: 0x3c37fc-0x3c37ff inclusive
// range: 0x3c3804-0x3c3811 inclusive
// range: 0x3c384e-0x3c3857 inclusive
// range: 0x3c386e-0x3c38b1 inclusive
// range: 0x3c38ca-0x3c3a99 inclusive
// range: 0x3c3acc-0x3c3acf inclusive
// range: 0x3c3ae4-0x3c3ae7 inclusive
// range: 0x3c3afa-0x3c3aff inclusive
// range: 0x3c3b02-0x3c3b09 inclusive
// range: 0x3c3b54-0x3c3b69 inclusive
// range: 0x3c3b6c-0x3c3b6f inclusive
// range: 0x3c3b7e-0x3c3b81 inclusive
// range: 0x3c3ba6-0x3c3bab inclusive
// range: 0x3c3bae-0x3c3bb1 inclusive
// range: 0x3c3bd8-0x3c3bdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c37d6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3804 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c384e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c38ae to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3acc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3ae4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3b6c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c3b7e to 0x18dd
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined4 FUN_003c2abc(undefined4 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  DIR *__dirp;
  dirent *pdVar3;
  undefined4 uVar4;
  size_t sVar5;
  void *pvVar6;
  int *piVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char *__s1;
  uint uVar14;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  void *pvVar18;
  undefined4 *puVar19;
  void *pvVar20;
  undefined4 *puVar21;
  void *pvVar22;
  void *pvVar23;
  undefined4 *puVar24;
  void *pvVar25;
  int *piVar26;
  void *pvVar27;
  void *pvVar28;
  bool bVar29;
  int *local_104;
  int *local_100;
  int *local_fc;
  undefined4 *local_f8;
  int *local_f4;
  int *local_f0;
  void *local_ec;
  char *local_c8;
  int local_c4;
  char local_c0 [16];
  void *local_b0;
  void *local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 *local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  int *local_88;
  int *local_84;
  int local_80;
  undefined1 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70 [4];
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  undefined1 local_54;
  uint *local_50;
  undefined4 *local_4c;
  uint local_48 [4];
  int *local_38;
  int *local_34;
  undefined4 *local_30;
  undefined1 local_2c;
  
  if (param_2 != (int *)0x0) {
    iVar1 = std::_V2::system_category();
    param_2[1] = iVar1;
    *param_2 = 0;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  __dirp = (DIR *)*param_1;
  *piVar2 = 0;
  pdVar3 = readdir(__dirp);
  puVar13 = (undefined4 *)*piVar2;
  *piVar2 = iVar1;
  if (pdVar3 == (dirent *)0x0) {
    if (puVar13 == (undefined4 *)0x0) {
      memset(&local_50,0,0x28);
      local_48[0] = local_48[0] & 0xffffff00;
      local_2c = 0;
      local_50 = local_48;
      local_4c = puVar13;
      local_38 = puVar13;
      local_34 = puVar13;
      local_30 = puVar13;
      std::__cxx11::string::_M_assign((string *)(param_1 + 0xb));
      local_4c = puVar13;
      *(undefined1 *)local_50 = 0;
      pvVar6 = (void *)param_1[0x11];
      pvVar27 = (void *)param_1[0x12];
      param_1[0x11] = local_38;
      param_1[0x12] = local_34;
      param_1[0x13] = local_30;
      local_38 = (void *)0x0;
      local_34 = local_38;
      local_30 = local_38;
      if (pvVar6 != pvVar27) {
        iVar1 = (int)pvVar6 + 0x18;
        pvVar25 = pvVar6;
        do {
          FUN_0004cb78(iVar1);
          if (*(void **)(iVar1 + -0x18) != (void *)((int)pvVar25 + 8)) {
            operator_delete(*(void **)(iVar1 + -0x18));
          }
          pvVar25 = (void *)((int)pvVar25 + 0x2c);
          iVar1 = iVar1 + 0x2c;
        } while (pvVar27 != pvVar25);
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      local_4c = (undefined4 *)0x0;
      *(undefined1 *)(param_1 + 0x14) = local_2c;
      *(undefined1 *)local_50 = 0;
      FUN_003c83d4(&local_50);
      piVar2 = local_34;
      local_f8 = local_38;
      local_104 = local_34;
      if (local_38 != local_34) {
        pvVar6 = (void *)((int)local_38 + 8);
        do {
          local_f0 = *(int **)((int)pvVar6 + 0x10);
          local_100 = *(int **)((int)pvVar6 + 0x14);
          if (local_f0 != local_100) {
            pvVar27 = (void *)((int)local_f0 + 8);
            do {
              local_fc = *(int **)((int)pvVar27 + 0x14);
              pvVar25 = *(void **)((int)pvVar27 + 0x10);
              if (pvVar25 != local_fc) {
                pvVar23 = (void *)((int)pvVar25 + 8);
                do {
                  pvVar28 = *(void **)((int)pvVar23 + 0x10);
                  pvVar20 = *(void **)((int)pvVar23 + 0x14);
                  if (pvVar28 != pvVar20) {
                    pvVar22 = (void *)((int)pvVar28 + 8);
                    do {
                      pvVar16 = *(void **)((int)pvVar22 + 0x14);
                      pvVar18 = *(void **)((int)pvVar22 + 0x10);
                      if (*(void **)((int)pvVar22 + 0x10) != pvVar16) {
                        do {
                          pvVar17 = (void *)((int)pvVar18 + 0x2c);
                          FUN_0004dfb4(pvVar18);
                          pvVar18 = pvVar17;
                        } while (pvVar16 != pvVar17);
                        pvVar16 = *(void **)((int)pvVar22 + 0x10);
                      }
                      if (pvVar16 != (void *)0x0) {
                        operator_delete(pvVar16);
                      }
                      if (*(void **)((int)pvVar22 + -8) != pvVar22) {
                        operator_delete(*(void **)((int)pvVar22 + -8));
                      }
                      pvVar28 = (void *)((int)pvVar28 + 0x2c);
                      pvVar22 = (void *)((int)pvVar22 + 0x2c);
                    } while (pvVar20 != pvVar28);
                    pvVar20 = *(void **)((int)pvVar23 + 0x10);
                  }
                  if (pvVar20 != (void *)0x0) {
                    operator_delete(pvVar20);
                  }
                  if (*(void **)((int)pvVar23 + -8) != pvVar23) {
                    operator_delete(*(void **)((int)pvVar23 + -8));
                  }
                  pvVar25 = (void *)((int)pvVar25 + 0x2c);
                  pvVar23 = (void *)((int)pvVar23 + 0x2c);
                } while (local_fc != pvVar25);
                local_fc = *(int **)((int)pvVar27 + 0x10);
              }
              if (local_fc != (void *)0x0) {
                operator_delete(local_fc);
              }
              if (*(void **)((int)pvVar27 + -8) != pvVar27) {
                operator_delete(*(void **)((int)pvVar27 + -8));
              }
              pvVar27 = (void *)((int)pvVar27 + 0x2c);
              local_f0 = (int *)((int)local_f0 + 0x2c);
            } while (local_100 != local_f0);
            local_100 = *(int **)((int)pvVar6 + 0x10);
          }
          if (local_100 != (void *)0x0) {
            operator_delete(local_100);
          }
          if (*(void **)((int)pvVar6 + -8) != pvVar6) {
            operator_delete(*(void **)((int)pvVar6 + -8));
          }
          pvVar6 = (void *)((int)pvVar6 + 0x2c);
          local_f8 = (undefined4 *)((int)local_f8 + 0x2c);
        } while (piVar2 != local_f8);
        local_104 = local_38;
      }
      if (local_104 != (void *)0x0) {
        operator_delete(local_104);
      }
      if (local_50 != local_48) {
        operator_delete(local_50);
      }
      *(undefined1 *)(param_1 + 0x15) = 0;
      return 0;
    }
    if ((puVar13 == (undefined4 *)0xd) && ((param_3 & 2) != 0)) {
      return 0;
    }
    if (param_2 != (int *)0x0) {
      iVar1 = std::_V2::generic_category();
      *param_2 = (int)puVar13;
      param_2[1] = iVar1;
      return 0;
    }
    uVar4 = __cxa_allocate_exception(0x78);
    FUN_0001c054(&local_50,"directory iterator cannot advance");
    local_74 = std::_V2::generic_category();
    local_78 = puVar13;
    FUN_003c1e18(uVar4,&local_50,puVar13,local_74);
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar4,&DAT_004670d0,FUN_003c7db8 + 1);
  }
  __s1 = pdVar3->d_name;
  iVar1 = strcmp(__s1,".");
  if ((iVar1 == 0) || (iVar1 = strcmp(__s1,".."), iVar1 == 0)) {
    uVar4 = FUN_003c2abc(param_1,param_2,param_3);
    return uVar4;
  }
  local_c8 = local_c0;
  sVar5 = strlen(__s1);
  FUN_003c1ab4(&local_c8,__s1,__s1 + sVar5);
  local_b0 = (void *)0x0;
  local_ac = (void *)0x0;
  local_a8 = 0;
  local_a4 = 0;
  FUN_003c83d4(&local_c8);
  local_50 = local_48;
  FUN_003c1ab4(&local_50,param_1[1],param_1[2] + param_1[1]);
  piVar2 = (int *)param_1[7];
  local_f0 = (int *)param_1[8];
  uVar14 = (int)local_f0 - (int)piVar2;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
  local_30 = (undefined4 *)0x0;
  if (uVar9 == 0) {
    local_100 = (int *)0x0;
  }
  else {
    if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_100 = operator_new(uVar14);
    piVar2 = (int *)param_1[7];
    local_f0 = (int *)param_1[8];
  }
  local_30 = (undefined4 *)(uVar14 + (int)local_100);
  local_38 = local_100;
  local_34 = local_100;
  if (piVar2 == local_f0) {
    local_104 = local_100;
  }
  else {
    piVar26 = local_100 + 2;
    local_104 = local_100;
    do {
      if (local_104 != (int *)0x0) {
        piVar26[-2] = (int)piVar26;
        FUN_003c1ab4(local_104,*piVar2,piVar2[1] + *piVar2);
        iVar1 = piVar2[6];
        iVar15 = piVar2[7];
        piVar26[4] = 0;
        piVar26[5] = 0;
        uVar14 = iVar15 - iVar1;
        piVar26[6] = 0;
        uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
        if (uVar9 == 0) {
          local_fc = (int *)0x0;
        }
        else {
          if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_fc = operator_new(uVar14);
        }
        piVar26[4] = (int)local_fc;
        piVar26[6] = uVar14 + (int)local_fc;
        piVar26[5] = (int)local_fc;
        piVar7 = (int *)piVar2[7];
        piVar10 = (int *)piVar2[6];
        if (piVar10 != piVar7) {
          do {
            if (local_fc != (int *)0x0) {
              iVar1 = piVar10[1];
              *local_fc = (int)(local_fc + 2);
              FUN_003c1ab4(local_fc,*piVar10,iVar1 + *piVar10);
              iVar1 = piVar10[6];
              iVar15 = piVar10[7];
              local_fc[6] = 0;
              local_fc[7] = 0;
              local_fc[8] = 0;
              uVar14 = iVar15 - iVar1;
              uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
              pvVar6 = (void *)0x0;
              if (uVar9 != 0) {
                if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pvVar6 = operator_new(uVar14);
              }
              local_fc[6] = (int)pvVar6;
              local_fc[8] = uVar14 + (int)pvVar6;
              local_fc[7] = (int)pvVar6;
              iVar15 = piVar10[7];
              for (iVar1 = piVar10[6]; iVar1 != iVar15; iVar1 = iVar1 + 0x2c) {
                if (pvVar6 != (void *)0x0) {
                  FUN_0018fa90(pvVar6,iVar1);
                  *(undefined4 *)((int)pvVar6 + 0x28) = *(undefined4 *)(iVar1 + 0x28);
                }
                pvVar6 = (void *)((int)pvVar6 + 0x2c);
              }
              iVar1 = piVar10[9];
              iVar15 = piVar10[10];
              local_fc[7] = (int)pvVar6;
              *(char *)(local_fc + 9) = (char)iVar1;
              local_fc[10] = iVar15;
            }
            piVar10 = piVar10 + 0xb;
            local_fc = local_fc + 0xb;
          } while (piVar7 != piVar10);
        }
        iVar1 = piVar2[9];
        iVar15 = piVar2[10];
        piVar26[5] = (int)local_fc;
        *(char *)(piVar26 + 7) = (char)iVar1;
        piVar26[8] = iVar15;
      }
      piVar2 = piVar2 + 0xb;
      piVar26 = piVar26 + 0xb;
      local_104 = local_104 + 0xb;
    } while (local_f0 != piVar2);
  }
  local_2c = *(undefined1 *)(param_1 + 10);
  local_34 = local_104;
  if ((((local_4c != (undefined4 *)0x0) && (*(char *)((int)local_50 + ((int)local_4c - 1U)) != '/'))
      && (local_c4 != 0)) && (*local_c8 != '/')) {
    uVar9 = (int)local_4c + 1;
    if (local_50 == local_48) {
      local_48[0] = 0xf;
    }
    if (local_48[0] < uVar9) {
      std::__cxx11::string::_M_mutate((uint)&local_50,(uint)local_4c,(char *)0x0,0);
    }
    *(undefined1 *)((int)local_50 + (int)local_4c) = 0x2f;
    *(undefined1 *)((int)local_50 + uVar9) = 0;
    local_4c = (undefined4 *)uVar9;
  }
  std::__cxx11::string::_M_append((char *)&local_50,(uint)local_c8);
  FUN_003c83d4(&local_50);
  local_a0 = auStack_98;
  FUN_003c1ab4(&local_a0,local_50,(int)local_4c + (int)local_50);
  uVar14 = (int)local_34 - (int)local_38;
  local_88 = (int *)0x0;
  local_84 = (int *)0x0;
  uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
  local_80 = 0;
  local_104 = (int *)0x0;
  if (uVar9 != 0) {
    if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_104 = operator_new(uVar14);
  }
  piVar2 = local_34;
  local_80 = uVar14 + (int)local_104;
  local_88 = local_104;
  local_84 = local_104;
  if (local_34 == local_38) {
    local_7c = local_2c;
  }
  else {
    piVar7 = local_104 + 2;
    piVar26 = local_38;
    do {
      if (local_104 != (int *)0x0) {
        piVar7[-2] = (int)piVar7;
        FUN_003c1ab4(local_104,*piVar26,piVar26[1] + *piVar26);
        iVar1 = piVar26[6];
        iVar15 = piVar26[7];
        piVar7[4] = 0;
        piVar7[5] = 0;
        uVar14 = iVar15 - iVar1;
        piVar7[6] = 0;
        uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
        if (uVar9 == 0) {
          local_100 = (int *)0x0;
        }
        else {
          if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_100 = operator_new(uVar14);
        }
        piVar7[4] = (int)local_100;
        piVar7[6] = uVar14 + (int)local_100;
        piVar7[5] = (int)local_100;
        piVar10 = (int *)piVar26[7];
        piVar11 = (int *)piVar26[6];
        if (piVar11 != piVar10) {
          do {
            if (local_100 != (int *)0x0) {
              iVar1 = piVar11[1];
              *local_100 = (int)(local_100 + 2);
              FUN_003c1ab4(local_100,*piVar11,iVar1 + *piVar11);
              iVar1 = piVar11[6];
              iVar15 = piVar11[7];
              local_100[6] = 0;
              local_100[7] = 0;
              local_100[8] = 0;
              uVar14 = iVar15 - iVar1;
              uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
              if (uVar9 == 0) {
                local_fc = (void *)0x0;
              }
              else {
                if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_fc = operator_new(uVar14);
              }
              local_100[6] = (int)local_fc;
              local_100[8] = uVar14 + (int)local_fc;
              local_100[7] = (int)local_fc;
              iVar1 = piVar11[6];
              iVar15 = piVar11[7];
              if (iVar1 != iVar15) {
                do {
                  if (local_fc != (void *)0x0) {
                    FUN_0018fa90(local_fc,iVar1);
                    *(undefined4 *)((int)local_fc + 0x28) = *(undefined4 *)(iVar1 + 0x28);
                  }
                  iVar1 = iVar1 + 0x2c;
                  local_fc = (int *)((int)local_fc + 0x2c);
                } while (iVar15 != iVar1);
              }
              iVar1 = piVar11[9];
              iVar15 = piVar11[10];
              local_100[7] = (int)local_fc;
              *(char *)(local_100 + 9) = (char)iVar1;
              local_100[10] = iVar15;
            }
            piVar11 = piVar11 + 0xb;
            local_100 = local_100 + 0xb;
          } while (piVar10 != piVar11);
        }
        iVar1 = piVar26[9];
        iVar15 = piVar26[10];
        piVar7[5] = (int)local_100;
        *(char *)(piVar7 + 7) = (char)iVar1;
        piVar7[8] = iVar15;
      }
      piVar10 = local_34;
      piVar26 = piVar26 + 0xb;
      piVar7 = piVar7 + 0xb;
      local_104 = local_104 + 0xb;
    } while (piVar2 != piVar26);
    local_7c = local_2c;
    local_84 = local_104;
    if (local_34 != local_38) {
      local_104 = local_38 + 2;
      local_f0 = local_38;
      do {
        local_f8 = (undefined4 *)local_104[4];
        local_fc = (int *)local_104[5];
        if (local_f8 != local_fc) {
          local_100 = (int *)((int)local_f8 + 8);
          do {
            pvVar6 = *(void **)((int)local_100 + 0x10);
            pvVar27 = *(void **)((int)local_100 + 0x14);
            if (pvVar6 != pvVar27) {
              pvVar25 = (void *)((int)pvVar6 + 8);
              do {
                pvVar23 = *(void **)((int)pvVar25 + 0x10);
                pvVar28 = *(void **)((int)pvVar25 + 0x14);
                if (pvVar23 != pvVar28) {
                  pvVar20 = (void *)((int)pvVar23 + 8);
                  do {
                    pvVar18 = *(void **)((int)pvVar20 + 0x14);
                    pvVar22 = *(void **)((int)pvVar20 + 0x10);
                    if (*(void **)((int)pvVar20 + 0x10) != pvVar18) {
                      do {
                        pvVar16 = (void *)((int)pvVar22 + 0x2c);
                        FUN_0004dfb4(pvVar22);
                        pvVar22 = pvVar16;
                      } while (pvVar18 != pvVar16);
                      pvVar18 = *(void **)((int)pvVar20 + 0x10);
                    }
                    if (pvVar18 != (void *)0x0) {
                      operator_delete(pvVar18);
                    }
                    if (*(void **)((int)pvVar20 + -8) != pvVar20) {
                      operator_delete(*(void **)((int)pvVar20 + -8));
                    }
                    pvVar23 = (void *)((int)pvVar23 + 0x2c);
                    pvVar20 = (void *)((int)pvVar20 + 0x2c);
                  } while (pvVar28 != pvVar23);
                  pvVar28 = *(void **)((int)pvVar25 + 0x10);
                }
                if (pvVar28 != (void *)0x0) {
                  operator_delete(pvVar28);
                }
                if (*(void **)((int)pvVar25 + -8) != pvVar25) {
                  operator_delete(*(void **)((int)pvVar25 + -8));
                }
                pvVar6 = (void *)((int)pvVar6 + 0x2c);
                pvVar25 = (void *)((int)pvVar25 + 0x2c);
              } while (pvVar27 != pvVar6);
              pvVar27 = *(void **)((int)local_100 + 0x10);
            }
            if (pvVar27 != (void *)0x0) {
              operator_delete(pvVar27);
            }
            if (*(void **)((int)local_100 + -8) != local_100) {
              operator_delete(*(void **)((int)local_100 + -8));
            }
            local_100 = (int *)((int)local_100 + 0x2c);
            local_f8 = (undefined4 *)((int)local_f8 + 0x2c);
          } while (local_fc != local_f8);
          local_fc = (int *)local_104[4];
        }
        if (local_fc != (void *)0x0) {
          operator_delete(local_fc);
        }
        if ((int *)local_104[-2] != local_104) {
          operator_delete((int *)local_104[-2]);
        }
        local_104 = local_104 + 0xb;
        local_f0 = local_f0 + 0xb;
      } while (local_f0 != piVar10);
    }
  }
  if (local_38 != (int *)0x0) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  local_78 = local_70;
  FUN_003c1ab4(&local_78,local_a0,local_a0 + local_9c);
  uVar14 = (int)local_84 - (int)local_88;
  local_60 = (undefined4 *)0x0;
  local_5c = (undefined4 *)0x0;
  uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
  local_58 = 0;
  puVar13 = (undefined4 *)0x0;
  if (uVar9 != 0) {
    if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar13 = operator_new(uVar14);
  }
  piVar2 = local_84;
  local_58 = uVar14 + (int)puVar13;
  local_104 = puVar13;
  local_60 = puVar13;
  if (local_84 != local_88) {
    puVar12 = puVar13 + 2;
    piVar26 = local_88;
    local_5c = puVar13;
    do {
      if (local_104 != (undefined4 *)0x0) {
        puVar12[-2] = puVar12;
        FUN_003c1ab4(local_104,*piVar26,piVar26[1] + *piVar26);
        iVar1 = piVar26[6];
        iVar15 = piVar26[7];
        puVar12[4] = 0;
        puVar12[5] = 0;
        uVar14 = iVar15 - iVar1;
        puVar12[6] = 0;
        uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
        if (uVar9 == 0) {
          local_100 = (int *)0x0;
        }
        else {
          if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_100 = operator_new(uVar14);
        }
        puVar12[4] = local_100;
        puVar12[6] = uVar14 + (int)local_100;
        puVar12[5] = local_100;
        piVar7 = (int *)piVar26[7];
        piVar10 = (int *)piVar26[6];
        if (piVar10 != piVar7) {
          do {
            if (local_100 != (int *)0x0) {
              iVar1 = piVar10[1];
              *local_100 = (int)(local_100 + 2);
              FUN_003c1ab4(local_100,*piVar10,iVar1 + *piVar10);
              iVar1 = piVar10[6];
              iVar15 = piVar10[7];
              local_100[6] = 0;
              local_100[7] = 0;
              local_100[8] = 0;
              uVar14 = iVar15 - iVar1;
              uVar9 = ((int)uVar14 >> 2) * -0x45d1745d;
              if (uVar9 == 0) {
                local_fc = (void *)0x0;
              }
              else {
                if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_fc = operator_new(uVar14);
              }
              local_100[6] = (int)local_fc;
              local_100[8] = uVar14 + (int)local_fc;
              local_100[7] = (int)local_fc;
              iVar1 = piVar10[6];
              iVar15 = piVar10[7];
              if (iVar1 != iVar15) {
                do {
                  if (local_fc != (void *)0x0) {
                    FUN_0018fa90(local_fc,iVar1);
                    *(undefined4 *)((int)local_fc + 0x28) = *(undefined4 *)(iVar1 + 0x28);
                  }
                  iVar1 = iVar1 + 0x2c;
                  local_fc = (int *)((int)local_fc + 0x2c);
                } while (iVar15 != iVar1);
              }
              iVar1 = piVar10[9];
              iVar15 = piVar10[10];
              local_100[7] = (int)local_fc;
              *(char *)(local_100 + 9) = (char)iVar1;
              local_100[10] = iVar15;
            }
            piVar10 = piVar10 + 0xb;
            local_100 = local_100 + 0xb;
          } while (piVar7 != piVar10);
        }
        iVar1 = piVar26[9];
        iVar15 = piVar26[10];
        puVar12[5] = local_100;
        *(char *)(puVar12 + 7) = (char)iVar1;
        puVar12[8] = iVar15;
      }
      piVar26 = piVar26 + 0xb;
      puVar12 = puVar12 + 0xb;
      local_104 = local_104 + 0xb;
    } while (piVar2 != piVar26);
  }
  local_54 = local_7c;
  puVar12 = (undefined4 *)param_1[0xb];
  local_5c = local_104;
  if (local_78 == local_70) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0xb));
  }
  else {
    if (puVar12 == param_1 + 0xd) {
      param_1[0xb] = local_78;
      param_1[0xc] = local_74;
      param_1[0xd] = local_70[0];
    }
    else {
      param_1[0xb] = local_78;
      param_1[0xc] = local_74;
      uVar4 = param_1[0xd];
      param_1[0xd] = local_70[0];
      if (puVar12 != (undefined4 *)0x0) {
        local_78 = puVar12;
        local_70[0] = uVar4;
        goto LAB_003c3340;
      }
    }
    local_78 = local_70;
  }
LAB_003c3340:
  local_f8 = local_70;
  local_74 = 0;
  *(undefined1 *)local_78 = 0;
  puVar24 = (undefined4 *)param_1[0x11];
  puVar21 = (undefined4 *)param_1[0x12];
  bVar29 = puVar24 != puVar21;
  param_1[0x11] = local_60;
  puVar12 = param_1;
  if (bVar29) {
    puVar12 = puVar24 + 2;
  }
  param_1[0x12] = local_5c;
  param_1[0x13] = local_58;
  puVar19 = param_1;
  if (bVar29) {
    puVar19 = puVar24;
  }
  local_60 = (void *)0x0;
  if (bVar29) {
    puVar13 = puVar19;
  }
  local_5c = (void *)0x0;
  local_58 = 0;
  while (bVar29) {
    pvVar27 = (void *)puVar12[5];
    pvVar6 = (void *)puVar12[4];
    if ((void *)puVar12[4] != pvVar27) {
      do {
        pvVar25 = (void *)((int)pvVar6 + 0x2c);
        FUN_0004dfb4(pvVar6);
        pvVar6 = pvVar25;
      } while (pvVar27 != pvVar25);
      pvVar27 = (void *)puVar12[4];
    }
    if (pvVar27 != (void *)0x0) {
      operator_delete(pvVar27);
    }
    if ((undefined4 *)puVar12[-2] != puVar12) {
      operator_delete((undefined4 *)puVar12[-2]);
    }
    puVar13 = puVar13 + 0xb;
    puVar12 = puVar12 + 0xb;
    bVar29 = puVar21 != puVar13;
  }
  if (puVar24 != (undefined4 *)0x0) {
    operator_delete(puVar24);
  }
  local_74 = 0;
  *(undefined1 *)(param_1 + 0x14) = local_54;
  *(undefined1 *)local_78 = 0;
  FUN_003c83d4(&local_78);
  puVar13 = local_5c;
  local_ec = local_60;
  local_fc = local_5c;
  if (local_60 != local_5c) {
    local_104 = (int *)((int)local_60 + 8);
    do {
      local_f0 = *(int **)((int)local_104 + 0x10);
      local_f4 = *(int **)((int)local_104 + 0x14);
      if (local_f0 != local_f4) {
        local_100 = (int *)((int)local_f0 + 8);
        do {
          pvVar6 = *(void **)((int)local_100 + 0x10);
          pvVar27 = *(void **)((int)local_100 + 0x14);
          if (pvVar6 != pvVar27) {
            pvVar25 = (void *)((int)pvVar6 + 8);
            do {
              pvVar23 = *(void **)((int)pvVar25 + 0x10);
              pvVar28 = *(void **)((int)pvVar25 + 0x14);
              if (pvVar23 != pvVar28) {
                pvVar20 = (void *)((int)pvVar23 + 8);
                do {
                  pvVar18 = *(void **)((int)pvVar20 + 0x14);
                  pvVar22 = *(void **)((int)pvVar20 + 0x10);
                  if (*(void **)((int)pvVar20 + 0x10) != pvVar18) {
                    do {
                      pvVar16 = (void *)((int)pvVar22 + 0x2c);
                      FUN_0004dfb4(pvVar22);
                      pvVar22 = pvVar16;
                    } while (pvVar18 != pvVar16);
                    pvVar18 = *(void **)((int)pvVar20 + 0x10);
                  }
                  if (pvVar18 != (void *)0x0) {
                    operator_delete(pvVar18);
                  }
                  if (pvVar20 != *(void **)((int)pvVar20 + -8)) {
                    operator_delete(*(void **)((int)pvVar20 + -8));
                  }
                  pvVar23 = (void *)((int)pvVar23 + 0x2c);
                  pvVar20 = (void *)((int)pvVar20 + 0x2c);
                } while (pvVar28 != pvVar23);
                pvVar28 = *(void **)((int)pvVar25 + 0x10);
              }
              if (pvVar28 != (void *)0x0) {
                operator_delete(pvVar28);
              }
              if (pvVar25 != *(void **)((int)pvVar25 + -8)) {
                operator_delete(*(void **)((int)pvVar25 + -8));
              }
              pvVar6 = (void *)((int)pvVar6 + 0x2c);
              pvVar25 = (void *)((int)pvVar25 + 0x2c);
            } while (pvVar27 != pvVar6);
            pvVar27 = *(void **)((int)local_100 + 0x10);
          }
          if (pvVar27 != (void *)0x0) {
            operator_delete(pvVar27);
          }
          if (local_100 != *(void **)((int)local_100 + -8)) {
            operator_delete(*(void **)((int)local_100 + -8));
          }
          local_100 = (int *)((int)local_100 + 0x2c);
          local_f0 = (int *)((int)local_f0 + 0x2c);
        } while (local_f4 != local_f0);
        local_f4 = *(int **)((int)local_104 + 0x10);
      }
      if (local_f4 != (void *)0x0) {
        operator_delete(local_f4);
      }
      if (local_104 != *(void **)((int)local_104 + -8)) {
        operator_delete(*(void **)((int)local_104 + -8));
      }
      local_104 = (int *)((int)local_104 + 0x2c);
      local_ec = (void *)((int)local_ec + 0x2c);
    } while (puVar13 != local_ec);
    local_fc = local_60;
  }
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  if (local_78 != local_f8) {
    operator_delete(local_78);
  }
  piVar2 = local_84;
  local_f4 = local_88;
  local_fc = local_84;
  if (local_88 != local_84) {
    local_100 = local_88 + 2;
    do {
      local_f0 = (int *)local_100[4];
      local_f8 = (undefined4 *)local_100[5];
      if (local_f0 != local_f8) {
        local_104 = (int *)((int)local_f0 + 8);
        do {
          pvVar6 = *(void **)((int)local_104 + 0x10);
          pvVar27 = *(void **)((int)local_104 + 0x14);
          if (pvVar6 != pvVar27) {
            pvVar25 = (void *)((int)pvVar6 + 8);
            do {
              pvVar23 = *(void **)((int)pvVar25 + 0x10);
              pvVar28 = *(void **)((int)pvVar25 + 0x14);
              if (pvVar23 != pvVar28) {
                pvVar20 = (void *)((int)pvVar23 + 8);
                do {
                  pvVar18 = *(void **)((int)pvVar20 + 0x14);
                  pvVar22 = *(void **)((int)pvVar20 + 0x10);
                  if (*(void **)((int)pvVar20 + 0x10) != pvVar18) {
                    do {
                      pvVar16 = (void *)((int)pvVar22 + 0x2c);
                      FUN_0004dfb4(pvVar22);
                      pvVar22 = pvVar16;
                    } while (pvVar18 != pvVar16);
                    pvVar18 = *(void **)((int)pvVar20 + 0x10);
                  }
                  if (pvVar18 != (void *)0x0) {
                    operator_delete(pvVar18);
                  }
                  if (*(void **)((int)pvVar20 + -8) != pvVar20) {
                    operator_delete(*(void **)((int)pvVar20 + -8));
                  }
                  pvVar23 = (void *)((int)pvVar23 + 0x2c);
                  pvVar20 = (void *)((int)pvVar20 + 0x2c);
                } while (pvVar28 != pvVar23);
                pvVar28 = *(void **)((int)pvVar25 + 0x10);
              }
              if (pvVar28 != (void *)0x0) {
                operator_delete(pvVar28);
              }
              if (pvVar25 != *(void **)((int)pvVar25 + -8)) {
                operator_delete(*(void **)((int)pvVar25 + -8));
              }
              pvVar6 = (void *)((int)pvVar6 + 0x2c);
              pvVar25 = (void *)((int)pvVar25 + 0x2c);
            } while (pvVar27 != pvVar6);
            pvVar27 = *(void **)((int)local_104 + 0x10);
          }
          if (pvVar27 != (void *)0x0) {
            operator_delete(pvVar27);
          }
          if (*(void **)((int)local_104 + -8) != local_104) {
            operator_delete(*(void **)((int)local_104 + -8));
          }
          local_104 = (int *)((int)local_104 + 0x2c);
          local_f0 = (int *)((int)local_f0 + 0x2c);
        } while (local_f8 != local_f0);
        local_f8 = (undefined4 *)local_100[4];
      }
      if (local_f8 != (void *)0x0) {
        operator_delete(local_f8);
      }
      if (local_100 != (int *)local_100[-2]) {
        operator_delete((int *)local_100[-2]);
      }
      local_100 = local_100 + 0xb;
      local_f4 = local_f4 + 0xb;
    } while (piVar2 != local_f4);
    local_fc = local_88;
  }
  if (local_fc != (int *)0x0) {
    operator_delete(local_fc);
  }
  if (local_a0 != auStack_98) {
    operator_delete(local_a0);
  }
  pvVar6 = local_ac;
  local_f4 = local_b0;
  local_fc = local_ac;
  if (local_b0 != local_ac) {
    local_100 = (int *)((int)local_b0 + 8);
    do {
      local_f0 = *(int **)((int)local_100 + 0x10);
      local_f8 = *(undefined4 **)((int)local_100 + 0x14);
      if (local_f0 != local_f8) {
        local_104 = (int *)((int)local_f0 + 8);
        do {
          pvVar27 = *(void **)((int)local_104 + 0x10);
          pvVar25 = *(void **)((int)local_104 + 0x14);
          if (pvVar27 != pvVar25) {
            pvVar23 = (void *)((int)pvVar27 + 8);
            do {
              pvVar28 = *(void **)((int)pvVar23 + 0x10);
              pvVar20 = *(void **)((int)pvVar23 + 0x14);
              if (pvVar28 != pvVar20) {
                pvVar22 = (void *)((int)pvVar28 + 8);
                do {
                  pvVar16 = *(void **)((int)pvVar22 + 0x14);
                  pvVar18 = *(void **)((int)pvVar22 + 0x10);
                  if (*(void **)((int)pvVar22 + 0x10) != pvVar16) {
                    do {
                      pvVar17 = (void *)((int)pvVar18 + 0x2c);
                      FUN_0004dfb4(pvVar18);
                      pvVar18 = pvVar17;
                    } while (pvVar16 != pvVar17);
                    pvVar16 = *(void **)((int)pvVar22 + 0x10);
                  }
                  if (pvVar16 != (void *)0x0) {
                    operator_delete(pvVar16);
                  }
                  if (pvVar22 != *(void **)((int)pvVar22 + -8)) {
                    operator_delete(*(void **)((int)pvVar22 + -8));
                  }
                  pvVar28 = (void *)((int)pvVar28 + 0x2c);
                  pvVar22 = (void *)((int)pvVar22 + 0x2c);
                } while (pvVar20 != pvVar28);
                pvVar20 = *(void **)((int)pvVar23 + 0x10);
              }
              if (pvVar20 != (void *)0x0) {
                operator_delete(pvVar20);
              }
              if (pvVar23 != *(void **)((int)pvVar23 + -8)) {
                operator_delete(*(void **)((int)pvVar23 + -8));
              }
              pvVar27 = (void *)((int)pvVar27 + 0x2c);
              pvVar23 = (void *)((int)pvVar23 + 0x2c);
            } while (pvVar25 != pvVar27);
            pvVar25 = *(void **)((int)local_104 + 0x10);
          }
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
          if (local_104 != *(void **)((int)local_104 + -8)) {
            operator_delete(*(void **)((int)local_104 + -8));
          }
          local_104 = (int *)((int)local_104 + 0x2c);
          local_f0 = (int *)((int)local_f0 + 0x2c);
        } while (local_f8 != local_f0);
        local_f8 = *(undefined4 **)((int)local_100 + 0x10);
      }
      if (local_f8 != (void *)0x0) {
        operator_delete(local_f8);
      }
      if (*(void **)((int)local_100 + -8) != local_100) {
        operator_delete(*(void **)((int)local_100 + -8));
      }
      local_100 = (int *)((int)local_100 + 0x2c);
      local_f4 = (int *)((int)local_f4 + 0x2c);
    } while (pvVar6 != local_f4);
    local_fc = local_b0;
  }
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  if (pdVar3->d_type < 0xd) {
    uVar8 = (&DAT_0041c3c0)[pdVar3->d_type];
  }
  else {
    uVar8 = 0;
  }
  *(undefined1 *)(param_1 + 0x15) = uVar8;
  return 1;
}

