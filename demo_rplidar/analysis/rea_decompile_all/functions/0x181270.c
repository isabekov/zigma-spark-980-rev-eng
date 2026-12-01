// rea decompile_all
// name: FUN_00181270
// address: 0x181270
// body: available
// range: 0x181270-0x1816a1 inclusive
// range: 0x1816d0-0x1819ef inclusive
// range: 0x1819fc-0x181c75 inclusive
// range: 0x181d00-0x181d03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x181d00 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00181478 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00181270(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 int *param_5,undefined4 param_6)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;
  uint in_fpscr;
  double in_d0;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  int local_418;
  uint local_410;
  undefined4 *local_3ec;
  int local_3b4;
  int local_3b0;
  undefined4 local_3ac;
  int local_3a8;
  int local_3a4;
  int local_3a0;
  int local_39c;
  undefined4 *local_398;
  undefined4 *local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined1 auStack_380 [8];
  uint local_378;
  uint local_374;
  int local_370;
  int *local_354;
  undefined1 auStack_348 [8];
  uint local_340;
  uint local_33c;
  int local_338;
  int *local_31c;
  undefined1 auStack_310 [56];
  undefined1 auStack_2d8 [8];
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int *local_2ac;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 *local_278;
  undefined4 *local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 *local_240;
  undefined4 *local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 auStack_230 [56];
  undefined1 auStack_1f8 [56];
  undefined1 auStack_1c0 [56];
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 *local_160;
  undefined4 *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_118;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 *local_ec;
  undefined4 local_e0;
  int local_dc;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_b8;
  undefined1 *local_b4;
  undefined1 auStack_b0 [8];
  undefined **local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80;
  undefined1 *local_7c;
  undefined1 auStack_78 [8];
  undefined **local_70;
  undefined1 *local_6c;
  int *local_68;
  undefined1 *local_64;
  int local_60;
  int *local_5c;
  undefined4 local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int **local_48;
  int *local_44;
  int local_40 [3];
  
  fVar3 = DAT_004c70dc;
  fVar2 = DAT_004c70d8;
  fVar17 = *param_3;
  fVar16 = param_3[1];
  FUN_000ad5cc(auStack_380,&DAT_004c70e0);
  FUN_000ad5cc(auStack_348,&DAT_004c7118);
  FUN_000ad5cc(auStack_310,param_2);
  FUN_000ad5cc(auStack_2d8,param_2);
  local_a8 = (undefined **)0x0;
  local_a4 = 0x40600000;
  FUN_002829a4(&local_70,&local_a8);
  uVar4 = FUN_00282bf4();
  FUN_0029d180(auStack_2d8,&local_70,uVar4);
  local_a8 = (undefined **)0x0;
  local_a4 = 0;
  FUN_002829a4(&local_70,&local_a8);
  uVar4 = FUN_00282bf4();
  FUN_0029d180(auStack_310,&local_70,uVar4);
  if (local_374 != 0) {
    uVar10 = 0;
    do {
      if (local_378 != 0) {
        uVar7 = 0;
        fVar12 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        iVar14 = (int)((fVar12 - fVar2) + (fVar17 - fVar2) + fVar2);
        if (iVar14 < 0) {
          bVar11 = false;
        }
        else {
          bVar11 = true;
        }
        do {
          fVar12 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
          iVar15 = (int)((fVar12 - fVar3) + (fVar16 - fVar3) + fVar3);
          if (-1 < iVar15) {
            bVar1 = bVar11;
            if (local_2d0 <= iVar15) {
              bVar1 = false;
            }
            if ((bVar1) && (iVar14 < local_2cc)) {
              *(undefined1 *)(*local_2ac * iVar15 + local_2c8 + iVar14) =
                   *(undefined1 *)(*local_354 * uVar7 + local_370 + uVar10);
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_378);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_374);
  }
  FUN_00060490(auStack_380);
  local_268 = 0x42ff0000;
  local_2a0 = 0x42ff0000;
  local_278 = &local_298;
  local_274 = &local_270;
  local_240 = &local_260;
  local_23c = &local_238;
  local_26c = 0;
  local_270 = 0;
  local_234 = 0;
  local_238 = 0;
  local_294 = 0;
  local_298 = 0;
  local_29c = 0;
  local_280 = 0;
  local_284 = 0;
  local_288 = 0;
  local_290 = 0;
  local_28c = 0;
  local_27c = 0;
  local_25c = 0;
  local_260 = 0;
  local_264 = 0;
  local_248 = 0;
  local_24c = 0;
  local_250 = 0;
  local_258 = 0;
  local_254 = 0;
  local_244 = 0;
  FUN_000ad5cc(auStack_230,param_2);
  FUN_0028297c(&local_a8,auStack_230);
  FUN_002829f4(&local_70,&local_2a0);
  uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
  FUN_00305fe0(0,uVar4,0,&local_a8,&local_70,0);
  FUN_00060490(auStack_230);
  FUN_0028297c(&local_a8,auStack_2d8);
  FUN_002829f4(&local_70,&local_268);
  FUN_00305fe0(0,uVar4,0,&local_a8,&local_70,0);
  FUN_00060490(auStack_2d8);
  FUN_000ad5cc(auStack_1f8,param_2);
  FUN_0028297c(&local_e0,&local_268);
  FUN_0028297c(&local_a8,&local_2a0);
  FUN_002829f4(&local_70,auStack_1f8);
  uVar4 = FUN_00282bf4();
  FUN_002bcb4c(&local_e0,&local_a8,&local_70,uVar4);
  local_a8 = (undefined **)0x5;
  local_a4 = 5;
  local_70 = (undefined **)0xffffffff;
  local_6c = (undefined1 *)0xffffffff;
  FUN_00369ea0(auStack_1c0,2,&local_a8,&local_70);
  local_160 = &local_180;
  local_188 = 0x42ff0000;
  local_15c = &local_158;
  local_154 = 0;
  local_158 = 0;
  local_17c = 0;
  local_180 = 0;
  local_184 = 0;
  local_168 = 0;
  local_16c = 0;
  local_170 = 0;
  local_178 = 0;
  local_174 = 0;
  local_164 = 0;
  FUN_0028297c(&local_118,auStack_1f8);
  FUN_002829f4(&local_e0,&local_188);
  FUN_0028297c(&local_a8,auStack_1c0);
  local_150 = 0xffffffff;
  uStack_14c = 0xffffffff;
  memset(&local_70,0,0x20);
  local_70 = (undefined **)0xffffffff;
  local_6c = &DAT_7fefffff;
  local_68 = (int *)0xffffffff;
  local_64 = &DAT_7fefffff;
  local_60 = 0xffffffff;
  local_5c = (int *)&DAT_7fefffff;
  local_58 = 0xffffffff;
  local_54 = &DAT_7fefffff;
  FUN_0036b028(&local_118,&local_e0,&local_a8,&local_150);
  FUN_00060490(auStack_1f8);
  local_3b4 = 0;
  local_3b0 = 0;
  local_3ac = 0;
  local_3a8 = 0;
  local_3a4 = 0;
  local_3a0 = 0;
  FUN_000ad5cc(&local_150,&local_188);
  FUN_00282bc8(&local_a8,&local_150);
  local_6c = (undefined1 *)0x8004000c;
  local_64 = (undefined1 *)0x0;
  local_60 = 0;
  local_70 = (undefined **)&DAT_004651c8;
  local_e0 = 0;
  local_dc = 0;
  local_68 = &local_3b4;
  FUN_0035b17c(&local_a8,&local_70,0,1);
  FUN_00050150(&local_150);
  if ((local_3b0 - local_3b4 >> 2) * -0x55555555 != 0) {
    iVar14 = 0;
    uVar10 = 0;
    do {
      local_68 = (int *)(local_3b4 + iVar14);
      local_64 = (undefined1 *)0x0;
      local_60 = 0;
      local_6c = (undefined1 *)0x8003000c;
      local_70 = &PTR_DAT_00465190;
      FUN_0035c1c8(&local_70,0);
      if (400 < (uint)(0.0 < in_d0) * (int)(longlong)in_d0) {
        if (local_3a4 == local_3a0) {
          FUN_000542d8(&local_3a8,local_3b4 + iVar14);
        }
        else {
          if (local_3a4 != 0) {
            FUN_000bdfb4();
          }
          local_3a4 = local_3a4 + 0xc;
        }
      }
      uVar10 = uVar10 + 1;
      iVar14 = iVar14 + 0xc;
    } while (uVar10 < (uint)((local_3b0 - local_3b4 >> 2) * -0x55555555));
  }
  iVar14 = local_3a4 - local_3a8 >> 2;
  uVar10 = iVar14 * -0x55555555;
  if (uVar10 == 0) {
    local_3ec = (undefined4 *)0x0;
  }
  else {
    if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_3ec = operator_new(iVar14 * -0x55555550);
    puVar6 = local_3ec;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
      }
      uVar10 = uVar10 - 1;
      puVar6 = puVar6 + 4;
    } while (uVar10 != 0);
  }
  local_39c = 0;
  local_398 = (undefined4 *)0x0;
  local_394 = (undefined4 *)0x0;
  FUN_000ad5cc(&local_118,auStack_310);
  if ((local_3a4 - local_3a8 >> 2) * -0x55555555 != 0) {
    local_418 = 0;
    local_410 = 0;
    puVar6 = local_3ec;
    do {
      local_40[1] = 0;
      local_40[0] = 0;
      local_64 = (undefined1 *)0x0;
      local_68 = (int *)0x0;
      local_6c = (undefined1 *)0x0;
      local_70 = (undefined **)0x42ff0000;
      local_50 = 0;
      local_54 = (undefined1 *)0x0;
      local_58 = 0;
      local_60 = 0;
      local_5c = (int *)0x0;
      local_4c = 0;
      local_48 = &local_68;
      local_44 = local_40;
      FUN_002829f4(&local_a8,&local_70);
      FUN_0029c588(auStack_310,&local_a8);
      local_9c = 0;
      local_a8 = &PTR_DAT_00465190;
      local_98 = 0;
      local_a0 = local_3a8 + local_418;
      local_a4 = -0x7ffcfff4;
      FUN_0035bfc0(&local_390,&local_a8);
      puVar6[2] = local_388;
      *puVar6 = local_390;
      puVar6[1] = local_38c;
      puVar6[3] = local_384;
      FUN_002846dc(&local_e0,&local_70,puVar6);
      local_150 = 0;
      uStack_14c = 0x406fe000;
      FUN_002829a4(&local_a8,&local_150);
      uVar4 = FUN_00282bf4();
      FUN_0029d180(&local_e0,&local_a8,uVar4);
      if (local_cc != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_cc);
          iVar14 = *local_cc;
          bVar11 = (bool)hasExclusiveAccess(local_cc);
        } while (!bVar11);
        *local_cc = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          FUN_0028289c(&local_e0);
        }
      }
      iVar14 = 0;
      local_c0 = 0;
      local_c4 = 0;
      local_c8 = 0;
      local_d0 = 0;
      if (0 < local_dc) {
        puVar9 = (undefined4 *)(local_b8 + -4);
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
          iVar14 = iVar14 + 1;
        } while (iVar14 < local_dc);
      }
      local_cc = (int *)0x0;
      if (local_b4 != auStack_b0) {
        FUN_0027f94c();
      }
      FUN_002846dc(&local_a8,&local_118,puVar6);
      local_150 = 0;
      uStack_14c = 0x406fe000;
      FUN_002829a4(&local_e0,&local_150);
      uVar4 = FUN_00282bf4();
      FUN_0029d180(&local_a8,&local_e0,uVar4);
      if (local_94 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_94);
          iVar14 = *local_94;
          bVar11 = (bool)hasExclusiveAccess(local_94);
        } while (!bVar11);
        *local_94 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          FUN_0028289c(&local_a8);
        }
      }
      iVar14 = 0;
      local_88 = 0;
      local_8c = 0;
      local_90 = 0;
      local_98 = 0;
      if (0 < local_a4) {
        puVar9 = (undefined4 *)(local_80 + -4);
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
          iVar14 = iVar14 + 1;
        } while (iVar14 < local_a4);
      }
      local_94 = (int *)0x0;
      if (local_7c != auStack_78) {
        FUN_0027f94c();
      }
      if (local_398 == local_394) {
        FUN_00180ff0(&local_39c,&local_70);
      }
      else {
        if (local_398 != (undefined4 *)0x0) {
          local_398[1] = local_6c;
          *local_398 = local_70;
          local_398[2] = local_68;
          local_398[3] = local_64;
          local_398[5] = local_5c;
          local_398[4] = local_60;
          local_398[7] = local_54;
          local_398[6] = local_58;
          local_398[8] = local_50;
          local_398[10] = local_398 + 2;
          local_398[0xb] = local_398 + 0xc;
          local_398[9] = local_4c;
          local_398[0xd] = 0;
          local_398[0xc] = 0;
          if (local_5c != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_5c);
              bVar11 = (bool)hasExclusiveAccess(local_5c);
            } while (!bVar11);
            *local_5c = *local_5c + 1;
            DataMemoryBarrier(0x1b);
          }
          if ((int)local_6c < 3) {
            piVar5 = (int *)local_398[0xb];
            *piVar5 = *local_44;
            piVar5[1] = local_44[1];
          }
          else {
            local_398[1] = 0;
            FUN_00288510(local_398,&local_70);
          }
        }
        local_398 = local_398 + 0xe;
      }
      if (local_5c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_5c);
          iVar14 = *local_5c;
          bVar11 = (bool)hasExclusiveAccess(local_5c);
        } while (!bVar11);
        *local_5c = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          FUN_0028289c(&local_70);
        }
      }
      iVar14 = 0;
      local_50 = 0;
      local_54 = (undefined1 *)0x0;
      local_58 = 0;
      local_60 = 0;
      if (0 < (int)local_6c) {
        ppiVar8 = local_48 + -1;
        do {
          ppiVar8 = ppiVar8 + 1;
          *ppiVar8 = (int *)0x0;
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)local_6c);
      }
      local_5c = (int *)0x0;
      if (local_44 != local_40) {
        FUN_0027f94c();
      }
      puVar6 = puVar6 + 4;
      local_410 = local_410 + 1;
      local_418 = local_418 + 0xc;
    } while (local_410 < (uint)((local_3a4 - local_3a8 >> 2) * -0x55555555));
  }
  puVar6 = local_398;
  if (((int)local_398 - local_39c >> 3) * -0x49249249 == 0) {
    if (local_398 == local_394) {
      FUN_00180ff0(&local_39c,&local_118);
      puVar6 = local_398;
    }
    else {
      if (local_398 != (undefined4 *)0x0) {
        local_398[1] = local_114;
        local_398[2] = local_110;
        *local_398 = local_118;
        local_398[3] = local_10c;
        local_398[5] = local_104;
        local_398[4] = local_108;
        local_398[7] = local_fc;
        local_398[8] = local_f8;
        local_398[6] = local_100;
        local_398[0xd] = 0;
        local_398[0xc] = 0;
        local_398[9] = local_f4;
        local_398[10] = local_398 + 2;
        local_398[0xb] = local_398 + 0xc;
        if (local_104 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_104);
            bVar11 = (bool)hasExclusiveAccess(local_104);
          } while (!bVar11);
          *local_104 = *local_104 + 1;
          DataMemoryBarrier(0x1b);
        }
        if (local_114 < 3) {
          puVar6 = (undefined4 *)local_398[0xb];
          *puVar6 = *local_ec;
          puVar6[1] = local_ec[1];
        }
        else {
          local_398[1] = 0;
          FUN_00288510(local_398,&local_118);
        }
      }
      puVar6 = local_398 + 0xe;
    }
  }
  puVar9 = local_394;
  local_70 = (undefined **)*param_5;
  *param_5 = local_39c;
  local_6c = (undefined1 *)param_5[1];
  local_39c = 0;
  local_398 = (undefined4 *)0x0;
  local_394 = (undefined4 *)0x0;
  param_5[1] = (int)puVar6;
  local_68 = (int *)param_5[2];
  param_5[2] = (int)puVar9;
  FUN_0017ecd0(&local_70);
  FUN_0012aa90(param_6,&local_118);
  FUN_000ad5cc(&local_70,param_2);
  local_e0 = 0;
  local_dc = 0;
  FUN_002829a4(&local_a8,&local_e0);
  uVar4 = FUN_00282bf4();
  FUN_0029d180(&local_70,&local_a8,uVar4);
  if (local_33c != 0) {
    uVar10 = 0;
    do {
      if (local_340 != 0) {
        uVar7 = 0;
        do {
          while (*(char *)(*local_31c * uVar7 + local_338 + uVar10) != '\x7f') {
            uVar7 = uVar7 + 1;
            if (local_340 <= uVar7) goto LAB_00181baa;
          }
          fVar13 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
          piVar5 = (int *)(int)((fVar13 - fVar3) + (fVar16 - fVar3) + fVar3);
          if (-1 < (int)piVar5) {
            iVar14 = (int)((fVar12 - fVar2) + (fVar17 - fVar2) + fVar2);
            bVar11 = iVar14 == 0;
            if (-1 < iVar14) {
              bVar11 = local_68 == piVar5;
            }
            if ((!bVar11 && (-1 < iVar14 && (int)piVar5 <= (int)local_68)) &&
               (iVar14 < (int)local_64)) {
              *(undefined1 *)(*local_44 * (int)piVar5 + local_60 + iVar14) = 0x7f;
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_340);
      }
LAB_00181baa:
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_33c);
  }
  FUN_0012aa90(param_4,&local_70);
  FUN_00050150(&local_70);
  FUN_00050150(&local_118);
  FUN_0017ecd0(&local_39c);
  if (local_3ec != (undefined4 *)0x0) {
    operator_delete(local_3ec);
  }
  FUN_00051af0(&local_3a8);
  FUN_00051af0(&local_3b4);
  FUN_00050150(&local_188);
  FUN_00050150(auStack_1c0);
  FUN_00050150(auStack_1f8);
  FUN_00050150(auStack_230);
  FUN_00050150(&local_268);
  FUN_00050150(&local_2a0);
  FUN_00050150(auStack_2d8);
  FUN_00050150(auStack_310);
  FUN_00050150(auStack_348);
  FUN_00050150(auStack_380);
  return;
}

