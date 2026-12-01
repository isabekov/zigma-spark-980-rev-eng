// rea decompile_all
// name: FUN_0024d2a4
// address: 0x24d2a4
// body: available
// range: 0x24d2a4-0x24d7c9 inclusive
// range: 0x24d804-0x24d80f inclusive
// range: 0x24d812-0x24d815 inclusive
// range: 0x24d836-0x24d839 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24d602 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d630 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d634 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d804 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d808 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d80c to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d812 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d836 to 0xe5344 FUN_000e5344 (external=fals
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0024d2a4(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  int local_168;
  int local_158;
  undefined4 *local_14c;
  int local_13c;
  uint local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  int local_10c [5];
  undefined4 *local_f8;
  int local_f4;
  int local_f0;
  undefined4 *local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int *local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int *local_b8;
  int local_b4;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int *piStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  iVar13 = param_1[1];
  iVar16 = param_1[2];
  iVar6 = iVar13;
  if (iVar16 <= iVar13) {
    iVar6 = iVar16;
  }
  local_10c[0] = 0;
  local_10c[1] = 0;
  local_168 = param_3;
  if (param_4 == 0) {
    FUN_0024a074(local_10c,iVar16,iVar16);
    if (iVar6 <= param_3) {
      local_168 = iVar6;
    }
    local_158 = local_10c[0];
    if (0 < iVar6) {
      local_c8 = param_1[1];
      goto LAB_0024d2e4;
    }
LAB_0024d60a:
    if (local_10c[0] != 0) {
      free(*(void **)(local_10c[0] + -4));
    }
  }
  else {
    if (iVar6 <= param_3) {
      local_168 = iVar6;
    }
    if (0 < iVar6) {
      local_c8 = iVar13;
      local_158 = param_4;
LAB_0024d2e4:
      iVar12 = 0;
      iVar19 = iVar6;
      do {
        iVar11 = local_168;
        if (iVar19 <= local_168) {
          iVar11 = iVar19;
        }
        local_ac = param_2[1];
        local_e0 = *param_1 + (iVar12 * local_c8 + iVar12) * 8;
        local_c4 = *param_2 + iVar12 * 8;
        iVar14 = ((iVar16 - iVar6) + iVar19) - iVar11;
        local_dc = (iVar13 - iVar6) + iVar19;
        local_d8 = iVar11;
        local_d4 = param_1;
        local_d0 = iVar12;
        local_cc = iVar12;
        local_c0 = iVar11;
        local_b8 = param_2;
        local_b4 = iVar12;
        FUN_0024cb54(&local_e0,&local_c4,local_158);
        iVar17 = local_d8;
        if (iVar14 != 0) {
          local_10c[2] = 0;
          local_10c[3] = 0;
          local_10c[4] = 0;
          iVar9 = *param_1;
          iVar10 = param_1[1];
          if (local_d8 != 0) {
            iVar2 = __aeabi_idiv(0x7fffffff,local_d8);
            if (iVar2 < iVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            if (0x1fffffff < iVar17 * iVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            pvVar3 = malloc(iVar17 * iVar17 * 8 + 0x10);
            if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            local_10c[2] = ((uint)pvVar3 & 0xfffffff0) + 0x10;
            *(void **)(((uint)pvVar3 & 0xfffffff0) + 0xc) = pvVar3;
          }
          local_10c[3] = iVar17;
          local_10c[4] = iVar17;
          FUN_0024ce68(local_10c + 2,&local_e0,&local_c4);
          iVar1 = local_c8;
          iVar7 = local_d8;
          iVar2 = local_dc;
          iVar17 = local_e0;
          local_a8 = local_e0;
          local_a4 = local_dc;
          local_a0 = local_d8;
          piStack_9c = local_d4;
          local_98 = local_d0;
          iStack_94 = local_cc;
          local_90 = local_c8;
          local_70 = local_e0;
          local_64 = local_d4;
          local_f8 = (undefined4 *)0x0;
          local_6c = iVar2;
          local_68 = iVar7;
          local_60 = local_98;
          local_5c = iStack_94;
          local_58 = local_90;
          local_50 = iVar2;
          local_4c = iVar7;
          local_48 = local_64;
          local_44 = local_98;
          local_40 = iStack_94;
          local_3c = local_90;
          if (local_d8 == 0) {
            local_14c = (undefined4 *)0x0;
            local_130 = 0;
            local_f4 = iVar7;
            local_f0 = iVar14;
          }
          else {
            local_54 = local_70;
            iVar4 = __aeabi_idiv(0x7fffffff,iVar14);
            if (iVar4 < iVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            local_130 = iVar14 * iVar7;
            if (0x1fffffff < local_130) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            pvVar3 = malloc(local_130 * 8 + 0x10);
            if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            local_14c = (undefined4 *)(((uint)pvVar3 & 0xfffffff0) + 0x10);
            *(void **)(((uint)pvVar3 & 0xfffffff0) + 0xc) = pvVar3;
            local_f8 = local_14c;
            local_f4 = iVar7;
            local_f0 = iVar14;
            memset(local_14c,0,local_130 * 8);
          }
          iVar4 = iVar7;
          if (iVar2 <= iVar7) {
            iVar4 = iVar2;
          }
          local_8c = 0;
          local_128 = 0x3ff0000000000000;
          local_88 = 0;
          iVar9 = iVar9 + (iVar10 * (iVar11 + iVar12) + iVar12) * 8;
          local_84 = iVar4;
          local_80 = iVar14;
          local_7c = iVar2;
          local_54 = iVar14;
          FUN_00220df8(&local_7c,&local_84,&local_54,1);
          local_78 = local_7c * local_84;
          local_74 = local_7c * local_80;
          FUN_0021f6c0(iVar4,iVar14,iVar2,iVar17,iVar1,iVar9,iVar10,local_14c,iVar7,&local_128,
                       &local_8c);
          if (local_8c != 0) {
            free(*(void **)(local_8c + -4));
          }
          if (local_88 != 0) {
            free(*(void **)(local_88 + -4));
          }
          local_ec = (undefined4 *)0x0;
          local_e8 = 0;
          local_e4 = 0;
          iVar11 = 0;
          if (iVar14 != 0 || local_10c[4] != 0) {
            FUN_0024a3ac(&local_ec,local_10c[4],iVar14);
            iVar11 = local_10c[4];
            if (0 < local_e4 * local_e8) {
              memset(local_ec,0,local_e4 * local_e8 * 8);
            }
          }
          local_70 = 0;
          iVar17 = local_10c[3];
          if (iVar11 <= local_10c[3]) {
            iVar17 = iVar11;
          }
          local_6c = 0;
          local_120 = 0x3ff0000000000000;
          local_68 = iVar11;
          local_64 = (int *)iVar14;
          local_60 = iVar17;
          local_54 = iVar14;
          FUN_00220df8(&local_60,&local_68,&local_54,1);
          local_58 = local_60 * (int)local_64;
          local_5c = local_60 * local_68;
          FUN_00220354(iVar11,iVar14,iVar17,local_10c[2],local_10c[4],local_14c,iVar7,local_ec,
                       local_e8,&local_120,&local_70);
          if (local_70 != 0) {
            free(*(void **)(local_70 + -4));
          }
          if (local_6c != 0) {
            free(*(void **)(local_6c + -4));
          }
          iVar17 = local_e4;
          iVar11 = local_e8;
          puVar18 = local_ec;
          local_13c = local_e8;
          puVar21 = puVar18;
          if (iVar14 == local_e4 && iVar7 == local_e8) {
            local_13c = local_f4;
            uVar15 = local_f4 * local_f0;
            iVar17 = local_f0;
LAB_0024d726:
            if (0 < (int)uVar15) {
              if ((int)uVar15 < 5) {
                iVar11 = 0;
              }
              else {
                iVar11 = 0;
                puVar5 = local_14c;
                puVar8 = puVar18;
                do {
                  uVar20 = puVar8[1];
                  iVar11 = iVar11 + 4;
                  HintPreloadData(puVar8 + 0x28);
                  *puVar5 = *puVar8;
                  puVar5[1] = uVar20;
                  uVar20 = puVar8[3];
                  puVar5[2] = puVar8[2];
                  puVar5[3] = uVar20;
                  uVar20 = puVar8[5];
                  puVar5[4] = puVar8[4];
                  puVar5[5] = uVar20;
                  uVar20 = puVar8[7];
                  puVar5[6] = puVar8[6];
                  puVar5[7] = uVar20;
                  puVar5 = puVar5 + 8;
                  puVar8 = puVar8 + 8;
                } while ((uVar15 - 5 & 0xfffffffc) + 4 != iVar11);
              }
              puVar5 = local_14c + iVar11 * 2;
              puVar18 = puVar18 + iVar11 * 2;
              do {
                uVar20 = puVar18[1];
                iVar11 = iVar11 + 1;
                *puVar5 = *puVar18;
                puVar5[1] = uVar20;
                puVar5 = puVar5 + 2;
                puVar18 = puVar18 + 2;
              } while (iVar11 < (int)uVar15);
            }
          }
          else {
            if ((local_e8 != 0 && local_e4 != 0) &&
               (iVar14 = __aeabi_idiv(0x7fffffff,local_e4), iVar14 < iVar11)) {
                    /* WARNING: Subroutine does not return */
              FUN_000e5344();
            }
            uVar15 = iVar17 * iVar11;
            if (uVar15 == local_130) {
              goto LAB_0024d726;
            }
            if (local_14c != (undefined4 *)0x0) {
              free((void *)local_14c[-1]);
            }
            if (uVar15 != 0) {
              if (0x1fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
                FUN_000e5344();
              }
              local_14c = (undefined4 *)FUN_000e5378(uVar15 * 8);
              puVar21 = local_ec;
              local_f8 = local_14c;
              goto LAB_0024d726;
            }
            local_14c = (undefined4 *)0x0;
            local_f8 = (undefined4 *)0x0;
            puVar21 = local_ec;
          }
          if (puVar21 != (undefined4 *)0x0) {
            free((void *)puVar21[-1]);
          }
          iVar2 = local_90;
          iVar14 = local_a4;
          iVar11 = local_a8;
          local_54 = 0;
          local_50 = 0;
          iVar7 = local_a0;
          if (local_a4 <= local_a0) {
            iVar7 = local_a4;
          }
          local_4c = local_a4;
          local_118 = 0xbff0000000000000;
          local_70 = iVar17;
          local_48 = (int *)iVar17;
          local_44 = iVar7;
          FUN_00220df8(&local_44,&local_4c,&local_70,1);
          local_3c = local_44 * (int)local_48;
          local_40 = local_44 * local_4c;
          FUN_0021f1e4(iVar14,iVar17,iVar7,iVar11,iVar2,local_14c,local_13c,iVar9,iVar10,&local_118,
                       &local_54);
          if (local_54 != 0) {
            free(*(void **)(local_54 + -4));
          }
          if (local_50 != 0) {
            free(*(void **)(local_50 + -4));
          }
          if (local_14c != (undefined4 *)0x0) {
            free((void *)local_14c[-1]);
          }
          if (local_10c[2] != 0) {
            free(*(void **)(local_10c[2] + -4));
          }
        }
        iVar12 = iVar12 + local_168;
        iVar19 = iVar19 - local_168;
        if (iVar6 <= iVar12) goto LAB_0024d60a;
        local_c8 = param_1[1];
      } while( true );
    }
  }
  return;
}

