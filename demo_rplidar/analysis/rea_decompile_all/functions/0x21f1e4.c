// rea decompile_all
// name: FUN_0021f1e4
// address: 0x21f1e4
// body: available
// range: 0x21f1e4-0x21f671 inclusive
// range: 0x21f684-0x21f6bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21f654 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x21f6a2 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f1e4(uint param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8,undefined4 param_9,undefined8 *param_10,
                 uint *param_11)

{
  undefined4 **ppuVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *__dest;
  uint *puVar9;
  undefined8 uVar10;
  undefined1 local_2d0 [32];
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  int local_a4;
  uint local_a0;
  undefined4 *local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  undefined4 *local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 **local_3c;
  uint local_38;
  uint local_34;
  undefined4 *local_30;
  int local_2c;
  
  puVar9 = (uint *)local_2d0;
  local_7c = param_1;
  if ((int)param_3 <= (int)param_1) {
    local_7c = param_3;
  }
  local_a0 = param_11[4];
  local_74 = param_11[2];
  if ((int)param_1 <= (int)param_11[2]) {
    local_74 = param_1;
  }
  local_5c = local_a0;
  if ((int)local_74 <= (int)local_a0) {
    local_5c = local_74;
  }
  if (7 < (int)local_5c) {
    local_5c = 8;
  }
  uVar4 = local_a0 * param_2;
  local_88 = param_4;
  local_60 = param_1;
  local_54 = param_2;
  if (0x1fffffff < local_74 * local_a0) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_38 = *param_11;
  if (local_38 == 0) {
    uVar7 = local_74 * local_a0 * 8;
    if (uVar7 < 0x20001) {
      iVar3 = -(uVar7 + 0x18);
      puVar9 = (uint *)(local_2d0 + iVar3);
      local_8c = (uint)(local_2d0 + iVar3 + 0x27) & 0xfffffff0;
      local_90 = 0;
      local_38 = local_8c;
    }
    else {
      local_8c = FUN_000e5378();
      local_38 = local_8c;
      if (*param_11 != 0) goto LAB_0021f250;
      local_90 = (uint)(local_8c != 0);
    }
  }
  else {
LAB_0021f250:
    local_90 = 0;
    local_8c = 0;
    puVar9 = (uint *)local_2d0;
  }
  if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_4c = param_11[1];
  if (local_4c == 0) {
    uVar4 = uVar4 * 8;
    if (uVar4 < 0x20001) {
      iVar3 = -(uVar4 + 0x18);
      local_94 = (uint)((int)puVar9 + iVar3 + 0x27) & 0xfffffff0;
      local_98 = 0;
      puVar9 = (uint *)((int)puVar9 + iVar3);
      local_4c = local_94;
      goto LAB_0021f26e;
    }
    local_94 = FUN_000e5378();
    local_4c = local_94;
    if (param_11[1] == 0) {
      local_98 = (uint)(local_94 != 0);
      goto LAB_0021f26e;
    }
  }
  local_98 = 0;
  local_94 = 0;
LAB_0021f26e:
  local_2a8 = 0;
  uStack_2a4 = 0;
  local_2a0 = 0;
  uStack_29c = 0;
  local_298 = 0;
  uStack_294 = 0;
  local_290 = 0;
  uStack_28c = 0;
  local_288 = 0;
  uStack_284 = 0;
  local_280 = 0;
  uStack_27c = 0;
  local_278 = 0;
  uStack_274 = 0;
  local_270 = 0;
  uStack_26c = 0;
  local_260 = 0;
  uStack_25c = 0;
  local_258 = 0;
  uStack_254 = 0;
  local_250 = 0;
  uStack_24c = 0;
  local_248 = 0;
  uStack_244 = 0;
  local_240 = 0;
  uStack_23c = 0;
  local_238 = 0;
  uStack_234 = 0;
  local_230 = 0;
  uStack_22c = 0;
  local_228 = 0;
  uStack_224 = 0;
  local_218 = 0;
  uStack_214 = 0;
  local_210 = 0;
  uStack_20c = 0;
  local_208 = 0;
  uStack_204 = 0;
  local_200 = 0;
  uStack_1fc = 0;
  local_1f8 = 0;
  uStack_1f4 = 0;
  local_1f0 = 0;
  uStack_1ec = 0;
  local_1e8 = 0;
  uStack_1e4 = 0;
  local_1e0 = 0;
  uStack_1dc = 0;
  local_1d0 = 0;
  uStack_1cc = 0;
  local_1c8 = 0;
  uStack_1c4 = 0;
  local_1c0 = 0;
  uStack_1bc = 0;
  local_1b8 = 0;
  uStack_1b4 = 0;
  local_1b0 = 0;
  uStack_1ac = 0;
  local_1a8 = 0;
  uStack_1a4 = 0;
  local_1a0 = 0;
  uStack_19c = 0;
  local_198 = 0;
  uStack_194 = 0;
  local_188 = 0;
  uStack_184 = 0;
  local_180 = 0;
  uStack_17c = 0;
  local_178 = 0;
  uStack_174 = 0;
  local_170 = 0;
  uStack_16c = 0;
  local_168 = 0;
  uStack_164 = 0;
  local_160 = 0;
  uStack_15c = 0;
  local_158 = 0;
  uStack_154 = 0;
  local_150 = 0;
  uStack_14c = 0;
  local_140 = 0;
  uStack_13c = 0;
  local_138 = 0;
  uStack_134 = 0;
  local_130 = 0;
  uStack_12c = 0;
  local_128 = 0;
  uStack_124 = 0;
  local_120 = 0;
  uStack_11c = 0;
  local_118 = 0;
  uStack_114 = 0;
  local_110 = 0;
  uStack_10c = 0;
  local_108 = 0;
  uStack_104 = 0;
  local_f8 = 0;
  uStack_f4 = 0;
  local_f0 = 0;
  uStack_ec = 0;
  local_e8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  uStack_dc = 0;
  local_d8 = 0;
  uStack_d4 = 0;
  local_d0 = 0;
  uStack_cc = 0;
  local_c8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  local_2b0 = 0;
  uStack_2ac = 0x3ff00000;
  local_268 = 0;
  uStack_264 = 0x3ff00000;
  local_220 = 0;
  uStack_21c = 0x3ff00000;
  local_1d8 = 0;
  uStack_1d4 = 0x3ff00000;
  local_190 = 0;
  uStack_18c = 0x3ff00000;
  local_148 = 0;
  uStack_144 = 0x3ff00000;
  local_100 = 0;
  uStack_fc = 0x3ff00000;
  local_b8 = 0;
  uStack_b4 = 0x3ff00000;
  if (0 < (int)local_7c) {
    local_80 = local_5c * param_5;
    puVar8 = (undefined4 *)((param_5 + 1) * 8);
    local_84 = local_5c << 3;
    local_9c = (undefined4 *)(param_8 + local_7c * 8);
    local_78 = (local_80 + local_5c) * 8;
    local_a4 = local_a0 * -8;
    local_64 = local_74 << 3;
    local_3c = &local_30;
    local_68 = &local_2b0;
    do {
      uVar4 = local_a0;
      if ((int)local_7c <= (int)local_a0) {
        uVar4 = local_7c;
      }
      local_2c = param_7;
      local_70 = local_7c - uVar4;
      iVar3 = local_70 * 8;
      local_30 = (undefined4 *)(param_6 + iVar3);
      local_34 = uVar4;
      FUN_0021d630(local_4c,local_3c,uVar4,local_54);
      if (0 < (int)uVar4) {
        uVar4 = 0;
        local_58 = param_5 * local_70;
        local_48 = local_34;
        local_44 = (undefined4 *)(param_8 + iVar3);
        local_40 = (undefined4 *)(local_88 + (((local_7c + 1) - local_34) + local_58) * 8);
        do {
          uVar7 = local_5c;
          if ((int)local_48 <= (int)local_5c) {
            uVar7 = local_48;
          }
          local_50 = local_48 - uVar7;
          local_6c = local_70 + uVar4;
          if (0 < (int)uVar7) {
            uVar5 = 0;
            __n = (uVar7 + 0x1fffffff) * 8;
            puVar6 = local_40;
            __dest = local_68 + 2;
            while (uVar5 = uVar5 + 1, uVar5 != uVar7) {
              memcpy(__dest,puVar6,__n);
              __n = __n - 8;
              puVar6 = (undefined4 *)((int)puVar6 + (int)puVar8);
              __dest = __dest + 0x12;
            }
          }
          uVar5 = local_38;
          ppuVar1 = local_3c;
          local_30 = local_68;
          local_2c = 8;
          FUN_0021d778(local_38,local_3c,uVar7,uVar7);
          uVar2 = local_34;
          local_30 = local_44;
          uVar10 = *param_10;
          puVar9[4] = 0;
          puVar9[5] = uVar4;
          puVar9[3] = local_34;
          puVar9[2] = uVar7;
          puVar9[1] = local_54;
          *puVar9 = uVar7;
          local_2c = param_9;
          local_3c = ppuVar1;
          FUN_0021d850((int)uVar10,ppuVar1,uVar5,local_4c,uVar7);
          if (0 < local_50) {
            iVar3 = local_6c + uVar7;
            local_30 = (undefined4 *)(local_88 + (local_58 + iVar3) * 8);
            local_2c = param_5;
            FUN_0021d778(uVar5,local_3c,uVar7);
            uVar10 = *param_10;
            puVar9[5] = uVar4;
            puVar9[3] = uVar2;
            puVar9[2] = uVar7;
            local_30 = (undefined4 *)(param_8 + iVar3 * 8);
            puVar9[4] = 0;
            puVar9[1] = local_54;
            *puVar9 = uVar7;
            local_2c = param_9;
            FUN_0021d850((int)uVar10,local_3c,uVar5,local_4c,local_50);
          }
          uVar4 = uVar4 + local_5c;
          local_48 = local_48 - local_5c;
          local_44 = (undefined4 *)((int)local_44 + local_84);
          local_58 = local_58 + local_80;
          local_40 = (undefined4 *)((int)local_40 + local_78);
        } while ((int)uVar4 < (int)local_34);
      }
      ppuVar1 = local_3c;
      if ((int)local_7c < (int)local_60) {
        local_40 = (undefined4 *)(local_88 + (local_70 * param_5 + local_7c) * 8);
        uVar4 = local_7c;
        puVar6 = local_9c;
        local_44 = puVar8;
        do {
          uVar7 = uVar4 + local_74;
          local_30 = local_40;
          if ((int)uVar7 < (int)local_60) {
            iVar3 = uVar7 - uVar4;
          }
          else {
            iVar3 = local_60 - uVar4;
          }
          local_2c = param_5;
          FUN_0021d778(local_38,ppuVar1,local_34,iVar3);
          local_40 = (undefined4 *)((int)local_40 + local_64);
          puVar8 = (undefined4 *)((int)puVar6 + local_64);
          uVar10 = *param_10;
          puVar9[1] = local_54;
          puVar9[5] = 0;
          puVar9[4] = 0;
          puVar9[3] = 0xffffffff;
          puVar9[2] = 0xffffffff;
          *puVar9 = local_34;
          local_2c = param_9;
          local_30 = puVar6;
          FUN_0021d850((int)uVar10,ppuVar1,local_38,local_4c,iVar3);
          uVar4 = uVar7;
          puVar6 = puVar8;
        } while ((int)uVar7 < (int)local_60);
        puVar8 = local_44;
      }
      else {
      }
      local_7c = local_7c - local_a0;
      local_9c = (undefined4 *)((int)local_9c + local_a4);
    } while (0 < (int)local_7c);
  }
  if (local_98 != 0) {
    free(*(void **)(local_94 - 4));
  }
  if (local_90 != 0) {
    free(*(void **)(local_8c - 4));
  }
  return;
}

