// rea decompile_all
// name: FUN_000c2504
// address: 0xc2504
// body: available
// range: 0xc2504-0xc2995 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc2992 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000c2504(int *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *local_3c;
  int *local_30;
  
  if (param_2 == param_1) {
    return param_1;
  }
  local_3c = (int *)param_2[1];
  iVar7 = *param_2;
  piVar11 = (int *)*param_1;
  uVar2 = (int)local_3c - iVar7;
  uVar3 = ((int)uVar2 >> 2) * -0x33333333;
  if ((uint)((param_1[2] - (int)piVar11 >> 2) * -0x33333333) < uVar3) {
    if (uVar3 == 0) {
      pvVar6 = (void *)0x0;
    }
    else {
      if (0xccccccc < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar6 = operator_new(uVar2);
    }
    FUN_000c1888(iVar7,local_3c,pvVar6);
    puVar8 = (undefined4 *)*param_1;
    puVar10 = (undefined4 *)param_1[1];
    if (puVar8 != puVar10) {
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          operator_delete((void *)*puVar8);
        }
        puVar8 = puVar8 + 5;
      } while (puVar10 != puVar8);
      puVar10 = (undefined4 *)*param_1;
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    iVar7 = uVar2 + (int)pvVar6;
    *param_1 = (int)pvVar6;
    param_1[2] = iVar7;
    goto LAB_000c2644;
  }
  local_30 = (int *)param_1[1];
  iVar9 = (int)local_30 - (int)piVar11;
  uVar5 = (iVar9 >> 2) * -0x33333333;
  if (uVar5 < uVar3) {
    if (0 < (int)uVar5) {
      piVar12 = piVar11 + 5;
      iVar7 = iVar7 + 0x34;
      piVar15 = piVar12;
      while( true ) {
        if (piVar11 != (int *)(iVar7 + -0x34)) {
          pvVar6 = (void *)piVar12[-5];
          pvVar4 = *(void **)(iVar7 + -0x34);
          puVar13 = *(uint **)(iVar7 + -0x2c);
          iVar9 = *(int *)(iVar7 + -0x28);
          HintPreloadData(iVar7);
          HintPreloadData(iVar7 + -8);
          uVar3 = (int)puVar13 - (int)pvVar4;
          if ((uint)((piVar12[-1] - (int)pvVar6) * 8 - piVar12[-4]) <
              (iVar9 - *(int *)(iVar7 + -0x30)) + uVar3 * 8) {
            FUN_00035f88();
            uVar17 = (*(int *)(iVar7 + -0x28) - *(int *)(iVar7 + -0x30)) +
                     (*(int *)(iVar7 + -0x2c) - *(int *)(iVar7 + -0x34)) * 8;
            uVar16 = (uVar17 + 0x1f >> 5) * 4;
            pvVar6 = operator_new(uVar16);
            uVar3 = uVar17 & ~((int)uVar17 >> 0x20);
            if ((int)uVar17 < 0) {
              uVar3 = uVar17 + 0x1f;
            }
            uVar14 = uVar17 & 0x1f;
            piVar12[-5] = (int)pvVar6;
            if (-1 < (int)-uVar17) {
              uVar14 = -(-uVar17 & 0x1f);
            }
            pvVar4 = (void *)((int)pvVar6 + ((int)uVar3 >> 5) * 4);
            if ((int)uVar14 < 0) {
              uVar14 = uVar14 + 0x20;
              pvVar4 = (void *)((int)pvVar4 + -4);
            }
            piVar12[-1] = (int)(uVar16 + (int)pvVar6);
            piVar12[-4] = 0;
            piVar12[-3] = (int)pvVar4;
            piVar12[-2] = uVar14;
            pvVar4 = *(void **)(iVar7 + -0x34);
            puVar13 = *(uint **)(iVar7 + -0x2c);
            iVar9 = *(int *)(iVar7 + -0x28);
            uVar3 = (int)puVar13 - (int)pvVar4;
          }
          if (uVar3 >> 2 != 0) {
            pvVar6 = memmove(pvVar6,pvVar4,uVar3);
          }
          puVar1 = (uint *)((int)pvVar6 + uVar3);
          uVar17 = 0;
          uVar3 = uVar17;
          if (0 < iVar9) {
            do {
              uVar14 = 1 << (uVar3 & 0xff);
              uVar17 = uVar3 + 1;
              uVar16 = *puVar1 & ~uVar14;
              if ((uVar14 & *puVar13) != 0) {
                uVar16 = uVar14 | *puVar1;
              }
              if (uVar3 == 0x1f) {
                uVar17 = 0;
                puVar13 = puVar13 + 1;
              }
              *puVar1 = uVar16;
              if (uVar3 == 0x1f) {
                puVar1 = puVar1 + 1;
              }
              iVar9 = iVar9 + -1;
              uVar3 = uVar17;
            } while (iVar9 != 0);
          }
          piVar12[-3] = (int)puVar1;
          piVar12[-2] = uVar17;
        }
        uVar5 = uVar5 - 1;
        piVar12 = piVar12 + 5;
        iVar7 = iVar7 + 0x14;
        if (uVar5 == 0) break;
        piVar11 = piVar15;
        piVar15 = piVar15 + 5;
      }
      local_30 = (int *)param_1[1];
      piVar11 = (int *)*param_1;
      local_3c = (int *)param_2[1];
      iVar7 = *param_2;
      iVar9 = (int)local_30 - (int)piVar11;
    }
    if ((int *)(iVar7 + iVar9) != local_3c) {
      piVar11 = (int *)(iVar7 + iVar9);
      piVar15 = local_30;
      while( true ) {
        if (local_30 != (int *)0x0) {
          *piVar15 = 0;
          piVar15[1] = 0;
          piVar15[2] = 0;
          piVar15[3] = 0;
          piVar15[4] = 0;
          uVar5 = (piVar11[3] - piVar11[1]) + (piVar11[2] - *piVar11) * 8;
          uVar17 = (uVar5 + 0x1f >> 5) * 4;
          pvVar6 = operator_new(uVar17);
          uVar3 = uVar5 & ~((int)uVar5 >> 0x20);
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          uVar16 = uVar5 & 0x1f;
          *piVar15 = (int)pvVar6;
          if (-1 < (int)-uVar5) {
            uVar16 = -(-uVar5 & 0x1f);
          }
          pvVar4 = (void *)((int)pvVar6 + ((int)uVar3 >> 5) * 4);
          piVar15[1] = 0;
          if ((int)uVar16 < 0) {
            uVar16 = uVar16 + 0x20;
            pvVar4 = (void *)((int)pvVar4 + -4);
          }
          piVar15[3] = uVar16;
          piVar15[2] = (int)pvVar4;
          piVar15[4] = (int)((int)pvVar6 + uVar17);
          puVar13 = (uint *)piVar11[2];
          iVar7 = piVar11[3];
          uVar3 = (int)puVar13 - *piVar11;
          if (uVar3 >> 2 != 0) {
            pvVar6 = memmove(pvVar6,(void *)*piVar11,uVar3);
          }
          puVar1 = (uint *)((int)pvVar6 + uVar3);
          if (0 < iVar7) {
            uVar3 = 0;
            do {
              uVar17 = 1 << (uVar3 & 0xff);
              uVar16 = uVar3 + 1;
              uVar5 = *puVar1 & ~uVar17;
              if ((uVar17 & *puVar13) != 0) {
                uVar5 = uVar17 | *puVar1;
              }
              if (uVar3 == 0x1f) {
                uVar16 = 0;
                puVar13 = puVar13 + 1;
              }
              *puVar1 = uVar5;
              if (uVar3 == 0x1f) {
                puVar1 = puVar1 + 1;
              }
              iVar7 = iVar7 + -1;
              uVar3 = uVar16;
            } while (iVar7 != 0);
          }
        }
        local_30 = local_30 + 5;
        if (local_3c == piVar11 + 5) break;
        piVar11 = piVar11 + 5;
        piVar15 = piVar15 + 5;
      }
      goto LAB_000c263a;
    }
  }
  else {
    if (0 < (int)uVar3) {
      iVar7 = iVar7 + 0x34;
      piVar12 = piVar11;
      piVar15 = piVar11;
      do {
        if (piVar12 != (int *)(iVar7 + -0x34)) {
          pvVar6 = (void *)*piVar15;
          pvVar4 = *(void **)(iVar7 + -0x34);
          puVar13 = *(uint **)(iVar7 + -0x2c);
          iVar9 = *(int *)(iVar7 + -0x28);
          uVar5 = (int)puVar13 - (int)pvVar4;
          HintPreloadData(iVar7);
          HintPreloadData(iVar7 + -8);
          if ((uint)((piVar15[4] - (int)pvVar6) * 8 - piVar15[1]) <
              (iVar9 - *(int *)(iVar7 + -0x30)) + uVar5 * 8) {
            FUN_00035f88(piVar12);
            uVar17 = (*(int *)(iVar7 + -0x28) - *(int *)(iVar7 + -0x30)) +
                     (*(int *)(iVar7 + -0x2c) - *(int *)(iVar7 + -0x34)) * 8;
            uVar16 = (uVar17 + 0x1f >> 5) * 4;
            pvVar6 = operator_new(uVar16);
            uVar5 = uVar17 & ~((int)uVar17 >> 0x20);
            if ((int)uVar17 < 0) {
              uVar5 = uVar17 + 0x1f;
            }
            *piVar15 = (int)pvVar6;
            uVar14 = uVar17 & 0x1f;
            if (-1 < (int)-uVar17) {
              uVar14 = -(-uVar17 & 0x1f);
            }
            pvVar4 = (void *)((int)pvVar6 + ((int)uVar5 >> 5) * 4);
            piVar15[4] = (int)((int)pvVar6 + uVar16);
            piVar15[1] = 0;
            if ((int)uVar14 < 0) {
              pvVar4 = (void *)((int)pvVar4 + -4);
              uVar14 = uVar14 + 0x20;
            }
            piVar15[2] = (int)pvVar4;
            piVar15[3] = uVar14;
            pvVar4 = *(void **)(iVar7 + -0x34);
            puVar13 = *(uint **)(iVar7 + -0x2c);
            iVar9 = *(int *)(iVar7 + -0x28);
            uVar5 = (int)puVar13 - (int)pvVar4;
          }
          if (uVar5 >> 2 != 0) {
            pvVar6 = memmove(pvVar6,pvVar4,uVar5);
          }
          puVar1 = (uint *)((int)pvVar6 + uVar5);
          uVar17 = 0;
          uVar5 = uVar17;
          if (0 < iVar9) {
            do {
              uVar14 = 1 << (uVar5 & 0xff);
              uVar17 = uVar5 + 1;
              uVar16 = *puVar1 & ~uVar14;
              if ((uVar14 & *puVar13) != 0) {
                uVar16 = uVar14 | *puVar1;
              }
              if (uVar5 == 0x1f) {
                uVar17 = 0;
                puVar13 = puVar13 + 1;
              }
              *puVar1 = uVar16;
              if (uVar5 == 0x1f) {
                puVar1 = puVar1 + 1;
              }
              iVar9 = iVar9 + -1;
              uVar5 = uVar17;
            } while (iVar9 != 0);
          }
          piVar15[2] = (int)puVar1;
          piVar15[3] = uVar17;
        }
        uVar3 = uVar3 - 1;
        piVar12 = piVar12 + 5;
        iVar7 = iVar7 + 0x14;
        piVar15 = piVar15 + 5;
      } while (uVar3 != 0);
      local_30 = (int *)param_1[1];
      piVar11 = (int *)((int)piVar11 + uVar2);
    }
    for (; local_30 != piVar11; piVar11 = piVar11 + 5) {
      if ((void *)*piVar11 != (void *)0x0) {
        operator_delete((void *)*piVar11);
      }
    }
LAB_000c263a:
    piVar11 = (int *)*param_1;
  }
  iVar7 = (int)piVar11 + uVar2;
LAB_000c2644:
  param_1[1] = iVar7;
  return param_1;
}

