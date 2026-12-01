// rea decompile_all
// name: FUN_000e90e8
// address: 0xe90e8
// body: available
// range: 0xe90e8-0xe9641 inclusive
// range: 0xe9658-0xe97e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe9618 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9668 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe96f8 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e90e8(uint param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
                 uint *param_7)

{
  bool bVar1;
  float **ppfVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  float fVar15;
  undefined1 local_148 [24];
  undefined1 *local_130;
  int local_12c;
  float *local_128;
  undefined4 local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  uint local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  float *local_c4;
  uint local_c0;
  uint local_bc;
  float *local_b8;
  int local_b4;
  uint local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  float *local_98;
  int local_94;
  uint local_90;
  float *local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  float **local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  float *local_44;
  undefined1 auStack_3c [4];
  float *local_38;
  uint local_34;
  
  puVar14 = (uint *)local_148;
  uVar12 = param_7[4];
  local_60 = param_7[2];
  if ((int)param_1 <= (int)param_7[2]) {
    local_60 = param_1;
  }
  local_d8 = param_4;
  local_d4 = param_3;
  local_80 = param_2;
  local_64 = param_1;
  if (0x3fffffff < local_60 * uVar12) {
LAB_000e96f8:
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_5c = *param_7;
  if (local_5c == 0) {
    uVar3 = local_60 * uVar12 * 4;
    if (uVar3 < 0x20001) {
      local_7c = 0;
      iVar7 = -(uVar3 + 0x1d & 0xfffffff8);
      local_5c = (int)&local_124 + iVar7 + 3 & 0xfffffff0;
      puVar14 = (uint *)(local_148 + iVar7);
      local_6c = local_5c;
    }
    else {
      pvVar5 = malloc(uVar3 + 0x10);
      if (pvVar5 == (void *)0x0) goto LAB_000e96f8;
      local_5c = ((uint)pvVar5 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar5 & 0xfffffff0) + 0xc) = pvVar5;
      if (*param_7 == 0) {
        local_7c = 1;
        local_6c = local_5c;
      }
      else {
        local_7c = 0;
        local_6c = 0;
        puVar14 = (uint *)local_148;
      }
    }
  }
  else {
    local_7c = 0;
    local_6c = 0;
    puVar14 = (uint *)local_148;
  }
  if (0x3fffffff < uVar12 * param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_78 = param_7[1];
  if (local_78 == 0) {
    uVar3 = uVar12 * param_2 * 4;
    if (uVar3 < 0x20001) {
      local_88 = 0;
      iVar7 = -(uVar3 + 0x1d & 0xfffffff8);
      local_78 = (uint)((int)puVar14 + iVar7 + 0x27) & 0xfffffff0;
      puVar14 = (uint *)((int)puVar14 + iVar7);
      local_84 = local_78;
    }
    else {
      pvVar5 = malloc(uVar3 + 0x10);
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      local_78 = ((uint)pvVar5 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar5 & 0xfffffff0) + 0xc) = pvVar5;
      if (param_7[1] == 0) {
        local_88 = 1;
        local_84 = local_78;
      }
      else {
        local_88 = 0;
        local_84 = 0;
      }
    }
  }
  else {
    local_88 = 0;
    local_84 = 0;
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_004a58f4), iVar7 != 0)) {
    DAT_004a58f8 = 0x4000;
    DAT_004a58fc = 0x80000;
    DAT_004a5900 = 0x80000;
    __cxa_guard_release(&DAT_004a58f4);
  }
  if ((int)local_80 < 1) {
    local_70 = 4;
  }
  else {
    uVar3 = local_64;
    if ((int)local_64 < (int)param_6) {
      uVar3 = param_6;
    }
    uVar3 = __aeabi_uidiv(DAT_004a58fc,uVar3 << 4);
    local_70 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      local_70 = uVar3 + 3;
    }
    local_70 = local_70 & 0xfffffffc;
    if ((int)local_70 < 4) {
      local_70 = 4;
    }
  }
  if (0 < (int)local_64) {
    local_a0 = 0;
    local_114 = uVar12 * 4;
    iVar7 = local_d8 + 1;
    local_f0 = local_d8 * uVar12;
    local_f4 = local_d8 << 2;
    local_e8 = iVar7 * 0x10;
    local_50 = iVar7 * 4;
    local_c4 = (float *)(local_d4 + local_114);
    local_118 = iVar7 * local_114;
    local_ec = param_6 * local_70;
    local_120 = (uVar12 - uVar12 * iVar7) * 4;
    local_10c = local_ec * 4;
    local_e0 = local_60 << 2;
    local_124 = ((uVar12 * iVar7 - uVar12) - local_f0) * 4;
    local_11c = (iVar7 * uVar12 * 0x3fffffff + uVar12) * 4;
    local_110 = (local_f0 + uVar12) * 4;
    local_f8 = iVar7 * -0x10 + 0x10;
    local_fc = local_e8 + -0x10;
    local_98 = (float *)(param_5 + local_114);
    local_12c = uVar12 * -4;
    local_d0 = 0;
    local_cc = 0;
    local_9c = 0;
    local_a4 = 0;
    local_94 = uVar12 + local_60;
    local_bc = local_64;
    local_c0 = local_64 - uVar12;
    local_c8 = local_d4;
    local_dc = uVar12;
    while( true ) {
      local_58 = local_bc;
      if ((int)local_dc <= (int)local_bc) {
        local_58 = local_dc;
      }
      if ((0 < (int)local_80) && (0 < (int)local_58)) {
        local_b4 = 0;
        local_128 = (float *)(local_9c << 2);
        iVar7 = 0;
        local_108 = local_70 * local_58 * 4;
        local_b0 = local_80;
        local_90 = local_78;
        local_b8 = (float *)((int)local_98 + local_12c);
        local_68 = &local_38;
        local_130 = auStack_3c;
        do {
          local_e4 = local_b0;
          if ((int)local_70 <= (int)local_b0) {
            local_e4 = local_70;
          }
          local_54 = iVar7 + local_e4;
          local_4c = local_d0;
          local_44 = local_128;
          local_48 = local_cc;
          local_ac = local_c8;
          local_a8 = local_9c;
          local_8c = local_b8;
          local_74 = 0;
          do {
            uVar3 = local_58;
            uVar12 = local_e4;
            local_100 = local_58 - local_74;
            uVar8 = local_100;
            if (3 < (int)local_100) {
              uVar8 = 4;
            }
            local_104 = local_74 + local_a4;
            if (iVar7 < local_54) {
              iVar11 = 0;
              pfVar9 = local_8c;
              iVar13 = local_ac;
              uVar4 = uVar8;
              do {
                uVar4 = uVar4 - 1;
                if (0 < (int)uVar4) {
                  iVar6 = iVar7;
                  pfVar10 = pfVar9;
                  do {
                    fVar15 = *pfVar10;
                    HintPreloadData(pfVar10 + param_6 * 6);
                    pfVar10[1] = pfVar10[1] -
                                 fVar15 * *(float *)((int)local_44 +
                                                    iVar13 + local_4c + local_a0 + 4);
                    if ((uVar4 != 1) &&
                       (pfVar10[2] = pfVar10[2] -
                                     fVar15 * *(float *)((int)local_44 + iVar13 + local_48 + 8),
                       uVar4 != 2)) {
                      pfVar10[3] = pfVar10[3] -
                                   fVar15 * *(float *)((int)local_44 + iVar13 + local_48 + 0xc);
                    }
                    iVar6 = iVar6 + 1;
                    pfVar10 = pfVar10 + param_6;
                  } while (iVar6 != local_54);
                }
                iVar11 = iVar11 + 1;
                pfVar9 = pfVar9 + 1;
                iVar13 = iVar13 + local_50;
              } while (iVar11 < (int)uVar8);
            }
            iVar13 = local_100 - uVar8;
            local_38 = local_8c;
            puVar14[2] = local_74;
            puVar14[1] = uVar3;
            *puVar14 = uVar12;
            local_34 = param_6;
            FUN_000e8f4c(local_130,local_90,local_68,uVar8);
            if (0 < iVar13) {
              iVar11 = local_104 + uVar8;
              local_34 = local_d8;
              local_38 = (float *)(local_d4 + (local_a8 + iVar11) * 4);
              FUN_000e5224(local_5c,local_68,uVar8,iVar13);
              uVar12 = local_e4;
              iVar11 = iVar11 + local_b4;
              puVar14[5] = local_74;
              uVar3 = local_58;
              puVar14[1] = uVar12;
              puVar14[4] = 0;
              puVar14[3] = uVar3;
              puVar14[2] = uVar8;
              uVar3 = local_5c;
              uVar12 = local_90;
              *puVar14 = uVar8;
              local_34 = param_6;
              local_38 = (float *)(param_5 + iVar11 * 4);
              FUN_000e4c08(0xbf800000,local_68,uVar3,uVar12,iVar13);
            }
            local_8c = local_8c + 4;
            local_74 = local_74 + 4;
            local_a8 = local_a8 + local_f4;
            local_ac = local_ac + local_e8;
            local_48 = local_48 + local_f8;
            local_44 = (float *)((int)local_44 + local_fc);
            local_4c = local_4c + local_f8;
          } while ((int)local_74 < (int)local_58);
          iVar7 = iVar7 + local_70;
          local_b0 = local_b0 - local_70;
          local_90 = local_90 + local_108;
          local_b4 = local_b4 + local_ec;
          local_b8 = (float *)((int)local_b8 + local_10c);
        } while (iVar7 < (int)local_80);
      }
      local_a4 = local_a4 + local_dc;
      if ((int)local_64 <= local_a4) break;
      if ((int)local_60 < 1) {
        iVar7 = local_94;
        do {
          bVar1 = iVar7 < (int)local_64;
          iVar7 = iVar7 + local_60;
        } while (bVar1);
      }
      else {
        local_68 = &local_38;
        local_44 = local_98;
        pfVar9 = local_c4;
        uVar12 = local_c0;
        iVar7 = local_94;
        do {
          local_34 = local_d8;
          uVar3 = local_60;
          if ((int)uVar12 <= (int)local_60) {
            uVar3 = uVar12;
          }
          pfVar10 = (float *)((int)pfVar9 + local_e0);
          local_38 = pfVar9;
          FUN_000e5224(local_5c,local_68,local_58);
          uVar8 = local_60;
          puVar14[1] = local_80;
          uVar4 = local_58;
          uVar12 = uVar12 - uVar8;
          puVar14[5] = 0;
          *puVar14 = uVar4;
          uVar8 = local_78;
          local_38 = local_44;
          pfVar9 = (float *)((int)local_44 + local_e0);
          puVar14[4] = 0;
          puVar14[3] = 0xffffffff;
          uVar4 = local_5c;
          ppfVar2 = local_68;
          puVar14[2] = 0xffffffff;
          local_34 = param_6;
          local_44 = pfVar9;
          FUN_000e4c08(0xbf800000,ppfVar2,uVar4,uVar8,uVar3);
          bVar1 = iVar7 < (int)local_64;
          pfVar9 = pfVar10;
          iVar7 = iVar7 + local_60;
        } while (bVar1);
      }
      local_bc = local_bc - local_dc;
      local_94 = local_94 + local_dc;
      local_c0 = local_c0 - local_dc;
      local_c4 = (float *)((int)local_c4 + local_110);
      local_98 = (float *)((int)local_98 + local_114);
      local_9c = local_9c + local_f0;
      local_c8 = local_c8 + local_118;
      local_cc = local_cc + local_11c;
      local_d0 = local_d0 + local_120;
      local_a0 = local_a0 + local_124;
    }
  }
  if (local_88 != 0) {
    free(*(void **)(local_84 - 4));
  }
  if (local_7c != 0) {
    free(*(void **)(local_6c - 4));
  }
  return;
}

