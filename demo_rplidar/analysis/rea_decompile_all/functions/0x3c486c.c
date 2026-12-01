// rea decompile_all
// name: FUN_003c486c
// address: 0x3c486c
// body: available
// range: 0x3c486c-0x3c4e75 inclusive
// range: 0x3c4e90-0x3c4ec1 inclusive
// range: 0x3c4ed2-0x3c4ed5 inclusive
// range: 0x3c4f0e-0x3c4f2b inclusive
// range: 0x3c4f60-0x3c4f63 inclusive
// range: 0x3c4f66-0x3c4f6b inclusive
// range: 0x3c4f80-0x3c4f83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c4ed2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c4f60 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c4f80 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003c4e10) */
/* WARNING: Removing unreachable block (ram,0x003c4e1e) */
/* WARNING: Removing unreachable block (ram,0x003c4f0e) */
/* WARNING: Removing unreachable block (ram,0x003c4f1c) */

int * FUN_003c486c(int *param_1,int *param_2)

{
  byte bVar1;
  DIR DVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  DIR *pDVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  int *piVar13;
  void *pvVar14;
  int *piVar15;
  uint uVar16;
  DIR *pDVar17;
  void *pvVar18;
  DIR *pDVar19;
  DIR *local_ac;
  DIR *local_a8;
  int *local_a4;
  int *local_98;
  int local_94;
  DIR *local_90;
  undefined1 *local_8c;
  DIR *local_80;
  undefined1 *local_7c;
  DIR *local_78;
  undefined1 local_74 [16];
  DIR *local_64;
  DIR *local_60;
  DIR *local_5c;
  undefined1 local_58;
  undefined1 *local_54;
  DIR *local_50;
  undefined1 local_4c [16];
  DIR *local_3c;
  DIR *local_38;
  DIR *local_34;
  undefined1 local_30;
  undefined1 local_2c;
  
  iVar12 = *param_1;
  if (iVar12 == 0) {
    iVar12 = std::_V2::generic_category();
    param_2[1] = iVar12;
    *param_2 = 0x16;
    return param_1;
  }
  iVar5 = *(int *)(iVar12 + 0x18);
  iVar8 = *(int *)(iVar12 + 0x1c);
  iVar12 = *(int *)(iVar12 + 0x24);
  if (iVar8 == iVar5) {
    local_94 = *(int *)(iVar12 + -4) + 0x1b8;
  }
  else {
    local_94 = iVar5;
  }
  cVar11 = *(char *)((int)param_1 + 9);
  *(undefined1 *)((int)param_1 + 9) = 1;
  if (cVar11 == '\0') {
    uVar9 = (uint)*(byte *)(param_1 + 2);
    goto LAB_003c48b0;
  }
  bVar3 = *(byte *)(local_94 + -4);
  bVar1 = *(byte *)(param_1 + 2);
  uVar9 = (uint)bVar1;
  if (bVar3 == 2) {
LAB_003c4a4e:
    iVar12 = std::_V2::system_category();
    param_2[1] = iVar12;
    *param_2 = 0;
    local_80 = opendir(*(char **)(local_94 + -0x2c));
    if (local_80 == (DIR *)0x0) {
      piVar15 = __errno_location();
      iVar12 = *piVar15;
      if ((iVar12 == 0xd) && ((int)(uVar9 << 0x1e) < 0)) {
        iVar12 = *param_2;
        local_34 = local_80;
      }
      else {
        iVar5 = std::_V2::generic_category();
        param_2[1] = iVar5;
        *param_2 = iVar12;
        local_34 = (DIR *)0x0;
      }
      local_58 = 0;
      local_74[0] = 0;
      local_2c = 0;
      local_30 = 0;
      local_4c[0] = 0;
      local_54 = local_4c;
      local_8c = local_74;
      local_80 = local_34;
      local_7c = local_8c;
      local_78 = local_34;
      local_64 = local_34;
      local_60 = local_34;
      local_5c = local_34;
      local_50 = local_34;
      local_3c = local_34;
      local_38 = local_34;
      if (iVar12 != 0) goto LAB_003c4c80;
    }
    else {
      local_7c = local_74;
      FUN_003c1ab4(&local_7c,*(int *)(local_94 + -0x2c),
                   *(int *)(local_94 + -0x28) + *(int *)(local_94 + -0x2c));
      local_64 = (DIR *)0x0;
      local_60 = (DIR *)0x0;
      uVar16 = *(int *)(local_94 + -0x10) - *(int *)(local_94 + -0x14);
      local_5c = (DIR *)0x0;
      uVar9 = ((int)uVar16 >> 2) * -0x45d1745d;
      if (uVar9 == 0) {
        local_90 = (DIR *)0x0;
      }
      else {
        if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_90 = operator_new(uVar16);
      }
      local_5c = local_90 + uVar16;
      local_64 = local_90;
      local_60 = local_90;
      local_a4 = *(int **)(local_94 + -0x14);
      piVar15 = *(int **)(local_94 + -0x10);
      if (local_a4 == piVar15) {
        local_ac = local_90;
      }
      else {
        local_a8 = local_90 + 8;
        local_ac = local_90;
        do {
          if (local_ac != (DIR *)0x0) {
            *(DIR **)(local_a8 + -8) = local_a8;
            FUN_003c1ab4(local_ac,*local_a4,local_a4[1] + *local_a4);
            iVar5 = local_a4[7];
            iVar12 = local_a4[6];
            *(undefined4 *)(local_a8 + 0x10) = 0;
            *(undefined4 *)(local_a8 + 0x14) = 0;
            uVar16 = iVar5 - iVar12;
            *(undefined4 *)(local_a8 + 0x18) = 0;
            uVar9 = ((int)uVar16 >> 2) * -0x45d1745d;
            if (uVar9 == 0) {
              local_98 = (int *)0x0;
            }
            else {
              if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              local_98 = operator_new(uVar16);
            }
            *(int **)(local_a8 + 0x10) = local_98;
            *(uint *)(local_a8 + 0x18) = uVar16 + (int)local_98;
            *(int **)(local_a8 + 0x14) = local_98;
            piVar13 = (int *)local_a4[6];
            piVar10 = (int *)local_a4[7];
            if (piVar13 != piVar10) {
              do {
                if (local_98 != (int *)0x0) {
                  iVar12 = piVar13[1];
                  *local_98 = (int)(local_98 + 2);
                  FUN_003c1ab4(local_98,*piVar13,iVar12 + *piVar13);
                  iVar12 = piVar13[6];
                  iVar5 = piVar13[7];
                  local_98[6] = 0;
                  local_98[7] = 0;
                  uVar16 = iVar5 - iVar12;
                  local_98[8] = 0;
                  uVar9 = ((int)uVar16 >> 2) * -0x45d1745d;
                  pvVar7 = (void *)0x0;
                  if (uVar9 != 0) {
                    if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
                      std::__throw_bad_alloc();
                    }
                    pvVar7 = operator_new(uVar16);
                  }
                  local_98[6] = (int)pvVar7;
                  local_98[8] = uVar16 + (int)pvVar7;
                  local_98[7] = (int)pvVar7;
                  iVar5 = piVar13[7];
                  for (iVar12 = piVar13[6]; iVar12 != iVar5; iVar12 = iVar12 + 0x2c) {
                    if (pvVar7 != (void *)0x0) {
                      FUN_0018fa90(pvVar7,iVar12);
                      *(undefined4 *)((int)pvVar7 + 0x28) = *(undefined4 *)(iVar12 + 0x28);
                    }
                    pvVar7 = (void *)((int)pvVar7 + 0x2c);
                  }
                  iVar12 = piVar13[9];
                  iVar5 = piVar13[10];
                  local_98[7] = (int)pvVar7;
                  *(char *)(local_98 + 9) = (char)iVar12;
                  local_98[10] = iVar5;
                }
                piVar13 = piVar13 + 0xb;
                local_98 = local_98 + 0xb;
              } while (piVar10 != piVar13);
            }
            DVar2 = *(DIR *)(local_a4 + 9);
            iVar12 = local_a4[10];
            *(int **)(local_a8 + 0x14) = local_98;
            local_a8[0x1c] = DVar2;
            *(int *)(local_a8 + 0x20) = iVar12;
          }
          local_ac = local_ac + 0x2c;
          local_a4 = local_a4 + 0xb;
          local_a8 = local_a8 + 0x2c;
        } while (piVar15 != local_a4);
      }
      local_54 = local_4c;
      local_58 = *(undefined1 *)(local_94 + -8);
      local_60 = local_ac;
      local_50 = (DIR *)0x0;
      local_4c[0] = 0;
      local_3c = (DIR *)0x0;
      local_38 = (DIR *)0x0;
      local_34 = (DIR *)0x0;
      local_30 = 0;
      local_2c = 0;
      if (*param_2 != 0) {
LAB_003c4c80:
        local_2c = 0;
        local_30 = 0;
        local_4c[0] = 0;
        local_8c = local_74;
        piVar15 = (int *)param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
        local_54 = local_4c;
        local_50 = local_34;
        local_3c = local_34;
        local_38 = local_34;
        if (piVar15 != (int *)0x0) {
          piVar10 = piVar15 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar12 = *piVar10;
            bVar4 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar4);
          *piVar10 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 1) {
            (**(code **)(*piVar15 + 8))(piVar15);
            DataMemoryBarrier(0x1b);
            piVar10 = piVar15 + 2;
            do {
              ExclusiveAccess(piVar10);
              iVar12 = *piVar10;
              bVar4 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar4);
            *piVar10 = iVar12 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar12 == 1) {
              (**(code **)(*piVar15 + 0xc))(piVar15);
            }
          }
        }
        if (local_80 != (DIR *)0x0) {
          closedir(local_80);
        }
        pDVar6 = local_38;
        pDVar17 = local_3c;
        if (local_3c != local_38) {
          do {
            pDVar19 = pDVar17 + 0x2c;
            FUN_0004dfb4(pDVar17);
            pDVar17 = pDVar19;
          } while (pDVar6 != pDVar19);
          pDVar6 = local_3c;
        }
        if (pDVar6 != (DIR *)0x0) {
          operator_delete(pDVar6);
        }
        if (local_54 != local_4c) {
          operator_delete(local_54);
        }
        pDVar6 = local_60;
        pDVar17 = local_64;
        if (local_64 != local_60) {
          do {
            pDVar19 = pDVar17 + 0x2c;
            FUN_0004dfb4(pDVar17);
            pDVar17 = pDVar19;
          } while (pDVar6 != pDVar19);
          pDVar6 = local_64;
        }
        if (pDVar6 != (DIR *)0x0) {
          operator_delete(pDVar6);
        }
        if (local_7c == local_8c) {
          return param_1;
        }
        operator_delete(local_7c);
        return param_1;
      }
      if ((local_80 != (DIR *)0x0) && (FUN_003c4510(*param_1,&local_80), local_80 != (DIR *)0x0)) {
        closedir(local_80);
      }
    }
    pDVar6 = local_38;
    local_8c = local_74;
    pDVar17 = local_3c;
    if (local_3c != local_38) {
      do {
        pDVar19 = pDVar17 + 0x2c;
        FUN_0004dfb4(pDVar17);
        pDVar17 = pDVar19;
      } while (pDVar6 != pDVar19);
      pDVar6 = local_3c;
    }
    if (pDVar6 != (DIR *)0x0) {
      operator_delete(pDVar6);
    }
    if (local_54 != local_4c) {
      operator_delete(local_54);
    }
    pDVar6 = local_60;
    pDVar17 = local_64;
    if (local_64 != local_60) {
      do {
        pDVar19 = pDVar17 + 0x2c;
        FUN_0004dfb4(pDVar17);
        pDVar17 = pDVar19;
      } while (pDVar6 != pDVar19);
      pDVar6 = local_64;
    }
    if (pDVar6 != (DIR *)0x0) {
      operator_delete(pDVar6);
    }
    if (local_7c != local_8c) {
      operator_delete(local_7c);
    }
  }
  else {
    uVar16 = uVar9 & 1;
    if (bVar3 != 3) {
      uVar16 = 0;
    }
    if (uVar16 == 0) {
      if ((bVar3 & 0xf7) != 0) goto LAB_003c48b0;
      FUN_003c62b8(&local_80,local_94 + -0x2c,param_2);
      if (*param_2 == 0) {
        if ((char)local_80 == '\x03') {
          if ((bVar1 & 1) == 0) goto LAB_003c4dc0;
          FUN_003c6090(&local_80,local_94 + -0x2c,param_2);
        }
        cVar11 = (char)local_80;
        goto LAB_003c4a44;
      }
    }
    else {
      FUN_003c6588(&local_80,local_94 + -0x2c);
      cVar11 = (char)local_80;
LAB_003c4a44:
      if (cVar11 == '\x02') {
        uVar9 = (uint)*(byte *)(param_1 + 2);
        goto LAB_003c4a4e;
      }
    }
  }
LAB_003c4dc0:
  iVar12 = *param_1;
  uVar9 = (uint)*(byte *)(param_1 + 2);
  iVar5 = *(int *)(iVar12 + 0x18);
  iVar8 = *(int *)(iVar12 + 0x1c);
  iVar12 = *(int *)(iVar12 + 0x24);
LAB_003c48b0:
  do {
    if (iVar5 == iVar8) {
      iVar5 = *(int *)(iVar12 + -4) + 0x1b8;
    }
    iVar12 = FUN_003c2abc(iVar5 + -0x58,param_2,uVar9);
    if (iVar12 != 0) {
      return param_1;
    }
    if (*param_2 != 0) {
      return param_1;
    }
    iVar12 = *param_1;
    iVar5 = *(int *)(iVar12 + 0x18);
    if (iVar5 == *(int *)(iVar12 + 0x1c)) {
      FUN_003c47d0(iVar12);
      iVar12 = *param_1;
      iVar5 = *(int *)(iVar12 + 0x18);
      if (iVar5 == *(int *)(iVar12 + 8)) {
LAB_003c4978:
        piVar15 = (int *)param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
        if (piVar15 == (int *)0x0) {
          return param_1;
        }
        piVar10 = piVar15 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar4 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar4);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 != 1) {
          return param_1;
        }
        (**(code **)(*piVar15 + 8))(piVar15);
        DataMemoryBarrier(0x1b);
        piVar10 = piVar15 + 2;
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar4 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar4);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          (**(code **)(*piVar15 + 0xc))(piVar15);
          return param_1;
        }
        return param_1;
      }
    }
    else {
      pDVar6 = *(DIR **)(iVar5 + -0x58);
      *(int *)(iVar12 + 0x18) = iVar5 + -0x58;
      if (pDVar6 != (DIR *)0x0) {
        closedir(pDVar6);
      }
      pvVar18 = *(void **)(iVar5 + -0x10);
      pvVar7 = *(void **)(iVar5 + -0x14);
      if (*(void **)(iVar5 + -0x14) != pvVar18) {
        do {
          pvVar14 = (void *)((int)pvVar7 + 0x2c);
          FUN_0004dfb4(pvVar7);
          pvVar7 = pvVar14;
        } while (pvVar18 != pvVar14);
        pvVar18 = *(void **)(iVar5 + -0x14);
      }
      if (pvVar18 != (void *)0x0) {
        operator_delete(pvVar18);
      }
      if (*(void **)(iVar5 + -0x2c) != (void *)(iVar5 + -0x24)) {
        operator_delete(*(void **)(iVar5 + -0x2c));
      }
      pvVar18 = *(void **)(iVar5 + -0x38);
      pvVar7 = *(void **)(iVar5 + -0x3c);
      if (*(void **)(iVar5 + -0x3c) != pvVar18) {
        do {
          pvVar14 = (void *)((int)pvVar7 + 0x2c);
          FUN_0004dfb4(pvVar7);
          pvVar7 = pvVar14;
        } while (pvVar18 != pvVar14);
        pvVar18 = *(void **)(iVar5 + -0x3c);
      }
      if (pvVar18 != (void *)0x0) {
        operator_delete(pvVar18);
      }
      if (*(void **)(iVar5 + -0x54) != (void *)(iVar5 + -0x4c)) {
        operator_delete(*(void **)(iVar5 + -0x54));
      }
      iVar12 = *param_1;
      iVar5 = *(int *)(iVar12 + 0x18);
      if (iVar5 == *(int *)(iVar12 + 8)) goto LAB_003c4978;
    }
    iVar8 = *(int *)(iVar12 + 0x1c);
    uVar9 = (uint)*(byte *)(param_1 + 2);
    iVar12 = *(int *)(iVar12 + 0x24);
  } while( true );
}

