// rea decompile_all
// name: FUN_000c29e4
// address: 0xc29e4
// body: available
// range: 0xc29e4-0xc2d6d inclusive
// range: 0xc2d7e-0xc2d81 inclusive
// range: 0xc2dea-0xc2ded inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc2d6a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xc2d7e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000c29e4(int *param_1,int *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  void *pvVar18;
  int *piVar19;
  uint uVar20;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  
  if (param_2 == param_1) {
    return param_1;
  }
  local_38 = (undefined4 *)param_2[1];
  iVar8 = *param_2;
  puVar12 = (undefined4 *)*param_1;
  uVar4 = (int)local_38 - iVar8;
  uVar17 = ((int)uVar4 >> 2) * -0x45d1745d;
  if ((uint)((param_1[2] - (int)puVar12 >> 2) * -0x45d1745d) < uVar17) {
    if (uVar17 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0x5d1745d < uVar17) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar2 = operator_new(uVar4);
    }
    FUN_000c0c5c(iVar8,local_38,pvVar2);
    pvVar5 = (void *)*param_1;
    pvVar18 = (void *)param_1[1];
    if (pvVar5 != pvVar18) {
      do {
        puVar12 = *(undefined4 **)((int)pvVar5 + 0x20);
        puVar9 = *(undefined4 **)((int)pvVar5 + 0x24);
        if (puVar12 != puVar9) {
          do {
            if ((void *)*puVar12 != (void *)0x0) {
              operator_delete((void *)*puVar12);
            }
            puVar12 = puVar12 + 5;
          } while (puVar9 != puVar12);
          puVar9 = *(undefined4 **)((int)pvVar5 + 0x20);
        }
        if (puVar9 != (undefined4 *)0x0) {
          operator_delete(puVar9);
        }
        pvVar5 = (void *)((int)pvVar5 + 0x2c);
      } while (pvVar18 != pvVar5);
      pvVar18 = (void *)*param_1;
    }
    if (pvVar18 != (void *)0x0) {
      operator_delete(pvVar18);
    }
    iVar8 = uVar4 + (int)pvVar2;
    *param_1 = (int)pvVar2;
    param_1[2] = iVar8;
    goto LAB_000c2ad2;
  }
  local_30 = (undefined4 *)param_1[1];
  iVar6 = (int)local_30 - (int)puVar12;
  uVar13 = (iVar6 >> 2) * -0x45d1745d;
  if (uVar13 < uVar17) {
    if (0 < (int)uVar13) {
      iVar8 = iVar8 + 0x20;
      puVar12 = puVar12 + 8;
      do {
        uVar7 = *(undefined4 *)(iVar8 + -0x20);
        uVar1 = *(undefined1 *)(iVar8 + -4);
        puVar12[-7] = *(undefined4 *)(iVar8 + -0x1c);
        uVar16 = *(undefined4 *)(iVar8 + -0x18);
        puVar12[-8] = uVar7;
        puVar12[-6] = uVar16;
        puVar12[-5] = *(undefined4 *)(iVar8 + -0x14);
        puVar12[-4] = *(undefined4 *)(iVar8 + -0x10);
        puVar12[-3] = *(undefined4 *)(iVar8 + -0xc);
        uVar7 = *(undefined4 *)(iVar8 + -8);
        *(undefined1 *)(puVar12 + -1) = uVar1;
        puVar12[-2] = uVar7;
        FUN_000c2504(puVar12,iVar8);
        uVar13 = uVar13 - 1;
        iVar8 = iVar8 + 0x2c;
        puVar12 = puVar12 + 0xb;
      } while (uVar13 != 0);
      iVar8 = *param_2;
      local_30 = (undefined4 *)param_1[1];
      puVar12 = (undefined4 *)*param_1;
      local_38 = (undefined4 *)param_2[1];
      iVar6 = (int)local_30 - (int)puVar12;
    }
    local_44 = (undefined4 *)(iVar8 + iVar6);
    if (local_44 != local_38) {
      local_48 = local_30;
      do {
        if (local_48 != (undefined4 *)0x0) {
          iVar6 = local_44[9];
          uVar7 = *local_44;
          local_48[1] = local_44[1];
          iVar8 = local_44[8];
          uVar1 = *(undefined1 *)(local_44 + 7);
          local_48[2] = local_44[2];
          uVar13 = iVar6 - iVar8;
          uVar16 = local_44[3];
          *local_48 = uVar7;
          local_48[3] = uVar16;
          uVar17 = ((int)uVar13 >> 2) * -0x33333333;
          local_48[4] = local_44[4];
          local_48[5] = local_44[5];
          uVar7 = local_44[6];
          *(undefined1 *)(local_48 + 7) = uVar1;
          local_48[8] = 0;
          local_48[6] = uVar7;
          local_48[9] = 0;
          local_48[10] = 0;
          if (uVar17 == 0) {
            local_40 = (undefined4 *)0x0;
          }
          else {
            if (0xccccccc < uVar17) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_40 = operator_new(uVar13);
          }
          local_48[8] = local_40;
          local_48[9] = local_40;
          local_48[10] = uVar13 + (int)local_40;
          piVar19 = (int *)local_44[9];
          if ((int *)local_44[8] != piVar19) {
            piVar15 = (int *)local_44[8];
            while( true ) {
              if (local_40 != (undefined4 *)0x0) {
                *local_40 = 0;
                local_40[1] = 0;
                local_40[2] = 0;
                local_40[3] = 0;
                local_40[4] = 0;
                uVar13 = (piVar15[3] - piVar15[1]) + (piVar15[2] - *piVar15) * 8;
                uVar20 = (uVar13 + 0x1f >> 5) * 4;
                pvVar2 = operator_new(uVar20);
                uVar17 = uVar13 & ~((int)uVar13 >> 0x20);
                if ((int)uVar13 < 0) {
                  uVar17 = uVar13 + 0x1f;
                }
                uVar10 = uVar13 & 0x1f;
                *local_40 = pvVar2;
                if (-1 < (int)-uVar13) {
                  uVar10 = -(-uVar13 & 0x1f);
                }
                pvVar5 = (void *)((int)pvVar2 + ((int)uVar17 >> 5) * 4);
                local_40[1] = 0;
                if ((int)uVar10 < 0) {
                  uVar10 = uVar10 + 0x20;
                  pvVar5 = (void *)((int)pvVar5 + -4);
                }
                local_40[3] = uVar10;
                local_40[2] = pvVar5;
                local_40[4] = (void *)((int)pvVar2 + uVar20);
                puVar11 = (uint *)piVar15[2];
                iVar8 = piVar15[3];
                uVar17 = (int)puVar11 - *piVar15;
                if (uVar17 >> 2 != 0) {
                  pvVar2 = memmove(pvVar2,(void *)*piVar15,uVar17);
                }
                puVar3 = (uint *)((int)pvVar2 + uVar17);
                if (0 < iVar8) {
                  uVar17 = 0;
                  do {
                    uVar10 = 1 << (uVar17 & 0xff);
                    uVar20 = uVar17 + 1;
                    uVar13 = *puVar3 & ~uVar10;
                    if ((uVar10 & *puVar11) != 0) {
                      uVar13 = uVar10 | *puVar3;
                    }
                    if (uVar17 == 0x1f) {
                      uVar20 = 0;
                      puVar11 = puVar11 + 1;
                    }
                    *puVar3 = uVar13;
                    if (uVar17 == 0x1f) {
                      puVar3 = puVar3 + 1;
                    }
                    iVar8 = iVar8 + -1;
                    uVar17 = uVar20;
                  } while (iVar8 != 0);
                }
              }
              local_40 = local_40 + 5;
              if (piVar19 == piVar15 + 5) break;
              piVar15 = piVar15 + 5;
            }
          }
          local_48[9] = local_40;
        }
        local_48 = local_48 + 0xb;
        local_44 = local_44 + 0xb;
      } while (local_44 != local_38);
      goto LAB_000c2ac8;
    }
  }
  else {
    if (0 < (int)uVar17) {
      puVar9 = puVar12 + 8;
      iVar8 = iVar8 + 0x20;
      do {
        uVar7 = *(undefined4 *)(iVar8 + -0x20);
        uVar1 = *(undefined1 *)(iVar8 + -4);
        puVar9[-7] = *(undefined4 *)(iVar8 + -0x1c);
        uVar16 = *(undefined4 *)(iVar8 + -0x18);
        puVar9[-8] = uVar7;
        puVar9[-6] = uVar16;
        puVar9[-5] = *(undefined4 *)(iVar8 + -0x14);
        puVar9[-4] = *(undefined4 *)(iVar8 + -0x10);
        puVar9[-3] = *(undefined4 *)(iVar8 + -0xc);
        uVar7 = *(undefined4 *)(iVar8 + -8);
        *(undefined1 *)(puVar9 + -1) = uVar1;
        puVar9[-2] = uVar7;
        FUN_000c2504(puVar9,iVar8);
        uVar17 = uVar17 - 1;
        puVar9 = puVar9 + 0xb;
        iVar8 = iVar8 + 0x2c;
      } while (uVar17 != 0);
      local_30 = (undefined4 *)param_1[1];
      puVar12 = (undefined4 *)((int)puVar12 + uVar4);
    }
    for (; local_30 != puVar12; puVar12 = puVar12 + 0xb) {
      puVar9 = (undefined4 *)puVar12[8];
      puVar14 = (undefined4 *)puVar12[9];
      if (puVar9 != puVar14) {
        do {
          if ((void *)*puVar9 != (void *)0x0) {
            operator_delete((void *)*puVar9);
          }
          puVar9 = puVar9 + 5;
        } while (puVar14 != puVar9);
        puVar14 = (undefined4 *)puVar12[8];
      }
      if (puVar14 != (undefined4 *)0x0) {
        operator_delete(puVar14);
      }
    }
LAB_000c2ac8:
    puVar12 = (undefined4 *)*param_1;
  }
  iVar8 = (int)puVar12 + uVar4;
LAB_000c2ad2:
  param_1[1] = iVar8;
  return param_1;
}

