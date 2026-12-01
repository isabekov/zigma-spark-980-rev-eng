// rea decompile_all
// name: FUN_003c5340
// address: 0x3c5340
// body: available
// range: 0x3c5340-0x3c5903 inclusive
// range: 0x3c5912-0x3c5959 inclusive
// range: 0x3c5970-0x3c59c5 inclusive
// range: 0x3c5a6e-0x3c5a71 inclusive
// range: 0x3c5a7a-0x3c5a83 inclusive
// range: 0x3c5aa0-0x3c5aa7 inclusive
// range: 0x3c5aaa-0x3c5b37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c5956 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c5a6e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c5a80 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c5aa0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003c58c8) */
/* WARNING: Removing unreachable block (ram,0x003c58d4) */

int * FUN_003c5340(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  DIR *pDVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  uint uVar12;
  void *pvVar13;
  int iVar14;
  void *pvVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  int local_f4;
  void *local_f0;
  int *local_ec;
  int *local_e4;
  int *local_e0;
  void *local_dc;
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  void *local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int local_8c;
  int local_88;
  int *local_84;
  DIR *local_80;
  undefined1 *local_7c [2];
  undefined1 auStack_74 [16];
  void *local_64;
  void *local_60;
  int local_5c;
  undefined1 local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined1 local_4c [16];
  void *local_3c;
  void *local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2c;
  
  *(char *)(param_1 + 2) = (char)param_3;
  *(undefined1 *)((int)param_1 + 9) = 1;
  *param_1 = 0;
  param_1[1] = 0;
  pDVar3 = opendir((char *)*param_2);
  if (pDVar3 == (DIR *)0x0) {
    piVar8 = __errno_location();
    pDVar3 = (DIR *)*piVar8;
    if ((pDVar3 != (DIR *)0xd) || (-1 < param_3 << 0x1e)) {
      if (param_4 != (int *)0x0) {
        iVar14 = std::_V2::generic_category();
        param_4[1] = iVar14;
        *param_4 = (int)pDVar3;
        return param_1;
      }
      uVar5 = __cxa_allocate_exception(0x78);
      FUN_0001c054(local_c0,"recursive directory iterator cannot open directory");
      local_7c[0] = (undefined1 *)std::_V2::generic_category();
      local_80 = pDVar3;
      FUN_003c224c(uVar5,local_c0,param_2,pDVar3,local_7c[0]);
      if (local_c0[0] != auStack_b8) {
        operator_delete(local_c0[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar5,&DAT_004670d0,FUN_003c7db8 + 1);
    }
    if (param_4 != (int *)0x0) {
      iVar14 = std::_V2::system_category();
      param_4[1] = iVar14;
      *param_4 = 0;
      return param_1;
    }
  }
  else {
    piVar4 = operator_new(0x34);
    piVar4[1] = 1;
    piVar4[2] = 1;
    *piVar4 = (int)&DAT_00467070;
    memset(piVar4 + 3,0,0x28);
    local_a8 = (void *)0x0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = (int *)0x0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = (int *)0x0;
    FUN_003c5270(&local_a8,0);
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[8] = 0;
    piVar4[9] = 0;
    piVar4[10] = 0;
    piVar4[0xb] = 0;
    piVar4[0xc] = 0;
    FUN_003c5270(piVar4 + 3,0);
    pvVar6 = (void *)0x0;
    iVar14 = local_a0;
    iVar17 = local_98;
    piVar18 = local_94;
    iVar22 = local_90;
    iVar20 = local_8c;
    piVar23 = local_84;
    piVar8 = local_94;
    piVar1 = local_84;
    iVar21 = local_8c;
    iVar16 = local_90;
    piVar2 = local_94;
    iVar10 = local_98;
    iVar7 = local_a0;
    if (local_a8 != (void *)0x0) {
      iVar14 = piVar4[5];
      iVar16 = piVar4[6];
      iVar17 = piVar4[7];
      piVar18 = (int *)piVar4[8];
      piVar4[5] = local_a0;
      piVar4[6] = local_9c;
      piVar4[7] = local_98;
      piVar4[8] = (int)local_94;
      iVar10 = piVar4[0xb];
      iVar20 = piVar4[10];
      piVar23 = (int *)piVar4[0xc];
      iVar22 = piVar4[9];
      piVar4[9] = local_90;
      piVar4[10] = local_8c;
      piVar4[0xb] = local_88;
      piVar4[0xc] = (int)local_84;
      iVar7 = piVar4[4];
      pvVar6 = (void *)piVar4[3];
      piVar4[3] = (int)local_a8;
      piVar4[4] = local_a4;
      local_a4 = iVar7;
      local_9c = iVar16;
      local_88 = iVar10;
      piVar8 = piVar18;
      piVar1 = piVar23;
      iVar21 = iVar20;
      iVar16 = iVar22;
      piVar2 = piVar18;
      iVar10 = iVar17;
      iVar7 = iVar14;
    }
    while( true ) {
      local_a0 = iVar7;
      local_98 = iVar10;
      local_94 = piVar2;
      local_90 = iVar16;
      local_8c = iVar21;
      local_84 = piVar1;
      local_a8 = pvVar6;
      piVar1 = local_84;
      iVar21 = local_8c;
      iVar16 = local_90;
      piVar2 = local_94;
      iVar10 = local_98;
      iVar7 = local_a0;
      piVar8 = piVar8 + 1;
      local_8c = iVar20;
      if (local_84 <= piVar8) break;
      iVar19 = *piVar8;
      pvVar13 = (void *)(iVar19 + 0xc);
      local_a0 = iVar14;
      local_98 = iVar17;
      local_94 = piVar18;
      local_90 = iVar22;
      local_84 = piVar23;
      do {
        if (*(DIR **)((int)pvVar13 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar13 + -0xc));
        }
        pvVar15 = *(void **)((int)pvVar13 + 0x3c);
        pvVar6 = *(void **)((int)pvVar13 + 0x38);
        if (*(void **)((int)pvVar13 + 0x38) != pvVar15) {
          do {
            pvVar11 = (void *)((int)pvVar6 + 0x2c);
            FUN_0004dfb4(pvVar6);
            pvVar6 = pvVar11;
          } while (pvVar15 != pvVar11);
          pvVar15 = *(void **)((int)pvVar13 + 0x38);
        }
        if (pvVar15 != (void *)0x0) {
          operator_delete(pvVar15);
        }
        if (*(void **)((int)pvVar13 + 0x20) != (void *)((int)pvVar13 + 0x28)) {
          operator_delete(*(void **)((int)pvVar13 + 0x20));
        }
        pvVar15 = *(void **)((int)pvVar13 + 0x14);
        pvVar6 = *(void **)((int)pvVar13 + 0x10);
        if (*(void **)((int)pvVar13 + 0x10) != pvVar15) {
          do {
            pvVar11 = (void *)((int)pvVar6 + 0x2c);
            FUN_0004dfb4(pvVar6);
            pvVar6 = pvVar11;
          } while (pvVar15 != pvVar11);
          pvVar15 = *(void **)((int)pvVar13 + 0x10);
        }
        if (pvVar15 != (void *)0x0) {
          operator_delete(pvVar15);
        }
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        pvVar13 = (void *)((int)pvVar13 + 0x58);
        pvVar6 = local_a8;
        iVar14 = local_a0;
        iVar17 = local_98;
        piVar18 = local_94;
        iVar22 = local_90;
        iVar20 = local_8c;
        piVar23 = local_84;
      } while ((void *)(iVar19 + 0x1c4) != pvVar13);
    }
    if (local_84 == local_94) {
      bVar24 = local_90 != local_a0;
      local_98 = iVar17;
      local_94 = piVar18;
      local_90 = iVar22;
      local_84 = piVar23;
      if (bVar24) {
        pvVar6 = (void *)(local_a0 + 0xc);
        iVar20 = local_a0;
        local_a0 = iVar14;
        do {
          if (*(DIR **)((int)pvVar6 + -0xc) != (DIR *)0x0) {
            closedir(*(DIR **)((int)pvVar6 + -0xc));
          }
          pvVar15 = *(void **)((int)pvVar6 + 0x3c);
          pvVar13 = *(void **)((int)pvVar6 + 0x38);
          if (*(void **)((int)pvVar6 + 0x38) != pvVar15) {
            do {
              pvVar11 = (void *)((int)pvVar13 + 0x2c);
              FUN_0004dfb4(pvVar13);
              pvVar13 = pvVar11;
            } while (pvVar15 != pvVar11);
            pvVar15 = *(void **)((int)pvVar6 + 0x38);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)pvVar6 + 0x20) != (void *)(iVar20 + 0x34)) {
            operator_delete(*(void **)((int)pvVar6 + 0x20));
          }
          pvVar15 = *(void **)((int)pvVar6 + 0x14);
          pvVar13 = *(void **)((int)pvVar6 + 0x10);
          if (*(void **)((int)pvVar6 + 0x10) != pvVar15) {
            do {
              pvVar11 = (void *)((int)pvVar13 + 0x2c);
              FUN_0004dfb4(pvVar13);
              pvVar13 = pvVar11;
            } while (pvVar15 != pvVar11);
            pvVar15 = *(void **)((int)pvVar6 + 0x10);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)pvVar6 + -8) != pvVar6) {
            operator_delete(*(void **)((int)pvVar6 + -8));
          }
          iVar20 = iVar20 + 0x58;
          pvVar6 = (void *)((int)pvVar6 + 0x58);
          iVar14 = local_a0;
        } while (iVar20 != iVar16);
      }
    }
    else {
      bVar24 = local_98 != local_a0;
      local_98 = iVar17;
      local_94 = piVar18;
      local_90 = iVar22;
      local_84 = piVar23;
      if (bVar24) {
        pvVar6 = (void *)(local_a0 + 0xc);
        iVar20 = local_a0;
        local_a0 = iVar14;
        do {
          if (*(DIR **)((int)pvVar6 + -0xc) != (DIR *)0x0) {
            closedir(*(DIR **)((int)pvVar6 + -0xc));
          }
          pvVar15 = *(void **)((int)pvVar6 + 0x3c);
          pvVar13 = *(void **)((int)pvVar6 + 0x38);
          if (*(void **)((int)pvVar6 + 0x38) != pvVar15) {
            do {
              pvVar11 = (void *)((int)pvVar13 + 0x2c);
              FUN_0004dfb4(pvVar13);
              pvVar13 = pvVar11;
            } while (pvVar15 != pvVar11);
            pvVar15 = *(void **)((int)pvVar6 + 0x38);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)pvVar6 + 0x20) != (void *)(iVar20 + 0x34)) {
            operator_delete(*(void **)((int)pvVar6 + 0x20));
          }
          pvVar15 = *(void **)((int)pvVar6 + 0x14);
          pvVar13 = *(void **)((int)pvVar6 + 0x10);
          if (*(void **)((int)pvVar6 + 0x10) != pvVar15) {
            do {
              pvVar11 = (void *)((int)pvVar13 + 0x2c);
              FUN_0004dfb4(pvVar13);
              pvVar13 = pvVar11;
            } while (pvVar15 != pvVar11);
            pvVar15 = *(void **)((int)pvVar6 + 0x10);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)pvVar6 + -8) != pvVar6) {
            operator_delete(*(void **)((int)pvVar6 + -8));
          }
          iVar20 = iVar20 + 0x58;
          pvVar6 = (void *)((int)pvVar6 + 0x58);
          iVar14 = local_a0;
        } while (iVar20 != iVar10);
      }
      local_a0 = iVar14;
      iVar14 = local_a0;
      if (iVar21 != iVar16) {
        pvVar6 = (void *)(iVar21 + 0xc);
        do {
          if (*(DIR **)((int)pvVar6 + -0xc) != (DIR *)0x0) {
            closedir(*(DIR **)((int)pvVar6 + -0xc));
          }
          pvVar15 = *(void **)((int)pvVar6 + 0x3c);
          pvVar13 = *(void **)((int)pvVar6 + 0x38);
          if (*(void **)((int)pvVar6 + 0x38) != pvVar15) {
            do {
              pvVar11 = (void *)((int)pvVar13 + 0x2c);
              FUN_0004dfb4(pvVar13);
              pvVar13 = pvVar11;
            } while (pvVar15 != pvVar11);
            pvVar15 = *(void **)((int)pvVar6 + 0x38);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)pvVar6 + 0x20) != (void *)(iVar21 + 0x34)) {
            operator_delete(*(void **)((int)pvVar6 + 0x20));
          }
          pvVar15 = *(void **)((int)pvVar6 + 0x14);
          pvVar13 = *(void **)((int)pvVar6 + 0x10);
          if (*(void **)((int)pvVar6 + 0x10) != pvVar15) {
            do {
              pvVar11 = (void *)((int)pvVar13 + 0x2c);
              FUN_0004dfb4(pvVar13);
              pvVar13 = pvVar11;
            } while (pvVar15 != pvVar11);
            pvVar15 = *(void **)((int)pvVar6 + 0x10);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)pvVar6 + -8) != pvVar6) {
            operator_delete(*(void **)((int)pvVar6 + -8));
          }
          iVar21 = iVar21 + 0x58;
          pvVar6 = (void *)((int)pvVar6 + 0x58);
          iVar14 = local_a0;
        } while (iVar21 != iVar16);
      }
    }
    local_a0 = iVar14;
    if (local_a8 != (void *)0x0) {
      piVar18 = local_84 + 1;
      for (piVar8 = local_94; piVar8 < piVar18; piVar8 = piVar8 + 1) {
        operator_delete((void *)*piVar8);
      }
      operator_delete(local_a8);
    }
    iVar14 = (**(code **)(*piVar4 + 0x10))(piVar4,&DAT_00463afc);
    local_80 = pDVar3;
    local_7c[0] = auStack_74;
    FUN_003c1ab4(local_7c,*param_2,param_2[1] + *param_2);
    local_ec = (int *)param_2[6];
    local_e0 = (int *)param_2[7];
    uVar12 = (int)local_e0 - (int)local_ec;
    local_64 = (void *)0x0;
    local_60 = (void *)0x0;
    uVar9 = ((int)uVar12 >> 2) * -0x45d1745d;
    local_5c = 0;
    if (uVar9 == 0) {
      local_dc = (void *)0x0;
    }
    else {
      if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_dc = operator_new(uVar12);
      local_ec = (int *)param_2[6];
      local_e0 = (int *)param_2[7];
    }
    local_5c = uVar12 + (int)local_dc;
    local_64 = local_dc;
    local_60 = local_dc;
    if (local_e0 == local_ec) {
      local_f0 = local_dc;
    }
    else {
      local_f4 = (int)local_dc + 8;
      local_f0 = local_dc;
      do {
        if (local_f0 != (void *)0x0) {
          *(int *)(local_f4 + -8) = local_f4;
          FUN_003c1ab4(local_f0,*local_ec,local_ec[1] + *local_ec);
          iVar22 = local_ec[7];
          iVar17 = local_ec[6];
          *(undefined4 *)(local_f4 + 0x10) = 0;
          *(undefined4 *)(local_f4 + 0x14) = 0;
          uVar12 = iVar22 - iVar17;
          *(undefined4 *)(local_f4 + 0x18) = 0;
          uVar9 = ((int)uVar12 >> 2) * -0x45d1745d;
          if (uVar9 == 0) {
            local_e4 = (int *)0x0;
          }
          else {
            if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_e4 = operator_new(uVar12);
          }
          *(int **)(local_f4 + 0x10) = local_e4;
          *(uint *)(local_f4 + 0x18) = uVar12 + (int)local_e4;
          *(int **)(local_f4 + 0x14) = local_e4;
          piVar18 = (int *)local_ec[6];
          piVar8 = (int *)local_ec[7];
          if (piVar18 != piVar8) {
            do {
              if (local_e4 != (int *)0x0) {
                iVar17 = piVar18[1];
                *local_e4 = (int)(local_e4 + 2);
                FUN_003c1ab4(local_e4,*piVar18,iVar17 + *piVar18);
                iVar17 = piVar18[6];
                iVar22 = piVar18[7];
                local_e4[6] = 0;
                local_e4[7] = 0;
                uVar12 = iVar22 - iVar17;
                local_e4[8] = 0;
                uVar9 = ((int)uVar12 >> 2) * -0x45d1745d;
                pvVar6 = (void *)0x0;
                if (uVar9 != 0) {
                  if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  pvVar6 = operator_new(uVar12);
                }
                local_e4[6] = (int)pvVar6;
                local_e4[8] = uVar12 + (int)pvVar6;
                local_e4[7] = (int)pvVar6;
                iVar22 = piVar18[7];
                for (iVar17 = piVar18[6]; iVar17 != iVar22; iVar17 = iVar17 + 0x2c) {
                  if (pvVar6 != (void *)0x0) {
                    FUN_0018fa90(pvVar6,iVar17);
                    *(undefined4 *)((int)pvVar6 + 0x28) = *(undefined4 *)(iVar17 + 0x28);
                  }
                  pvVar6 = (void *)((int)pvVar6 + 0x2c);
                }
                iVar17 = piVar18[9];
                iVar22 = piVar18[10];
                local_e4[7] = (int)pvVar6;
                *(char *)(local_e4 + 9) = (char)iVar17;
                local_e4[10] = iVar22;
              }
              piVar18 = piVar18 + 0xb;
              local_e4 = local_e4 + 0xb;
            } while (piVar8 != piVar18);
          }
          iVar17 = local_ec[9];
          iVar22 = local_ec[10];
          *(int **)(local_f4 + 0x14) = local_e4;
          *(char *)(local_f4 + 0x1c) = (char)iVar17;
          *(int *)(local_f4 + 0x20) = iVar22;
        }
        local_f0 = (void *)((int)local_f0 + 0x2c);
        local_ec = local_ec + 0xb;
        local_f4 = local_f4 + 0x2c;
      } while (local_e0 != local_ec);
    }
    local_58 = (undefined1)param_2[9];
    local_60 = local_f0;
    local_50 = 0;
    local_4c[0] = 0;
    local_3c = (void *)0x0;
    local_38 = (void *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_54 = local_4c;
    FUN_003c4510(iVar14,&local_80);
    if (local_80 != (DIR *)0x0) {
      closedir(local_80);
    }
    pvVar6 = local_38;
    pvVar13 = local_3c;
    if (local_3c != local_38) {
      do {
        pvVar15 = (void *)((int)pvVar13 + 0x2c);
        FUN_0004dfb4(pvVar13);
        pvVar13 = pvVar15;
      } while (pvVar6 != pvVar15);
      pvVar6 = local_3c;
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    if (local_54 != local_4c) {
      operator_delete(local_54);
    }
    pvVar6 = local_60;
    pvVar13 = local_64;
    if (local_64 != local_60) {
      do {
        pvVar15 = (void *)((int)pvVar13 + 0x2c);
        FUN_0004dfb4(pvVar13);
        pvVar13 = pvVar15;
      } while (pvVar6 != pvVar15);
      pvVar6 = local_64;
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    if (local_7c[0] != auStack_74) {
      operator_delete(local_7c[0]);
    }
    iVar17 = *(int *)(iVar14 + 0x18);
    if (*(int *)(iVar14 + 0x1c) == iVar17) {
      iVar17 = *(int *)(*(int *)(iVar14 + 0x24) + -4) + 0x1b8;
    }
    iVar17 = FUN_003c2abc(iVar17 + -0x58,param_4,0);
    if (iVar17 == 0) {
      piVar8 = piVar4;
    }
    else {
      piVar8 = (int *)param_1[1];
      *param_1 = iVar14;
      param_1[1] = (int)piVar4;
      if (piVar8 == (int *)0x0) {
        return param_1;
      }
    }
    piVar18 = piVar8 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar18);
      iVar14 = *piVar18;
      bVar24 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar24);
    *piVar18 = iVar14 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar14 == 1) {
      (**(code **)(*piVar8 + 8))(piVar8);
      DataMemoryBarrier(0x1b);
      piVar18 = piVar8 + 2;
      do {
        ExclusiveAccess(piVar18);
        iVar14 = *piVar18;
        bVar24 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar24);
      *piVar18 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 == 1) {
        (**(code **)(*piVar8 + 0xc))(piVar8);
        return param_1;
      }
    }
  }
  return param_1;
}

