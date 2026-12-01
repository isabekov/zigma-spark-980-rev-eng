// rea decompile_all
// name: FUN_0021f6c0
// address: 0x21f6c0
// body: available
// range: 0x21f6c0-0x21fb7f inclusive
// range: 0x21fb92-0x21fbab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21fb22 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x21fb44 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f6c0(uint param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 *param_8,undefined4 param_9,undefined8 *param_10,
                 uint *param_11)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined1 local_2c0 [32];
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
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  int local_94;
  uint local_90;
  uint local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  undefined4 *local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  undefined4 *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 *local_38;
  uint local_34;
  undefined4 *local_30;
  int local_2c;
  
  puVar14 = (uint *)local_2c0;
  local_90 = param_3;
  if ((int)param_1 <= (int)param_3) {
    local_90 = param_1;
  }
  local_8c = param_11[4];
  local_4c = param_11[2];
  if ((int)local_90 <= (int)param_11[2]) {
    local_4c = local_90;
  }
  local_54 = local_8c;
  if ((int)local_4c <= (int)local_8c) {
    local_54 = local_4c;
  }
  if (7 < (int)local_54) {
    local_54 = 8;
  }
  uVar8 = local_8c * param_2;
  local_94 = param_4;
  local_84 = param_3;
  local_40 = param_2;
  if (0x1fffffff < local_4c * local_8c) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_44 = *param_11;
  if (local_44 == 0) {
    uVar9 = local_4c * local_8c * 8;
    if (uVar9 < 0x20001) {
      iVar7 = -(uVar9 + 0x18);
      puVar14 = (uint *)(local_2c0 + iVar7);
      local_6c = (uint)(local_2c0 + iVar7 + 0x27) & 0xfffffff0;
      local_70 = 0;
      local_44 = local_6c;
    }
    else {
      local_6c = FUN_000e5378();
      local_44 = local_6c;
      if (*param_11 != 0) goto LAB_0021f72c;
      local_70 = (uint)(local_6c != 0);
    }
  }
  else {
LAB_0021f72c:
    local_70 = 0;
    local_6c = 0;
    puVar14 = (uint *)local_2c0;
  }
  if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_3c = param_11[1];
  if (local_3c == 0) {
    uVar8 = uVar8 * 8;
    if (uVar8 < 0x20001) {
      iVar7 = -(uVar8 + 0x18);
      local_74 = (uint)((int)puVar14 + iVar7 + 0x27) & 0xfffffff0;
      local_78 = 0;
      puVar14 = (uint *)((int)puVar14 + iVar7);
      local_3c = local_74;
      goto LAB_0021f74a;
    }
    local_74 = FUN_000e5378();
    local_3c = local_74;
    if (param_11[1] == 0) {
      local_78 = (uint)(local_74 != 0);
      goto LAB_0021f74a;
    }
  }
  local_78 = 0;
  local_74 = 0;
LAB_0021f74a:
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
  local_268 = 0;
  uStack_264 = 0;
  local_260 = 0;
  uStack_25c = 0;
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
  local_220 = 0;
  uStack_21c = 0;
  local_218 = 0;
  uStack_214 = 0;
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
  local_1d8 = 0;
  uStack_1d4 = 0;
  local_1d0 = 0;
  uStack_1cc = 0;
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
  local_190 = 0;
  uStack_18c = 0;
  local_188 = 0;
  uStack_184 = 0;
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
  local_148 = 0;
  uStack_144 = 0;
  local_140 = 0;
  uStack_13c = 0;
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
  local_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  uStack_f4 = 0;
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
  local_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  local_2a0 = 0;
  uStack_29c = 0x3ff00000;
  local_258 = 0;
  uStack_254 = 0x3ff00000;
  local_210 = 0;
  uStack_20c = 0x3ff00000;
  local_1c8 = 0;
  uStack_1c4 = 0x3ff00000;
  local_180 = 0;
  uStack_17c = 0x3ff00000;
  local_138 = 0;
  uStack_134 = 0x3ff00000;
  local_f0 = 0;
  uStack_ec = 0x3ff00000;
  local_a8 = 0;
  uStack_a4 = 0x3ff00000;
  if (0 < (int)local_84) {
    local_60 = local_54 << 3;
    local_68 = (local_54 * param_5 + local_54) * 8;
    local_64 = 0;
    local_50 = local_4c * param_5 * 8;
    puVar13 = (undefined4 *)(param_5 << 3);
    local_58 = local_4c << 3;
    local_5c = &local_2a0;
    do {
      uVar8 = local_64;
      local_34 = local_84 - local_64;
      if ((int)local_8c <= (int)(local_84 - local_64)) {
        local_34 = local_8c;
      }
      if ((int)local_64 < (int)local_90) {
        if ((int)local_90 < (int)(local_34 + local_64)) {
          local_34 = local_90 - local_64;
          local_80 = local_90 - local_8c;
        }
        else {
          local_80 = local_64;
        }
        uVar8 = local_34;
        local_88 = local_64 * 8;
        local_2c = param_7;
        local_30 = (undefined4 *)(param_6 + local_88);
        FUN_0021d630(local_3c,&local_30,local_34,local_40);
        if (0 < (int)uVar8) {
          uVar9 = 0;
          local_7c = (undefined4 *)((int)param_8 + local_88);
          puVar12 = (undefined8 *)(local_94 + (local_64 + 1 + local_64 * param_5) * 8);
          local_48 = (undefined4 *)(local_94 + (local_64 + local_64 * param_5) * 8);
          uVar8 = local_34;
          local_38 = local_7c;
          do {
            uVar4 = local_54;
            if ((int)uVar8 <= (int)local_54) {
              uVar4 = uVar8;
            }
            if (0 < (int)uVar4) {
              uVar1 = 1;
              puVar2 = local_5c + 0x10;
              puVar10 = local_5c;
              puVar15 = puVar12;
              if (uVar4 != 1) {
                do {
                  puVar3 = puVar15;
                  puVar5 = puVar10;
                  do {
                    uVar16 = *puVar3;
                    puVar6 = puVar5 + 0x10;
                    puVar3 = (undefined8 *)((int)puVar3 + (int)puVar13);
                    *(undefined8 *)(puVar5 + 2) = uVar16;
                    puVar5 = puVar6;
                  } while (puVar2 != puVar6);
                  uVar1 = uVar1 + 1;
                  puVar15 = puVar15 + 1;
                  puVar10 = puVar10 + 2;
                  puVar2 = puVar2 + 0x12;
                } while (uVar1 != uVar4);
              }
            }
            local_30 = local_5c;
            local_2c = 8;
            FUN_0021d4d0(local_44,&local_30,uVar4,uVar4);
            uVar16 = *param_10;
            *puVar14 = uVar4;
            puVar14[1] = local_40;
            puVar14[4] = 0;
            local_30 = local_38;
            puVar14[3] = local_34;
            puVar14[5] = uVar9;
            puVar14[2] = uVar4;
            local_2c = param_9;
            FUN_0021d850((int)uVar16,&local_30,local_44,local_3c,uVar4);
            if (0 < (int)uVar9) {
              local_30 = local_48;
              local_2c = param_5;
              FUN_0021d580(local_44,&local_30,uVar4,uVar9);
              uVar16 = *param_10;
              puVar14[2] = uVar4;
              *puVar14 = uVar4;
              puVar14[1] = local_40;
              puVar14[4] = 0;
              local_30 = local_7c;
              puVar14[3] = local_34;
              puVar14[5] = uVar9;
              local_2c = param_9;
              FUN_0021d850((int)uVar16,&local_30,local_44,local_3c,uVar9);
            }
            uVar9 = uVar9 + local_54;
            uVar8 = uVar8 - local_54;
            local_38 = (undefined4 *)((int)local_38 + local_60);
            local_48 = (undefined4 *)((int)local_48 + local_60);
            puVar12 = (undefined8 *)((int)puVar12 + local_68);
          } while ((int)uVar9 < (int)local_34);
        }
        uVar9 = local_64;
      }
      else {
        local_88 = local_64 * 8;
        local_2c = param_7;
        local_30 = (undefined4 *)(param_6 + local_88);
        FUN_0021d630(local_3c,&local_30,local_34,local_40);
        local_80 = uVar8;
        uVar9 = local_90;
        if ((int)uVar8 <= (int)local_90) {
          uVar9 = uVar8;
        }
      }
      uVar8 = local_44;
      if (0 < (int)uVar9) {
        local_38 = param_8;
        iVar7 = 0;
        puVar10 = (undefined4 *)(local_88 + local_94);
        local_48 = puVar13;
        do {
          iVar11 = local_4c + iVar7;
          puVar13 = (undefined4 *)((int)puVar10 + local_50);
          if (iVar11 < (int)uVar9) {
            iVar7 = iVar11 - iVar7;
          }
          else {
            iVar7 = uVar9 - iVar7;
          }
          local_2c = param_5;
          local_30 = puVar10;
          FUN_0021d580(uVar8,&local_30,local_34,iVar7);
          uVar16 = *param_10;
          local_30 = local_38;
          puVar14[2] = 0xffffffff;
          puVar14[5] = 0;
          puVar14[4] = 0;
          puVar14[1] = local_40;
          puVar14[3] = 0xffffffff;
          *puVar14 = local_34;
          local_38 = (undefined4 *)((int)local_38 + local_58);
          local_2c = param_9;
          FUN_0021d850((int)uVar16,&local_30,uVar8,local_3c,iVar7);
          iVar7 = iVar11;
          puVar10 = puVar13;
        } while (iVar11 < (int)uVar9);
        puVar13 = local_48;
      }
      local_64 = local_80 + local_8c;
    } while ((int)local_64 < (int)local_84);
  }
  if (local_78 != 0) {
    free(*(void **)(local_74 - 4));
  }
  if (local_70 != 0) {
    free(*(void **)(local_6c - 4));
  }
  return;
}

