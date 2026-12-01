// rea decompile_all
// name: FUN_000eb1c8
// address: 0xeb1c8
// body: available
// range: 0xeb1c8-0xeb7f5 inclusive
// range: 0xeb80c-0xeb82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeb788 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xeb78c to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xeb82c to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000eb1c8(uint param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
                 uint *param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  undefined1 local_120 [24];
  undefined1 *local_108;
  int local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  uint local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  uint local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  float *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  float *local_9c;
  int *local_98;
  int local_94;
  uint local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_3c [4];
  int local_38;
  uint local_34;
  
  puVar19 = (uint *)local_120;
  local_70 = param_7[4];
  local_60 = param_7[2];
  if ((int)param_1 <= (int)param_7[2]) {
    local_60 = param_1;
  }
  uVar13 = local_70 * param_2;
  local_c4 = param_4;
  local_94 = param_3;
  local_78 = param_2;
  local_64 = param_1;
  if (0x3fffffff < local_60 * local_70) {
LAB_000eb78c:
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_5c = *param_7;
  if (local_5c == 0) {
    uVar14 = local_60 * local_70 * 4;
    if (uVar14 < 0x20001) {
      local_6c = 0;
      iVar17 = -(uVar14 + 0x1d & 0xfffffff8);
      local_5c = (int)&local_fc + iVar17 + 3 & 0xfffffff0;
      puVar19 = (uint *)(local_120 + iVar17);
      local_68 = local_5c;
    }
    else {
      pvVar8 = malloc(uVar14 + 0x10);
      if (pvVar8 == (void *)0x0) goto LAB_000eb78c;
      local_5c = ((uint)pvVar8 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar8 & 0xfffffff0) + 0xc) = pvVar8;
      if (*param_7 == 0) {
        local_6c = 1;
        local_68 = local_5c;
      }
      else {
        local_6c = 0;
        local_68 = 0;
        puVar19 = (uint *)local_120;
      }
    }
  }
  else {
    local_6c = 0;
    local_68 = 0;
    puVar19 = (uint *)local_120;
  }
  if (0x3fffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_74 = param_7[1];
  if (local_74 == 0) {
    uVar13 = uVar13 * 4;
    if (uVar13 < 0x20001) {
      local_80 = 0;
      iVar17 = -(uVar13 + 0x1d & 0xfffffff8);
      local_74 = (uint)((int)puVar19 + iVar17 + 0x27) & 0xfffffff0;
      puVar19 = (uint *)((int)puVar19 + iVar17);
      local_7c = local_74;
    }
    else {
      pvVar8 = malloc(uVar13 + 0x10);
      if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      local_74 = ((uint)pvVar8 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar8 & 0xfffffff0) + 0xc) = pvVar8;
      if (param_7[1] == 0) {
        local_80 = 1;
        local_7c = local_74;
      }
      else {
        local_80 = 0;
        local_7c = 0;
      }
    }
  }
  else {
    local_80 = 0;
    local_7c = 0;
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
     (iVar17 = __cxa_guard_acquire(&DAT_004a58f4), iVar17 != 0)) {
    DAT_004a58f8 = 0x4000;
    DAT_004a58fc = 0x80000;
    DAT_004a5900 = 0x80000;
    __cxa_guard_release(&DAT_004a58f4);
  }
  if ((int)local_78 < 1) {
    local_58 = 4;
  }
  else {
    uVar13 = local_64;
    if ((int)local_64 < (int)param_6) {
      uVar13 = param_6;
    }
    uVar13 = __aeabi_uidiv(DAT_004a58fc,uVar13 << 4);
    local_58 = uVar13 & ~((int)uVar13 >> 0x20);
    if ((int)uVar13 < 0) {
      local_58 = uVar13 + 3;
    }
    local_58 = local_58 & 0xfffffffc;
    if ((int)local_58 < 4) {
      local_58 = 4;
    }
  }
  if (0 < (int)local_64) {
    local_d8 = local_c4 * -local_70;
    local_dc = local_70 * -4;
    local_d4 = local_58 * param_6;
    local_cc = local_60 << 2;
    local_c0 = param_5 + local_64 * 4;
    local_f8 = local_58 * param_6 * 4;
    local_fc = local_d8 * 4;
    local_f0 = local_d4 * 4;
    local_50 = local_64 - local_70;
    local_bc = local_c4 * (local_64 - 1);
    local_b8 = (float *)((local_64 + 0x3fffffff) * (local_c4 * 4 + 4) + local_94);
    local_48 = ~local_c4 << 2;
    local_100 = (local_c4 + 1) * local_dc;
    local_44 = local_c4 * -4;
    local_104 = param_6 * 0x14;
    local_e4 = (local_c4 + 1) * -0x10;
    local_b4 = local_c4 * 4 * local_50 + local_94;
    while( true ) {
      local_54 = local_70;
      if ((int)local_64 <= (int)local_70) {
        local_54 = local_64;
      }
      if ((0 < (int)local_78) && (0 < (int)local_54)) {
        local_f4 = local_64 - local_54;
        local_e8 = (local_54 - 4) - (local_54 - 1 & 0xfffffffc);
        local_ac = param_5 + local_f4 * 4;
        local_ec = local_58 * local_54 * 4;
        iVar17 = 0;
        local_8c = 0;
        local_a8 = local_78;
        local_90 = local_74;
        local_b0 = local_c0;
        local_98 = &local_38;
        local_108 = auStack_3c;
        do {
          local_d0 = local_a8;
          if ((int)local_58 <= (int)local_a8) {
            local_d0 = local_58;
          }
          iVar12 = iVar17 + local_d0;
          local_a4 = local_bc;
          local_a0 = local_b0;
          local_9c = local_b8;
          local_88 = local_64;
          local_84 = local_54;
          local_e0 = local_104 + -4;
          do {
            uVar13 = local_84;
            piVar3 = local_98;
            uVar14 = local_84;
            if (3 < (int)local_84) {
              uVar14 = 4;
            }
            if (iVar17 < iVar12) {
              iVar18 = 0;
              local_c8 = local_88 - uVar14;
              local_4c = (local_c8 + local_8c) * 4;
              pfVar20 = (float *)(local_94 + (local_c8 + local_a4) * 4);
              pfVar15 = local_9c;
              iVar16 = local_a0;
              uVar7 = uVar14;
              do {
                uVar7 = uVar7 - 1;
                fVar21 = *pfVar15;
                pfVar11 = (float *)(param_5 + local_4c);
                iVar9 = iVar17;
                iVar10 = iVar16;
                do {
                  HintPreloadData(local_e0 + iVar10);
                  fVar22 = (1.0 / fVar21) * *(float *)(iVar10 + -4);
                  *(float *)(iVar10 + -4) = fVar22;
                  if (((0 < (int)uVar7) && (*pfVar11 = *pfVar11 - fVar22 * *pfVar20, uVar7 != 1)) &&
                     (pfVar11[1] = pfVar11[1] - fVar22 * pfVar20[1], uVar7 != 2)) {
                    pfVar11[2] = pfVar11[2] - fVar22 * pfVar20[2];
                  }
                  iVar9 = iVar9 + 1;
                  iVar10 = iVar10 + param_6 * 4;
                  pfVar11 = pfVar11 + param_6;
                } while (iVar9 != iVar12);
                iVar18 = iVar18 + 1;
                iVar16 = iVar16 + -4;
                pfVar15 = (float *)((int)pfVar15 + local_48);
                pfVar20 = (float *)((int)pfVar20 + local_44);
              } while (iVar18 < (int)uVar14);
            }
            else {
              local_c8 = local_88 - uVar14;
            }
            iVar16 = local_c8 + local_8c;
            *puVar19 = local_d0;
            uVar13 = uVar13 - uVar14;
            puVar19[2] = uVar13;
            uVar7 = local_90;
            puVar2 = local_108;
            local_38 = param_5 + iVar16 * 4;
            local_34 = param_6;
            puVar19[1] = local_54;
            FUN_000e8f4c(puVar2,uVar7,piVar3,uVar14);
            uVar7 = local_5c;
            if (0 < (int)uVar13) {
              local_34 = local_c4;
              local_38 = local_94 + (local_c8 * local_c4 + local_f4) * 4;
              FUN_000e5224(local_5c,piVar3,uVar14,uVar13);
              puVar19[2] = uVar14;
              *puVar19 = uVar14;
              uVar14 = local_d0;
              local_38 = local_ac;
              puVar19[3] = local_54;
              puVar19[1] = uVar14;
              puVar19[5] = uVar13;
              uVar14 = local_90;
              puVar19[4] = 0;
              local_34 = param_6;
              FUN_000e4c08(0xbf800000,piVar3,uVar7,uVar14,uVar13);
            }
            local_88 = local_88 - 4;
            local_84 = local_84 - 4;
            local_9c = (float *)((int)local_9c + local_e4);
            local_a0 = local_a0 + -0x10;
            local_a4 = local_a4 + local_44;
          } while (local_84 != local_e8);
          iVar17 = iVar17 + local_58;
          local_a8 = local_a8 - local_58;
          local_8c = local_8c + local_d4;
          local_90 = local_90 + local_ec;
          local_ac = local_ac + local_f0;
          local_b0 = local_b0 + local_f8;
        } while (iVar17 < (int)local_78);
      }
      local_64 = local_50;
      if ((int)local_50 < 1) break;
      uVar13 = local_60;
      if ((int)local_60 < 1) {
        do {
          bVar1 = (int)uVar13 < (int)local_50;
          uVar13 = uVar13 + local_60;
        } while (bVar1);
      }
      else {
        local_98 = &local_38;
        local_4c = local_50;
        iVar17 = param_5;
        iVar12 = local_b4;
        do {
          iVar16 = local_cc;
          local_34 = local_c4;
          uVar14 = local_60;
          if ((int)local_4c <= (int)local_60) {
            uVar14 = local_4c;
          }
          local_38 = iVar12;
          FUN_000e5224(local_5c,local_98,local_54);
          uVar5 = local_60;
          iVar12 = iVar12 + iVar16;
          local_38 = iVar17;
          puVar19[5] = 0;
          uVar4 = local_74;
          uVar7 = local_78;
          local_4c = local_4c - uVar5;
          puVar19[4] = 0;
          puVar19[1] = uVar7;
          uVar6 = local_54;
          uVar7 = local_5c;
          puVar19[3] = 0xffffffff;
          *puVar19 = uVar6;
          piVar3 = local_98;
          iVar16 = local_cc;
          puVar19[2] = 0xffffffff;
          iVar17 = iVar17 + iVar16;
          local_34 = param_6;
          FUN_000e4c08(0xbf800000,piVar3,uVar7,uVar4,uVar14);
          bVar1 = (int)uVar13 < (int)local_50;
          uVar13 = uVar13 + uVar5;
        } while (bVar1);
      }
      local_b4 = local_b4 + local_fc;
      local_b8 = (float *)((int)local_b8 + local_100);
      local_bc = local_bc + local_d8;
      local_c0 = local_c0 + local_dc;
      local_50 = local_50 - local_70;
    }
  }
  if (local_80 != 0) {
    free(*(void **)(local_7c - 4));
  }
  if (local_6c != 0) {
    free(*(void **)(local_68 - 4));
  }
  return;
}

