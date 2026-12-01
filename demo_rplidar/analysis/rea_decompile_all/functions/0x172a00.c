// rea decompile_all
// name: FUN_00172a00
// address: 0x172a00
// body: available
// range: 0x172a00-0x1733ad inclusive
// range: 0x1733ce-0x1736f9 inclusive
// range: 0x1737aa-0x1737ad inclusive
// range: 0x17383e-0x173841 inclusive
// range: 0x173846-0x173849 inclusive
// range: 0x17385a-0x17385d inclusive
// range: 0x173886-0x173889 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x172c1a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1736f2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1736f6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1737aa to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17383e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173846 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17385a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00172a00(uint *param_1)

{
  uint *__src;
  int iVar1;
  ostream *poVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  size_t sVar7;
  size_t __n;
  undefined4 uVar8;
  size_t sVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  void *local_3400;
  uint local_33fc;
  void *local_33f0;
  int local_33ec;
  void *local_33e8;
  int local_33e4;
  uint uStack_33dc;
  undefined1 auStack_33d8 [8];
  undefined1 auStack_33d0 [8];
  undefined1 auStack_33c8 [8];
  undefined1 auStack_33c0 [8];
  uint *local_33b8;
  uint local_33b4;
  uint local_33b0;
  undefined4 local_33ac;
  uint *local_33a0;
  uint local_339c;
  uint local_3398;
  undefined4 local_3394;
  undefined1 auStack_3388 [8];
  int local_3380;
  uint local_337c;
  undefined4 local_3378;
  uint local_3370;
  undefined4 *local_3364;
  undefined4 *local_3360;
  undefined4 *puStack_3358;
  undefined4 local_3354;
  undefined4 uStack_3350;
  undefined2 local_334c;
  undefined4 local_3344;
  undefined4 local_3340;
  undefined1 auStack_3334 [4];
  undefined4 *local_3330;
  undefined4 *local_332c;
  undefined4 *local_3328;
  undefined4 local_3324;
  undefined4 local_3320;
  uint local_331c;
  undefined1 auStack_3318 [4];
  undefined4 local_3314;
  undefined4 local_3310;
  undefined1 auStack_3304 [4];
  undefined4 *local_3300;
  undefined4 *local_32fc;
  undefined1 auStack_32a0 [12];
  undefined1 auStack_3294 [12];
  undefined4 local_3288;
  undefined4 uStack_3284;
  undefined4 uStack_3280;
  undefined4 uStack_327c;
  undefined4 local_3278;
  undefined4 uStack_3274;
  undefined4 uStack_3270;
  undefined4 uStack_326c;
  undefined4 local_3268;
  void *local_3264;
  int local_3260;
  void *local_3258;
  int local_3254;
  void *local_324c;
  int local_3248;
  undefined1 auStack_3240 [12];
  undefined4 local_3234;
  undefined4 uStack_3230;
  undefined4 uStack_322c;
  undefined4 uStack_3228;
  undefined4 local_3224;
  void *local_3220;
  int local_321c;
  undefined4 local_31cc;
  undefined1 local_31c8;
  char *local_19a8;
  undefined4 local_19a4;
  char local_19a0 [4];
  undefined4 local_199c;
  undefined1 auStack_1998 [120];
  undefined1 auStack_1920 [12];
  undefined1 auStack_1914 [12];
  undefined4 local_1908;
  undefined4 uStack_1904;
  undefined4 uStack_1900;
  undefined4 uStack_18fc;
  undefined4 local_18f8;
  undefined4 uStack_18f4;
  undefined4 uStack_18f0;
  undefined4 uStack_18ec;
  undefined4 local_18e8;
  void *local_18e4;
  void *local_18e0;
  void *local_18dc;
  void *local_18d8;
  void *local_18d4;
  void *local_18d0;
  void *local_18cc;
  void *local_18c8;
  void *local_18c4;
  undefined1 auStack_18c0 [12];
  undefined4 local_18b4;
  undefined4 uStack_18b0;
  undefined4 uStack_18ac;
  undefined4 uStack_18a8;
  undefined4 local_18a4;
  void *local_18a0;
  void *local_189c;
  void *local_1898;
  undefined4 local_184c;
  undefined1 local_1848;
  
  FUN_001715bc(auStack_3388);
  FUN_0004be44();
  local_19a8 = local_19a0;
  local_19a4 = 6;
  local_199c = (uint *)((uint)local_199c._3_1_ << 0x18);
  builtin_strncpy(local_19a0,"./ma",4);
  local_199c = (uint *)CONCAT22(local_199c._2_2_,0x7370);
  iVar1 = FUN_00171688(auStack_3388,&local_19a8);
  if (local_19a8 != local_19a0) {
    operator_delete(local_19a8);
  }
  if (iVar1 == 0) {
    FUN_0016fc30(&local_3328);
    local_19a8 = local_19a0;
    local_19a4 = 5;
    uVar14 = (uint)local_199c >> 8;
    builtin_strncpy(local_19a0,"./ma",4);
    local_199c = (uint *)CONCAT31((uint3)uVar14 & 0xffff00,0x70);
    iVar1 = FUN_0016fff4(&local_3328,&local_19a8);
    if (local_19a8 != local_19a0) {
      operator_delete(local_19a8);
    }
    if (iVar1 != 0) {
      FUN_0016ebc4(&local_19a8);
      local_199c = (uint *)0x1;
      memcpy(auStack_1998,auStack_3318,0x78);
      FUN_0002dc6c(auStack_1920,auStack_32a0);
      FUN_0002dc6c(auStack_1914,auStack_3294);
      local_33f0 = local_3264;
      local_33ec = local_3260;
      local_1908 = local_3288;
      uStack_1904 = uStack_3284;
      uStack_1900 = uStack_3280;
      uStack_18fc = uStack_327c;
      sVar9 = local_3260 - (int)local_3264;
      local_18f8 = local_3278;
      uStack_18f4 = uStack_3274;
      uStack_18f0 = uStack_3270;
      uStack_18ec = uStack_326c;
      uVar14 = ((int)sVar9 >> 2) * -0x33333333;
      local_18e8 = local_3268;
      if ((uint)(((int)local_18dc - (int)local_18e4 >> 2) * -0x33333333) < uVar14) {
        pvVar3 = (void *)0x0;
        if (uVar14 != 0) {
          if (0xccccccc < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(sVar9);
          if (uVar14 != 0) {
            memmove(pvVar3,local_3264,sVar9);
          }
        }
        if (local_18e4 != (void *)0x0) {
          operator_delete(local_18e4);
        }
        local_18e0 = (void *)(sVar9 + (int)pvVar3);
        local_18e4 = pvVar3;
        local_18dc = local_18e0;
      }
      else {
        sVar7 = (int)local_18e0 - (int)local_18e4;
        uVar10 = ((int)sVar7 >> 2) * -0x33333333;
        if (uVar10 < uVar14) {
          if (uVar10 != 0) {
            memmove(local_18e4,local_3264,sVar7);
            local_33f0 = local_3264;
            sVar7 = (int)local_18e0 - (int)local_18e4;
            local_33ec = local_3260;
          }
          __n = local_33ec - (int)((int)local_33f0 + sVar7);
          if (((int)__n >> 2) * -0x33333333 == 0) goto LAB_00172ee0;
          memmove(local_18e0,(void *)((int)local_33f0 + sVar7),__n);
          local_18e0 = (void *)(sVar9 + (int)local_18e4);
        }
        else if (uVar14 == 0) {
LAB_00172ee0:
          local_18e0 = (void *)(sVar9 + (int)local_18e4);
        }
        else {
          memmove(local_18e4,local_3264,sVar9);
          local_18e0 = (void *)(sVar9 + (int)local_18e4);
        }
      }
      uVar10 = local_3254 - (int)local_3258;
      uVar14 = ((int)uVar10 >> 2) * 0x38e38e39;
      if ((uint)(((int)local_18d0 - (int)local_18d8 >> 2) * 0x38e38e39) < uVar14) {
        if (uVar14 == 0) {
          local_3400 = (void *)0x0;
        }
        else {
          if (0x71c71c7 < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_3400 = operator_new(uVar10);
          if (uVar14 != 0) {
            memmove(local_3400,local_3258,uVar10);
          }
        }
        if (local_18d8 != (void *)0x0) {
          operator_delete(local_18d8);
        }
        local_18d4 = (void *)((int)local_3400 + uVar10);
        local_18d8 = local_3400;
        local_18d0 = local_18d4;
      }
      else {
        sVar9 = (int)local_18d4 - (int)local_18d8;
        uVar5 = ((int)sVar9 >> 2) * 0x38e38e39;
        if (uVar5 < uVar14) {
          if (uVar5 != 0) {
            memmove(local_18d8,local_3258,sVar9);
            sVar9 = (int)local_18d4 - (int)local_18d8;
          }
          sVar7 = local_3254 - (int)((int)local_3258 + sVar9);
          if (((int)sVar7 >> 2) * 0x38e38e39 != 0) {
            memmove(local_18d4,(void *)((int)local_3258 + sVar9),sVar7);
          }
        }
        else if (uVar14 != 0) {
          memmove(local_18d8,local_3258,uVar10);
          local_18d4 = (void *)((int)local_18d8 + uVar10);
          goto LAB_00172f3c;
        }
        local_18d4 = (void *)((int)local_18d8 + uVar10);
      }
LAB_00172f3c:
      sVar9 = local_3248 - (int)local_324c;
      uVar14 = (int)sVar9 >> 4;
      if ((uint)((int)local_18c4 - (int)local_18cc >> 4) < uVar14) {
        if (uVar14 == 0) {
          local_3400 = (void *)0x0;
        }
        else {
          if (0xfffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_3400 = operator_new(sVar9);
          if (uVar14 != 0) {
            memmove(local_3400,local_324c,sVar9);
          }
        }
        if (local_18cc != (void *)0x0) {
          operator_delete(local_18cc);
        }
        local_18c8 = (void *)(sVar9 + (int)local_3400);
        local_18cc = local_3400;
        local_18c4 = local_18c8;
      }
      else {
        sVar7 = (int)local_18c8 - (int)local_18cc;
        if ((uint)((int)sVar7 >> 4) < uVar14) {
          if ((int)sVar7 >> 4 != 0) {
            memmove(local_18cc,local_324c,sVar7);
            sVar7 = (int)local_18c8 - (int)local_18cc;
          }
          uVar14 = local_3248 - (int)((int)local_324c + sVar7);
          if (uVar14 >> 4 != 0) {
            memmove(local_18c8,(void *)((int)local_324c + sVar7),uVar14);
          }
        }
        else if (uVar14 != 0) {
          memmove(local_18cc,local_324c,sVar9);
          local_18c8 = (void *)(sVar9 + (int)local_18cc);
          goto LAB_00172f7c;
        }
        local_18c8 = (void *)(sVar9 + (int)local_18cc);
      }
LAB_00172f7c:
      FUN_0006c71c(auStack_18c0,auStack_3240);
      local_33e8 = local_3220;
      uVar14 = local_321c - (int)local_3220;
      local_33e4 = local_321c;
      local_18b4 = local_3234;
      uStack_18b0 = uStack_3230;
      uStack_18ac = uStack_322c;
      uStack_18a8 = uStack_3228;
      uVar10 = ((int)uVar14 >> 2) * -0x2b1da461;
      local_18a4 = local_3224;
      if ((uint)(((int)local_1898 - (int)local_18a0 >> 2) * -0x2b1da461) < uVar10) {
        pvVar3 = (void *)0x0;
        if (uVar10 != 0) {
          if (0xac7691 < uVar10) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar3 = operator_new(uVar14);
          if (uVar10 != 0) {
            memmove(pvVar3,local_3220,uVar14);
          }
        }
        if (local_18a0 != (void *)0x0) {
          operator_delete(local_18a0);
        }
        local_189c = (void *)(uVar14 + (int)pvVar3);
        local_18a0 = pvVar3;
        local_1898 = local_189c;
      }
      else {
        sVar9 = (int)local_189c - (int)local_18a0;
        uVar5 = ((int)sVar9 >> 2) * -0x2b1da461;
        if (uVar5 < uVar10) {
          if (uVar5 != 0) {
            memmove(local_18a0,local_3220,sVar9);
            local_33e8 = local_3220;
            sVar9 = (int)local_189c - (int)local_18a0;
            local_33e4 = local_321c;
          }
          sVar7 = local_33e4 - (int)((int)local_33e8 + sVar9);
          if (((int)sVar7 >> 2) * -0x2b1da461 == 0) goto LAB_00173008;
          memmove(local_189c,(void *)((int)local_33e8 + sVar9),sVar7);
          local_189c = (void *)((int)local_18a0 + uVar14);
        }
        else if (uVar10 == 0) {
LAB_00173008:
          local_189c = (void *)(uVar14 + (int)local_18a0);
        }
        else {
          memmove(local_18a0,local_3220,uVar14);
          local_189c = (void *)((int)local_18a0 + uVar14);
        }
      }
      local_33a0 = &local_3398;
      local_1848 = local_31c8;
      local_3398 = 0x414d2f2e;
      local_184c = local_31cc;
      local_339c = 6;
      local_3394 = CONCAT13(local_3394._3_1_,0x5f50);
      FUN_0004c670(&puStack_3358,&local_33a0,local_199c);
      iVar1 = FUN_0016ef88(&local_19a8,&puStack_3358,0);
      if (puStack_3358 != &uStack_3350) {
        operator_delete(puStack_3358);
      }
      if (local_33a0 != &local_3398) {
        operator_delete(local_33a0);
      }
      if (iVar1 != 0) {
        FUN_001715bc(&puStack_3358);
        local_33b4 = 0;
        local_33b0 = 0;
        local_33ac = 0;
        local_33b8 = local_199c;
        local_334c = 1;
        local_3344 = 1;
        local_3340 = 1;
        if (local_3330 == local_332c) {
          FUN_0017258c(auStack_3334,&local_33b8);
        }
        else {
          if (local_3330 != (undefined4 *)0x0) {
            *local_3330 = local_199c;
            local_3330[1] = 0;
            local_3330[2] = 0;
            local_3330[3] = 0;
          }
          local_3330 = local_3330 + 4;
        }
        local_33a0 = &local_3398;
        local_3398 = 0x616d2f2e;
        local_339c = 6;
        local_3394 = CONCAT13(local_3394._3_1_,0x7370);
        iVar1 = FUN_00171a28(&puStack_3358,&local_33a0);
        if (local_33a0 != &local_3398) {
          operator_delete(local_33a0);
        }
        if (iVar1 != 0) {
          iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar1);
          }
          puVar12 = (undefined4 *)param_1[7];
          if (puVar12 == (undefined4 *)(param_1[9] - 0x10)) {
            local_33fc = param_1[10];
            if (param_1[2] - ((int)(local_33fc - param_1[1]) >> 2) < 2) {
              FUN_0017292c(param_1 + 1,1,0);
              local_33fc = param_1[10];
            }
            pvVar3 = operator_new(0x200);
            *(void **)(local_33fc + 4) = pvVar3;
            puVar12 = (undefined4 *)param_1[7];
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = local_33b8;
              puVar12[1] = local_33b4;
              puVar12[2] = local_33b0;
              puVar12[3] = local_33ac;
            }
            uVar14 = *(uint *)(param_1[10] + 4);
            param_1[10] = param_1[10] + 4;
            param_1[8] = uVar14;
            param_1[7] = uVar14;
            param_1[9] = uVar14 + 0x200;
          }
          else {
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = local_33b8;
              puVar12[1] = local_33b4;
              puVar12[2] = local_33b0;
              puVar12[3] = local_33ac;
            }
            param_1[7] = (uint)(puVar12 + 4);
          }
          FUN_0024f8a8(auStack_33c0,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                       ,0x7b);
          poVar2 = (ostream *)FUN_0024ffcc(auStack_33c0);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar2,"MultipleMap::reload(),push=",0x1b);
          std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
          FUN_0024ff84(auStack_33c0);
          local_33a0 = &local_3398;
          local_3398._0_1_ = '.';
          local_3398._1_1_ = '/';
          local_3398._2_1_ = 'm';
          local_3398._3_1_ = 'a';
          local_339c = 5;
          local_3394 = CONCAT22(local_3394._2_2_,0x70);
          FUN_0004ed20(&local_33a0);
          if (local_33a0 != &local_3398) {
            operator_delete(local_33a0);
          }
          param_1[0x12] = 1;
          param_1[0x13] = 1;
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
        }
        FUN_001715e0(&puStack_3358);
      }
      FUN_0016edd4(&local_19a8);
    }
    FUN_0016fe3c(&local_3328);
    goto LAB_00172d3a;
  }
  param_1[0x13] = local_337c;
  if (local_3380 != 0) {
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (local_3364 != local_3360) {
      puVar12 = local_3364;
      do {
        puVar11 = puVar12 + 4;
        local_3324 = 6;
        HintPreloadData(puVar11);
        local_3320 = 0x414d2f2e;
        local_3328 = &local_3320;
        local_331c = CONCAT22((short)(local_331c >> 0x10),0x5f50) & 0xff00ffff;
        FUN_0004c670(&local_19a8,&local_3328,*puVar12);
        iVar1 = FUN_0004e134(&local_19a8);
        if (local_19a8 != local_19a0) {
          operator_delete(local_19a8);
        }
        if (local_3328 != &local_3320) {
          operator_delete(local_3328);
        }
        if (iVar1 == 0) {
          puVar13 = auStack_33d0;
          FUN_0024f8a8(puVar13,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                       ,0x39);
          poVar2 = (ostream *)FUN_0024ffcc(puVar13);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar2,"MultipleMap::reload(), file disappear, id=",0x2a);
          std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        }
        else {
          puVar15 = (undefined4 *)param_1[7];
          if (puVar15 == (undefined4 *)(param_1[9] - 0x10)) {
            uVar14 = param_1[10];
            if (param_1[2] - ((int)(uVar14 - param_1[1]) >> 2) < 2) {
              FUN_0017292c(param_1 + 1,1,0);
              uVar14 = param_1[10];
            }
            pvVar3 = operator_new(0x200);
            *(void **)(uVar14 + 4) = pvVar3;
            puVar15 = (undefined4 *)param_1[7];
            if (puVar15 != (undefined4 *)0x0) {
              uVar8 = puVar12[3];
              uVar6 = puVar12[2];
              uVar4 = puVar12[1];
              *puVar15 = *puVar12;
              puVar15[1] = uVar4;
              puVar15[2] = uVar6;
              puVar15[3] = uVar8;
            }
            uVar14 = *(uint *)(param_1[10] + 4);
            param_1[10] = param_1[10] + 4;
            param_1[8] = uVar14;
            param_1[7] = uVar14;
            param_1[9] = uVar14 + 0x200;
          }
          else {
            if (puVar15 != (undefined4 *)0x0) {
              uVar8 = puVar12[3];
              uVar6 = puVar12[2];
              uVar4 = puVar12[1];
              *puVar15 = *puVar12;
              puVar15[1] = uVar4;
              puVar15[2] = uVar6;
              puVar15[3] = uVar8;
            }
            param_1[7] = (uint)(puVar15 + 4);
          }
          puVar13 = auStack_33d8;
          FUN_0024f8a8(puVar13,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                       ,0x36);
          poVar2 = (ostream *)FUN_0024ffcc(puVar13);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar2,"MultipleMap::reload(),push=",0x1b);
          std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        }
        FUN_0024ff84(puVar13);
        puVar12 = puVar11;
      } while (local_3360 != puVar11);
    }
    if (local_3370 == 0) {
      local_3370 = param_1[0x12];
    }
    else {
      param_1[0x12] = local_3370;
    }
    if (*param_1 < local_3370) {
      param_1[0x12] = *param_1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
    goto LAB_00172d3a;
  }
  FUN_0016fc30(&local_19a8);
  local_3328 = &local_3320;
  local_3324 = 6;
  local_3320 = 0x414d2f2e;
  local_331c = CONCAT13(local_331c._3_1_,0x5f50);
  FUN_0004c670(&local_33b8,&local_3328,local_3378);
  if (local_3328 != &local_3320) {
    operator_delete(local_3328);
  }
  uVar14 = local_33b4;
  __src = local_33b8;
  local_33a0 = &local_3398;
  if (local_33b8 != (uint *)-local_33b4 && local_33b8 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_33dc = local_33b4;
  if (local_33b4 < 0x10) {
    if (local_33b4 == 1) {
      local_3398 = CONCAT31(local_3398._1_3_,(char)*local_33b8);
    }
    else if (local_33b4 != 0) goto LAB_00173380;
  }
  else {
    local_33a0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_33a0,(uint)&uStack_33dc);
    local_3398 = uStack_33dc;
LAB_00173380:
    memcpy(local_33a0,__src,uVar14);
  }
  local_339c = uStack_33dc;
  *(char *)((int)local_33a0 + uStack_33dc) = '\0';
  iVar1 = FUN_0016fff4(&local_19a8,&local_33a0);
  if (local_33a0 != &local_3398) {
    operator_delete(local_33a0);
  }
  if (iVar1 != 0) {
    puStack_3358 = &uStack_3350;
    local_334c = 0x5f50;
    uStack_3350 = 0x414d2f2e;
    local_3354 = 6;
    FUN_0004c670(&local_3328,&puStack_3358,local_199c);
    iVar1 = FUN_0004e364(&local_33b8,&local_3328);
    if (local_3328 != &local_3320) {
      operator_delete(local_3328);
    }
    if (puStack_3358 != &uStack_3350) {
      operator_delete(puStack_3358);
    }
    if (iVar1 != 0) {
      FUN_001715bc(&local_3328);
      local_339c = 0;
      local_3398 = 0;
      local_3394 = 0;
      local_3314 = 1;
      local_331c = local_337c;
      local_33a0 = local_199c;
      local_3310 = 1;
      if (local_3300 == local_32fc) {
        FUN_0017258c(auStack_3304,&local_33a0);
      }
      else {
        if (local_3300 != (undefined4 *)0x0) {
          *local_3300 = local_199c;
          local_3300[1] = 0;
          local_3300[2] = 0;
          local_3300[3] = 0;
        }
        local_3300 = local_3300 + 4;
      }
      puStack_3358 = &uStack_3350;
      uStack_3350 = 0x616d2f2e;
      local_334c = 0x7370;
      local_3354 = 6;
      iVar1 = FUN_00171a28(&local_3328,&puStack_3358);
      if (puStack_3358 != &uStack_3350) {
        operator_delete(puStack_3358);
      }
      if (iVar1 != 0) {
        iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar1);
        }
        puVar12 = (undefined4 *)param_1[7];
        if (puVar12 == (undefined4 *)(param_1[9] - 0x10)) {
          uVar14 = param_1[10];
          if (param_1[2] - ((int)(uVar14 - param_1[1]) >> 2) < 2) {
            FUN_0017292c(param_1 + 1,1,0);
            uVar14 = param_1[10];
          }
          pvVar3 = operator_new(0x200);
          *(void **)(uVar14 + 4) = pvVar3;
          puVar12 = (undefined4 *)param_1[7];
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = local_33a0;
            puVar12[1] = local_339c;
            puVar12[2] = local_3398;
            puVar12[3] = local_3394;
          }
          uVar14 = *(uint *)(param_1[10] + 4);
          param_1[10] = param_1[10] + 4;
          param_1[8] = uVar14;
          param_1[7] = uVar14;
          param_1[9] = uVar14 + 0x200;
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = local_33a0;
            puVar12[1] = local_339c;
            puVar12[2] = local_3398;
            puVar12[3] = local_3394;
          }
          param_1[7] = (uint)(puVar12 + 4);
        }
        FUN_0024f8a8(auStack_33c8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
                     ,0x59);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_33c8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,"MultipleMap::reload(),push=",0x1b);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        FUN_0024ff84(auStack_33c8);
        param_1[0x12] = 1;
        param_1[0x13] = 1;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
      }
      FUN_001715e0(&local_3328);
    }
  }
  if (local_33b8 != &local_33b0) {
    operator_delete(local_33b8);
  }
  FUN_0016fe3c(&local_19a8);
LAB_00172d3a:
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_0004be44();
  FUN_0024f8a8(&local_33b8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0x87);
  poVar2 = (ostream *)FUN_0024ffcc(&local_33b8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MultipleMap::reload(),size=",0x1b);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_uniqueMapID=",0xf);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",capacity=",10);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",t=",3);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(&local_33b8);
  FUN_001715e0(auStack_3388);
  return;
}

