// rea decompile_all
// name: FUN_00220354
// address: 0x220354
// body: available
// range: 0x220354-0x22083f inclusive
// range: 0x220852-0x22088d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x220822 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x220870 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220354(uint param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8,undefined4 param_9,undefined8 *param_10,
                 uint *param_11)

{
  undefined4 **ppuVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__dest;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  size_t __n;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined1 local_2d8 [24];
  undefined4 local_2c0 [3];
  undefined1 auStack_2b1 [517];
  int local_ac;
  uint local_a8;
  undefined4 *local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 *local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 **local_40;
  uint local_3c;
  undefined4 *local_38;
  uint local_34;
  undefined4 *local_30;
  int local_2c;
  
  puVar13 = (uint *)local_2d8;
  local_80 = param_1;
  if ((int)param_3 <= (int)param_1) {
    local_80 = param_3;
  }
  local_a0 = param_11[4];
  local_74 = param_11[2];
  if ((int)param_1 <= (int)param_11[2]) {
    local_74 = param_1;
  }
  local_64 = local_2c0;
  local_60 = local_a0;
  if ((int)local_74 <= (int)local_a0) {
    local_60 = local_74;
  }
  if (7 < (int)local_60) {
    local_60 = 8;
  }
  uVar7 = local_a0 * param_2;
  local_a8 = param_1;
  local_8c = param_4;
  local_58 = param_2;
  if (0x1fffffff < local_74 * local_a0) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_3c = *param_11;
  if (local_3c == 0) {
    uVar12 = local_74 * local_a0 * 8;
    if (uVar12 < 0x20001) {
      iVar5 = -(uVar12 + 0x18);
      puVar13 = (uint *)(local_2d8 + iVar5);
      local_90 = (uint)(auStack_2b1 + iVar5) & 0xfffffff0;
      local_94 = 0;
      local_3c = local_90;
    }
    else {
      local_90 = FUN_000e5378();
      local_3c = local_90;
      if (*param_11 != 0) goto LAB_002203c2;
      local_94 = (uint)(local_90 != 0);
    }
  }
  else {
LAB_002203c2:
    local_94 = 0;
    local_90 = 0;
    puVar13 = (uint *)local_2d8;
  }
  if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_50 = param_11[1];
  if (local_50 == 0) {
    uVar7 = uVar7 * 8;
    if (uVar7 < 0x20001) {
      iVar5 = -(uVar7 + 0x18);
      local_98 = (uint)((int)puVar13 + iVar5 + 0x27) & 0xfffffff0;
      local_9c = 0;
      puVar13 = (uint *)((int)puVar13 + iVar5);
      local_50 = local_98;
      goto LAB_002203e0;
    }
    local_98 = FUN_000e5378();
    local_50 = local_98;
    if (param_11[1] == 0) {
      local_9c = (uint)(local_98 != 0);
      goto LAB_002203e0;
    }
  }
  local_9c = 0;
  local_98 = 0;
LAB_002203e0:
  puVar11 = local_64;
  local_64[2] = 0;
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[5] = 0;
  puVar11[6] = 0;
  puVar11[7] = 0;
  puVar11[8] = 0;
  puVar11[9] = 0;
  puVar11[10] = 0;
  puVar11[0xb] = 0;
  puVar11[0xc] = 0;
  puVar11[0xd] = 0;
  puVar11[0xe] = 0;
  puVar11[0xf] = 0;
  puVar11[0x10] = 0;
  puVar11[0x11] = 0;
  puVar11[0x14] = 0;
  puVar11[0x15] = 0;
  puVar11[0x16] = 0;
  puVar11[0x17] = 0;
  puVar11[0x18] = 0;
  puVar11[0x19] = 0;
  puVar11[0x1a] = 0;
  puVar11[0x1b] = 0;
  puVar11[0x1c] = 0;
  puVar11[0x1d] = 0;
  puVar11[0x1e] = 0;
  puVar11[0x1f] = 0;
  puVar11[0x20] = 0;
  puVar11[0x21] = 0;
  puVar11[0x22] = 0;
  puVar11[0x23] = 0;
  puVar11[0x26] = 0;
  puVar11[0x27] = 0;
  puVar11[0x28] = 0;
  puVar11[0x29] = 0;
  puVar11[0x2a] = 0;
  puVar11[0x2b] = 0;
  puVar11[0x2c] = 0;
  puVar11[0x2d] = 0;
  puVar11[0x2e] = 0;
  puVar11[0x2f] = 0;
  puVar11[0x30] = 0;
  puVar11[0x31] = 0;
  puVar11[0x32] = 0;
  puVar11[0x33] = 0;
  puVar11[0x34] = 0;
  puVar11[0x35] = 0;
  puVar11[0x38] = 0;
  puVar11[0x39] = 0;
  puVar11[0x3a] = 0;
  puVar11[0x3b] = 0;
  puVar11[0x3c] = 0;
  puVar11[0x3d] = 0;
  puVar11[0x3e] = 0;
  puVar11[0x3f] = 0;
  puVar11[0x40] = 0;
  puVar11[0x41] = 0;
  puVar11[0x42] = 0;
  puVar11[0x43] = 0;
  puVar11[0x44] = 0;
  puVar11[0x45] = 0;
  puVar11[0x46] = 0;
  puVar11[0x47] = 0;
  puVar11[0x4a] = 0;
  puVar11[0x4b] = 0;
  puVar11[0x4c] = 0;
  puVar11[0x4d] = 0;
  puVar11[0x4e] = 0;
  puVar11[0x4f] = 0;
  puVar11[0x50] = 0;
  puVar11[0x51] = 0;
  puVar11[0x52] = 0;
  puVar11[0x53] = 0;
  puVar11[0x54] = 0;
  puVar11[0x55] = 0;
  puVar11[0x56] = 0;
  puVar11[0x57] = 0;
  puVar11[0x58] = 0;
  puVar11[0x59] = 0;
  puVar11[0x5c] = 0;
  puVar11[0x5d] = 0;
  puVar11[0x5e] = 0;
  puVar11[0x5f] = 0;
  puVar11[0x60] = 0;
  puVar11[0x61] = 0;
  puVar11[0x62] = 0;
  puVar11[99] = 0;
  puVar11[100] = 0;
  puVar11[0x65] = 0;
  puVar11[0x66] = 0;
  puVar11[0x67] = 0;
  puVar11[0x68] = 0;
  puVar11[0x69] = 0;
  puVar11[0x6a] = 0;
  puVar11[0x6b] = 0;
  puVar11[0x6e] = 0;
  puVar11[0x6f] = 0;
  puVar11[0x70] = 0;
  puVar11[0x71] = 0;
  puVar11[0x72] = 0;
  puVar11[0x73] = 0;
  puVar11[0x74] = 0;
  puVar11[0x75] = 0;
  puVar11[0x76] = 0;
  puVar11[0x77] = 0;
  puVar11[0x78] = 0;
  puVar11[0x79] = 0;
  puVar11[0x7a] = 0;
  puVar11[0x7b] = 0;
  puVar11[0x7c] = 0;
  puVar11[0x7d] = 0;
  *puVar11 = 0;
  puVar11[1] = 0x3ff00000;
  puVar11[0x12] = 0;
  puVar11[0x13] = 0x3ff00000;
  puVar11[0x24] = 0;
  puVar11[0x25] = 0x3ff00000;
  puVar11[0x36] = 0;
  puVar11[0x37] = 0x3ff00000;
  puVar11[0x48] = 0;
  puVar11[0x49] = 0x3ff00000;
  puVar11[0x5a] = 0;
  puVar11[0x5b] = 0x3ff00000;
  puVar11[0x6c] = 0;
  puVar11[0x6d] = 0x3ff00000;
  puVar11[0x7e] = 0;
  puVar11[0x7f] = 0x3ff00000;
  if (0 < (int)local_80) {
    local_84 = local_60 * param_5;
    local_40 = &local_30;
    puVar10 = (undefined4 *)((param_5 + 1) * 8);
    local_7c = local_60 * (int)puVar10;
    puVar11 = (undefined4 *)(param_5 * 0x28 + 0x28);
    local_ac = local_a0 * -8;
    local_a4 = (undefined4 *)(param_8 + local_80 * 8);
    local_88 = local_60 << 3;
    local_78 = ((local_84 + local_60) - local_60 * (param_5 + 1)) * 8;
    local_68 = local_74 << 3;
    do {
      uVar7 = local_a0;
      if ((int)local_80 <= (int)local_a0) {
        uVar7 = local_80;
      }
      local_2c = param_7;
      local_70 = local_80 - uVar7;
      iVar5 = local_70 * 8;
      local_30 = (undefined4 *)(param_6 + iVar5);
      local_34 = uVar7;
      FUN_0021d630(local_50,local_40,uVar7,local_58);
      if (0 < (int)uVar7) {
        local_5c = param_5 * local_70;
        local_4c = local_34;
        iVar8 = (((local_80 - param_5) - local_34) - local_70) * 8;
        local_48 = (undefined4 *)(param_8 + iVar5);
        local_44 = (undefined4 *)((int)puVar10 * local_70 + local_8c);
        local_38 = (undefined4 *)0x0;
        do {
          uVar7 = local_60;
          if ((int)local_4c <= (int)local_60) {
            uVar7 = local_4c;
          }
          local_6c = (int)local_38 + local_70;
          local_54 = local_4c - uVar7;
          if (0 < (int)uVar7) {
            uVar12 = 0;
            __dest = local_64 + 2;
            puVar6 = local_44;
            __n = (uVar7 + 0x1fffffff) * 8;
            while( true ) {
              uVar3 = *puVar6;
              uVar4 = puVar6[1];
              uVar12 = uVar12 + 1;
              HintPreloadData((int)puVar11 + (int)puVar6);
              puVar6 = (undefined4 *)((int)puVar6 + (int)puVar10);
              __dest[-2] = uVar3;
              __dest[-1] = uVar4;
              if (uVar12 == uVar7) break;
              pvVar2 = memcpy(__dest,(void *)(iVar8 + (int)puVar6),__n);
              __dest = (undefined4 *)((int)pvVar2 + 0x48);
              __n = __n - 8;
            }
          }
          uVar12 = local_3c;
          local_30 = local_64;
          local_2c = 8;
          FUN_0021d778(local_3c,local_40,uVar7,uVar7);
          uVar14 = *param_10;
          puVar13[1] = local_58;
          puVar13[5] = (uint)local_38;
          local_30 = local_48;
          puVar13[3] = local_34;
          puVar13[2] = uVar7;
          *puVar13 = uVar7;
          puVar13[4] = 0;
          local_2c = param_9;
          FUN_0021d850((int)uVar14,local_40,uVar12,local_50,uVar7);
          if (0 < local_54) {
            local_6c = local_6c + uVar7;
            local_2c = param_5;
            local_30 = (undefined4 *)(local_8c + (local_5c + local_6c) * 8);
            FUN_0021d778(uVar12,local_40,uVar7);
            uVar14 = *param_10;
            puVar13[4] = 0;
            puVar13[5] = (uint)local_38;
            local_30 = (undefined4 *)(param_8 + local_6c * 8);
            puVar13[3] = local_34;
            puVar13[2] = uVar7;
            puVar13[1] = local_58;
            *puVar13 = uVar7;
            local_2c = param_9;
            FUN_0021d850((int)uVar14,local_40,uVar12,local_50,local_54);
          }
          local_4c = local_4c - local_60;
          local_38 = (undefined4 *)((int)local_38 + local_60);
          local_48 = (undefined4 *)((int)local_48 + local_88);
          local_5c = local_5c + local_84;
          local_44 = (undefined4 *)((int)local_44 + local_7c);
          iVar8 = iVar8 + local_78;
        } while ((int)local_38 < (int)local_34);
      }
      ppuVar1 = local_40;
      uVar7 = local_a8;
      if ((int)local_80 < (int)local_a8) {
        local_38 = (undefined4 *)(local_8c + (local_70 * param_5 + local_80) * 8);
        uVar12 = local_80;
        puVar6 = local_a4;
        local_48 = puVar11;
        local_44 = puVar10;
        do {
          uVar9 = uVar12 + local_74;
          local_30 = local_38;
          if ((int)uVar9 < (int)uVar7) {
            iVar5 = uVar9 - uVar12;
          }
          else {
            iVar5 = uVar7 - uVar12;
          }
          local_2c = param_5;
          FUN_0021d778(local_3c,ppuVar1,local_34,iVar5);
          uVar14 = *param_10;
          puVar13[5] = 0;
          puVar13[4] = 0;
          local_38 = (undefined4 *)((int)local_38 + local_68);
          puVar11 = (undefined4 *)((int)puVar6 + local_68);
          puVar13[1] = local_58;
          puVar13[3] = 0xffffffff;
          puVar13[2] = 0xffffffff;
          *puVar13 = local_34;
          local_2c = param_9;
          local_30 = puVar6;
          FUN_0021d850((int)uVar14,ppuVar1,local_3c,local_50,iVar5);
          uVar12 = uVar9;
          puVar6 = puVar11;
        } while ((int)uVar9 < (int)uVar7);
        puVar11 = local_48;
        puVar10 = local_44;
      }
      else {
      }
      local_80 = local_80 - local_a0;
      local_a4 = (undefined4 *)((int)local_a4 + local_ac);
    } while (0 < (int)local_80);
  }
  if (local_9c != 0) {
    free(*(void **)(local_98 - 4));
  }
  if (local_94 != 0) {
    free(*(void **)(local_90 - 4));
  }
  return;
}

