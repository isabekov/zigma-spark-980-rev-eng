// rea decompile_all
// name: FUN_00261da8
// address: 0x261da8
// body: available
// range: 0x261da8-0x262001 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x261f7a to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x261ffe to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00261f74) */

undefined4 * FUN_00261da8(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  int iStack_ac;
  int local_a8 [32];
  int iStack_28;
  
  if (param_3[2] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0025bdec(param_1,"table index is nil");
  }
  if ((param_3[2] == 3) && (iVar13 = FUN_00262b30(param_3,local_a8,0), iVar13 != 0)) {
    local_b0 = 0x13;
    param_3 = &local_b8;
    local_b8 = local_a8[0];
    uStack_b4 = local_a8[1];
  }
  puVar1 = (undefined4 *)FUN_002616d0(param_2 + 7,*(undefined4 *)(param_2 + 0x10),param_3);
  if (puVar1[2] == 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
LAB_00261ecc:
      iVar13 = param_3[1];
      puVar1[4] = *param_3;
      puVar1[5] = iVar13;
      puVar1[6] = param_3[2];
      if (((param_3[2] << 0x19 < 0) && ((int)((uint)*(byte *)(param_2 + 5) << 0x1d) < 0)) &&
         ((*(byte *)(*param_3 + 5) & 3) != 0)) {
        FUN_0025e270(param_1,param_2);
      }
      return puVar1;
    }
  }
  else {
    puVar15 = *(undefined4 **)(param_2 + 0x14);
    if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      while (*(undefined4 **)(param_2 + 0x10) < puVar15) {
        puVar14 = puVar15 + -8;
        iVar13 = puVar15[-2];
        *(undefined4 **)(param_2 + 0x14) = puVar14;
        if (iVar13 == 0) {
          puVar3 = (undefined4 *)
                   FUN_002616d0(param_2 + 7,*(undefined4 **)(param_2 + 0x10),puVar1 + 4);
          if (puVar1 == puVar3) {
            if (puVar1[7] != 0) {
              puVar15[-1] = (int)puVar1 + (puVar1[7] * 0x20 - (int)puVar14) >> 5;
            }
            puVar1[7] = (int)puVar14 - (int)puVar1 >> 5;
            puVar1 = puVar14;
          }
          else {
            while (puVar1 != puVar3 + puVar3[7] * 8) {
              puVar3 = puVar3 + puVar3[7] * 8;
            }
            puVar3[7] = (int)puVar14 - (int)puVar3 >> 5;
            uVar6 = puVar1[1];
            uVar9 = puVar1[2];
            uVar12 = puVar1[3];
            *puVar14 = *puVar1;
            puVar15[-7] = uVar6;
            puVar15[-6] = uVar9;
            puVar15[-5] = uVar12;
            uVar6 = puVar1[5];
            uVar9 = puVar1[6];
            uVar12 = puVar1[7];
            puVar15[-4] = puVar1[4];
            puVar15[-3] = uVar6;
            puVar15[-2] = uVar9;
            puVar15[-1] = uVar12;
            if (puVar1[7] != 0) {
              puVar15[-1] = puVar15[-1] + ((int)puVar1 - (int)puVar14 >> 5);
              puVar1[7] = 0;
            }
            puVar1[2] = 0;
          }
          goto LAB_00261ecc;
        }
        puVar15 = puVar14;
      }
    }
  }
  piVar10 = &iStack_ac;
  do {
    piVar10 = piVar10 + 1;
    *piVar10 = 0;
  } while (piVar10 != local_a8 + 0x1f);
  uVar5 = *(uint *)(param_2 + 8);
  uVar8 = 1;
  uVar20 = 1;
  iVar13 = 0;
  piVar10 = local_a8;
  do {
    if (uVar5 < uVar20) {
      if (uVar5 < uVar8) break;
      uVar7 = uVar5;
LAB_00261e14:
      iVar16 = 0;
      iVar11 = *(int *)(param_2 + 0xc) + uVar8 * 0x10;
      do {
        if (*(int *)(iVar11 + -8) != 0) {
          iVar16 = iVar16 + 1;
        }
        uVar8 = uVar8 + 1;
        iVar11 = iVar11 + 0x10;
      } while (uVar8 <= uVar7);
    }
    else {
      if (uVar8 <= uVar20) {
        uVar7 = uVar20;
        goto LAB_00261e14;
      }
      iVar16 = 0;
    }
    iVar13 = iVar13 + iVar16;
    uVar20 = uVar20 << 1;
    piVar19 = piVar10 + 1;
    *piVar10 = *piVar10 + iVar16;
    piVar10 = piVar19;
  } while (&iStack_28 != piVar19);
  iVar16 = 0;
  iVar11 = 0;
  iVar17 = (1 << (uint)*(byte *)(param_2 + 7)) + -1;
  iVar18 = iVar17 * 0x20;
  for (; iVar17 != -1; iVar17 = iVar17 + -1) {
    iVar2 = *(int *)(param_2 + 0x10) + iVar18;
    if (*(int *)(iVar2 + 8) != 0) {
      iVar2 = FUN_0026184c(iVar2 + 0x10,local_a8);
      iVar11 = iVar11 + 1;
      iVar16 = iVar16 + iVar2;
    }
    iVar18 = iVar18 + -0x20;
  }
  iVar17 = FUN_0026184c(param_3,local_a8);
  uVar5 = iVar17 + iVar16 + iVar13;
  if (uVar5 == 0) {
    uVar8 = 0;
    uVar20 = 0;
  }
  else {
    uVar8 = 0;
    uVar20 = 0;
    uVar4 = 0;
    uVar21 = 0;
    uVar7 = 1;
    piVar10 = local_a8;
    do {
      if ((*piVar10 != 0) && (uVar21 = uVar21 + *piVar10, uVar4 < uVar21)) {
        uVar8 = uVar7;
        uVar20 = uVar21;
      }
      uVar4 = uVar7 & 0x7fffffff;
      uVar7 = uVar7 << 1;
      piVar10 = piVar10 + 1;
    } while (uVar4 < uVar5);
  }
  FUN_00261bec(param_1,param_2,uVar8,(iVar13 + iVar11 + 1) - uVar20);
  puVar1 = (undefined4 *)FUN_0026200c(param_1,param_2,param_3);
  return puVar1;
}

