// rea decompile_all
// name: FUN_003c3d08
// address: 0x3c3d08
// body: available
// range: 0x3c3d08-0x3c42d1 inclusive
// range: 0x3c42ee-0x3c42f1 inclusive
// range: 0x3c433e-0x3c4341 inclusive
// range: 0x3c439c-0x3c439f inclusive
// range: 0x3c43b4-0x3c4403 inclusive
// range: 0x3c4406-0x3c4447 inclusive
// range: 0x3c445e-0x3c4497 inclusive
// range: 0x3c449a-0x3c44a1 inclusive
// range: 0x3c44a4-0x3c44f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c433e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c439c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c4444 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c449a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003c44d6) */
/* WARNING: Removing unreachable block (ram,0x003c44e4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_003c3d08(undefined4 *param_1,int *param_2,int param_3,int *param_4)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  DIR *pDVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  void *pvVar22;
  void *local_c4;
  uint *local_c0;
  uint *local_bc;
  void *local_b8;
  void *local_b4;
  void *local_b0;
  int *local_ac;
  void *local_a4;
  DIR *local_80;
  uint *local_7c;
  int local_78;
  uint local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  void *local_64;
  void *local_60;
  int local_5c;
  undefined1 local_58;
  uint *local_54;
  int local_50;
  uint local_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  void *local_3c;
  void *local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_4 != (int *)0x0) {
    iVar3 = std::_V2::system_category();
    *param_4 = 0;
    param_4[1] = iVar3;
  }
  pDVar4 = opendir((char *)*param_2);
  if (pDVar4 == (DIR *)0x0) {
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    if ((iVar3 == 0xd) && (param_3 << 0x1e < 0)) {
      local_7c = &local_74;
      local_54 = &local_4c;
      local_74 = local_74 & 0xffffff00;
      local_58 = 0;
      local_4c = local_4c & 0xffffff00;
      local_30 = 0;
      local_2c = 0;
      local_78 = 0;
      local_64 = (void *)0x0;
      local_60 = (void *)0x0;
      local_5c = 0;
      local_50 = 0;
      local_3c = (void *)0x0;
      local_38 = (void *)0x0;
      local_34 = 0;
      local_80 = pDVar4;
    }
    else {
      if (param_4 == (int *)0x0) {
        uVar5 = __cxa_allocate_exception(0x78);
        FUN_0001c054(&local_80,"directory iterator cannot open directory");
        uVar6 = std::_V2::generic_category();
        FUN_003c224c(uVar5,&local_80,param_2,iVar3,uVar6);
        if (local_80 != (DIR *)&local_78) {
          operator_delete(local_80);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&DAT_004670d0,FUN_003c7db8 + 1);
      }
      iVar8 = std::_V2::generic_category();
      local_7c = &local_74;
      local_54 = &local_4c;
      param_4[1] = iVar8;
      *param_4 = iVar3;
      local_80 = (DIR *)0x0;
      local_78 = 0;
      local_74 = local_74 & 0xffffff00;
      local_64 = (void *)0x0;
      local_60 = (void *)0x0;
      local_5c = 0;
      local_58 = 0;
      local_50 = 0;
      local_4c = local_4c & 0xffffff00;
      local_3c = (void *)0x0;
      local_38 = (void *)0x0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
    }
  }
  else {
    local_80 = pDVar4;
    local_7c = &local_74;
    FUN_003c1ab4(&local_7c,*param_2,param_2[1] + *param_2);
    local_ac = (int *)param_2[7];
    piVar7 = (int *)param_2[6];
    uVar12 = (int)local_ac - (int)piVar7;
    local_64 = (void *)0x0;
    local_60 = (void *)0x0;
    uVar10 = ((int)uVar12 >> 2) * -0x45d1745d;
    local_5c = 0;
    local_c4 = (void *)0x0;
    if (uVar10 != 0) {
      if (0x5d1745d < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_c4 = operator_new(uVar12);
      piVar7 = (int *)param_2[6];
      local_ac = (int *)param_2[7];
    }
    local_5c = uVar12 + (int)local_c4;
    local_64 = local_c4;
    if (local_ac != piVar7) {
      iVar3 = (int)local_c4 + 8;
      local_60 = local_c4;
      do {
        if (local_c4 != (void *)0x0) {
          *(int *)(iVar3 + -8) = iVar3;
          FUN_003c1ab4(local_c4,*piVar7,piVar7[1] + *piVar7);
          iVar8 = piVar7[6];
          iVar13 = piVar7[7];
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 0x14) = 0;
          uVar12 = iVar13 - iVar8;
          *(undefined4 *)(iVar3 + 0x18) = 0;
          uVar10 = ((int)uVar12 >> 2) * -0x45d1745d;
          if (uVar10 == 0) {
            local_bc = (uint *)0x0;
          }
          else {
            if (0x5d1745d < uVar10) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_bc = operator_new(uVar12);
          }
          *(uint **)(iVar3 + 0x10) = local_bc;
          *(uint *)(iVar3 + 0x18) = uVar12 + (int)local_bc;
          *(uint **)(iVar3 + 0x14) = local_bc;
          piVar9 = (int *)piVar7[7];
          piVar11 = (int *)piVar7[6];
          if (piVar11 != piVar9) {
            do {
              if (local_bc != (uint *)0x0) {
                iVar8 = piVar11[1];
                *local_bc = (uint)(local_bc + 2);
                FUN_003c1ab4(local_bc,*piVar11,iVar8 + *piVar11);
                iVar8 = piVar11[6];
                iVar13 = piVar11[7];
                local_bc[6] = 0;
                local_bc[7] = 0;
                local_bc[8] = 0;
                uVar12 = iVar13 - iVar8;
                uVar10 = ((int)uVar12 >> 2) * -0x45d1745d;
                if (uVar10 == 0) {
                  local_b8 = (void *)0x0;
                }
                else {
                  if (0x5d1745d < uVar10) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  local_b8 = operator_new(uVar12);
                }
                local_bc[6] = (uint)local_b8;
                local_bc[8] = uVar12 + (int)local_b8;
                local_bc[7] = (uint)local_b8;
                iVar8 = piVar11[6];
                iVar13 = piVar11[7];
                if (iVar8 != iVar13) {
                  do {
                    if (local_b8 != (void *)0x0) {
                      FUN_0018fa90(local_b8,iVar8);
                      *(undefined4 *)((int)local_b8 + 0x28) = *(undefined4 *)(iVar8 + 0x28);
                    }
                    iVar8 = iVar8 + 0x2c;
                    local_b8 = (void *)((int)local_b8 + 0x2c);
                  } while (iVar13 != iVar8);
                }
                iVar8 = piVar11[9];
                iVar13 = piVar11[10];
                local_bc[7] = (uint)local_b8;
                *(char *)(local_bc + 9) = (char)iVar8;
                local_bc[10] = iVar13;
              }
              piVar11 = piVar11 + 0xb;
              local_bc = local_bc + 0xb;
            } while (piVar9 != piVar11);
          }
          iVar8 = piVar7[9];
          iVar13 = piVar7[10];
          *(uint **)(iVar3 + 0x14) = local_bc;
          *(char *)(iVar3 + 0x1c) = (char)iVar8;
          *(int *)(iVar3 + 0x20) = iVar13;
        }
        piVar7 = piVar7 + 0xb;
        iVar3 = iVar3 + 0x2c;
        local_c4 = (void *)((int)local_c4 + 0x2c);
      } while (local_ac != piVar7);
    }
    local_58 = (undefined1)param_2[9];
    local_60 = local_c4;
    local_50 = 0;
    local_4c = local_4c & 0xffffff00;
    local_3c = (void *)0x0;
    local_38 = (void *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_54 = &local_4c;
    if (local_80 == (DIR *)0x0) goto LAB_003c41a0;
    piVar7 = operator_new(100);
    iVar3 = local_78;
    pDVar4 = local_80;
    piVar7[1] = 1;
    piVar7[2] = 1;
    local_80 = (DIR *)0x0;
    *piVar7 = (int)&PTR_LAB_003c1a40_1_00467054;
    piVar7[4] = (int)(piVar7 + 6);
    piVar7[3] = (int)pDVar4;
    if (local_7c == &local_74) {
      piVar7[7] = iStack_70;
      piVar7[8] = iStack_6c;
      piVar7[9] = iStack_68;
      piVar7[6] = local_74;
    }
    else {
      piVar7[4] = (int)local_7c;
      piVar7[6] = local_74;
    }
    *(undefined1 *)(piVar7 + 0xd) = local_58;
    local_78 = 0;
    local_74 = local_74 & 0xffffff00;
    piVar7[10] = 0;
    piVar7[0xb] = 0;
    piVar7[5] = iVar3;
    piVar7[0xc] = 0;
    local_7c = &local_74;
    FUN_003c83d4(piVar7 + 4);
    local_78 = 0;
    *(undefined1 *)local_7c = 0;
    FUN_003c83d4(&local_7c);
    piVar7[0xe] = (int)(piVar7 + 0x10);
    if (local_54 == &local_4c) {
      piVar7[0x12] = iStack_44;
      piVar7[0x13] = iStack_40;
      piVar7[0x11] = iStack_48;
      piVar7[0x10] = local_4c;
    }
    else {
      piVar7[0xe] = (int)local_54;
      piVar7[0x10] = local_4c;
    }
    *(undefined1 *)(piVar7 + 0x17) = local_30;
    piVar7[0xf] = local_50;
    piVar7[0x14] = 0;
    piVar7[0x15] = 0;
    piVar7[0x16] = 0;
    local_50 = 0;
    local_4c = local_4c & 0xffffff00;
    local_54 = &local_4c;
    FUN_003c83d4(piVar7 + 0xe);
    local_50 = 0;
    *(undefined1 *)local_54 = 0;
    FUN_003c83d4(&local_54);
    *(undefined1 *)(piVar7 + 0x18) = local_2c;
    uVar5 = (**(code **)(*piVar7 + 0x10))(piVar7,&DAT_00463afc);
    iVar3 = FUN_003c2abc(uVar5,param_4,param_3);
    if (iVar3 == 0) {
LAB_003c4056:
      piVar9 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar7 + 8))(piVar7);
        DataMemoryBarrier(0x1b);
        piVar9 = piVar7 + 2;
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar7 + 0xc))(piVar7);
        }
      }
    }
    else {
      piVar9 = (int *)param_1[1];
      *param_1 = uVar5;
      param_1[1] = piVar7;
      piVar7 = piVar9;
      if (piVar9 != (int *)0x0) goto LAB_003c4056;
    }
    if (local_80 != (DIR *)0x0) {
      closedir(local_80);
    }
  }
  pvVar2 = local_38;
  local_c4 = local_3c;
  if (local_38 != local_3c) {
    local_b4 = (void *)((int)local_3c + 8);
    do {
      local_a4 = *(void **)((int)local_b4 + 0x10);
      local_b0 = *(void **)((int)local_b4 + 0x14);
      if (local_a4 != local_b0) {
        local_b8 = (void *)((int)local_a4 + 8);
        do {
          pvVar20 = *(void **)((int)local_b8 + 0x10);
          pvVar21 = *(void **)((int)local_b8 + 0x14);
          if (pvVar20 != pvVar21) {
            pvVar19 = (void *)((int)pvVar20 + 8);
            do {
              pvVar18 = *(void **)((int)pvVar19 + 0x10);
              pvVar22 = *(void **)((int)pvVar19 + 0x14);
              if (pvVar18 != pvVar22) {
                pvVar17 = (void *)((int)pvVar18 + 8);
                do {
                  pvVar16 = *(void **)((int)pvVar17 + 0x14);
                  pvVar15 = *(void **)((int)pvVar17 + 0x10);
                  if (*(void **)((int)pvVar17 + 0x10) != pvVar16) {
                    do {
                      pvVar14 = (void *)((int)pvVar15 + 0x2c);
                      FUN_0004dfb4(pvVar15);
                      pvVar15 = pvVar14;
                    } while (pvVar16 != pvVar14);
                    pvVar16 = *(void **)((int)pvVar17 + 0x10);
                  }
                  if (pvVar16 != (void *)0x0) {
                    operator_delete(pvVar16);
                  }
                  if (*(void **)((int)pvVar17 + -8) != pvVar17) {
                    operator_delete(*(void **)((int)pvVar17 + -8));
                  }
                  pvVar18 = (void *)((int)pvVar18 + 0x2c);
                  pvVar17 = (void *)((int)pvVar17 + 0x2c);
                } while (pvVar22 != pvVar18);
                pvVar22 = *(void **)((int)pvVar19 + 0x10);
              }
              if (pvVar22 != (void *)0x0) {
                operator_delete(pvVar22);
              }
              if (*(void **)((int)pvVar19 + -8) != pvVar19) {
                operator_delete(*(void **)((int)pvVar19 + -8));
              }
              pvVar20 = (void *)((int)pvVar20 + 0x2c);
              pvVar19 = (void *)((int)pvVar19 + 0x2c);
            } while (pvVar21 != pvVar20);
            pvVar21 = *(void **)((int)local_b8 + 0x10);
          }
          if (pvVar21 != (void *)0x0) {
            operator_delete(pvVar21);
          }
          if (*(void **)((int)local_b8 + -8) != local_b8) {
            operator_delete(*(void **)((int)local_b8 + -8));
          }
          local_b8 = (void *)((int)local_b8 + 0x2c);
          local_a4 = (void *)((int)local_a4 + 0x2c);
        } while (local_b0 != local_a4);
        local_b0 = *(void **)((int)local_b4 + 0x10);
      }
      if (local_b0 != (void *)0x0) {
        operator_delete(local_b0);
      }
      if (*(void **)((int)local_b4 + -8) != local_b4) {
        operator_delete(*(void **)((int)local_b4 + -8));
      }
      local_b4 = (void *)((int)local_b4 + 0x2c);
      local_c4 = (void *)((int)local_c4 + 0x2c);
    } while (local_c4 != pvVar2);
  }
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
LAB_003c41a0:
  local_bc = &local_4c;
  local_c0 = &local_74;
  if (local_54 != local_bc) {
    operator_delete(local_54);
  }
  pvVar2 = local_60;
  local_b0 = local_64;
  local_b4 = local_60;
  if (local_64 != local_60) {
    local_c4 = (void *)((int)local_64 + 8);
    do {
      local_ac = *(int **)((int)local_c4 + 0x10);
      local_b8 = *(void **)((int)local_c4 + 0x14);
      if (local_ac != local_b8) {
        local_bc = (uint *)((int)local_ac + 8);
        do {
          pvVar20 = *(void **)((int)local_bc + 0x10);
          pvVar21 = *(void **)((int)local_bc + 0x14);
          if (pvVar20 != pvVar21) {
            pvVar19 = (void *)((int)pvVar20 + 8);
            do {
              pvVar18 = *(void **)((int)pvVar19 + 0x10);
              pvVar22 = *(void **)((int)pvVar19 + 0x14);
              if (pvVar18 != pvVar22) {
                pvVar17 = (void *)((int)pvVar18 + 8);
                do {
                  pvVar16 = *(void **)((int)pvVar17 + 0x14);
                  pvVar15 = *(void **)((int)pvVar17 + 0x10);
                  if (*(void **)((int)pvVar17 + 0x10) != pvVar16) {
                    do {
                      pvVar14 = (void *)((int)pvVar15 + 0x2c);
                      FUN_0004dfb4(pvVar15);
                      pvVar15 = pvVar14;
                    } while (pvVar16 != pvVar14);
                    pvVar16 = *(void **)((int)pvVar17 + 0x10);
                  }
                  if (pvVar16 != (void *)0x0) {
                    operator_delete(pvVar16);
                  }
                  if (pvVar17 != *(void **)((int)pvVar17 + -8)) {
                    operator_delete(*(void **)((int)pvVar17 + -8));
                  }
                  pvVar18 = (void *)((int)pvVar18 + 0x2c);
                  pvVar17 = (void *)((int)pvVar17 + 0x2c);
                } while (pvVar22 != pvVar18);
                pvVar22 = *(void **)((int)pvVar19 + 0x10);
              }
              if (pvVar22 != (void *)0x0) {
                operator_delete(pvVar22);
              }
              if (pvVar19 != *(void **)((int)pvVar19 + -8)) {
                operator_delete(*(void **)((int)pvVar19 + -8));
              }
              pvVar20 = (void *)((int)pvVar20 + 0x2c);
              pvVar19 = (void *)((int)pvVar19 + 0x2c);
            } while (pvVar21 != pvVar20);
            pvVar21 = *(void **)((int)local_bc + 0x10);
          }
          if (pvVar21 != (void *)0x0) {
            operator_delete(pvVar21);
          }
          if (local_bc != *(void **)((int)local_bc + -8)) {
            operator_delete(*(void **)((int)local_bc + -8));
          }
          local_bc = (uint *)((int)local_bc + 0x2c);
          local_ac = (int *)((int)local_ac + 0x2c);
        } while (local_b8 != local_ac);
        local_b8 = *(void **)((int)local_c4 + 0x10);
      }
      if (local_b8 != (void *)0x0) {
        operator_delete(local_b8);
      }
      if (*(void **)((int)local_c4 + -8) != local_c4) {
        operator_delete(*(void **)((int)local_c4 + -8));
      }
      local_c4 = (void *)((int)local_c4 + 0x2c);
      local_b0 = (void *)((int)local_b0 + 0x2c);
    } while (pvVar2 != local_b0);
    local_b4 = local_64;
  }
  if (local_b4 != (void *)0x0) {
    operator_delete(local_b4);
  }
  if (local_7c != local_c0) {
    operator_delete(local_7c);
  }
  return param_1;
}

