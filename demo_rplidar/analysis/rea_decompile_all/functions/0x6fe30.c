// rea decompile_all
// name: FUN_0006fe30
// address: 0x6fe30
// body: available
// range: 0x6fe30-0x70619 inclusive
// range: 0x7063a-0x7063d inclusive
// range: 0x70726-0x70729 inclusive
// range: 0x7072e-0x70735 inclusive
// range: 0x70738-0x7073b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x70616 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7063a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x70726 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7072e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x70732 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x70738 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0006fe30(undefined4 param_1,int param_2,int *param_3)

{
  ostream *poVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined1 *apuStack_4d98 [2];
  undefined1 auStack_4d90 [16];
  undefined1 *apuStack_4d80 [2];
  undefined1 auStack_4d78 [16];
  undefined1 *apuStack_4d68 [2];
  undefined1 auStack_4d60 [16];
  undefined1 *apuStack_4d50 [2];
  undefined1 auStack_4d48 [16];
  undefined1 *puStack_4d38;
  undefined4 local_4d34;
  undefined1 local_4d30 [112];
  void *local_4cc0;
  int local_4cbc;
  undefined4 local_4cb8;
  void *local_4cb4;
  int local_4cb0;
  undefined4 local_4cac;
  undefined1 auStack_4ca8 [324];
  string asStack_4b64 [6204];
  undefined *local_3328;
  undefined4 local_3324;
  undefined4 local_3320;
  undefined4 local_331c;
  undefined1 auStack_3318 [120];
  void *local_32a0;
  void *local_329c;
  int local_3298;
  void *local_3294;
  void *local_3290;
  int local_328c;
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
  void *local_3260;
  int local_325c;
  void *local_3258;
  void *local_3254;
  int local_3250;
  void *local_324c;
  void *local_3248;
  int local_3244;
  undefined4 *local_3240;
  undefined4 *local_323c;
  int local_3238;
  undefined4 local_3234;
  undefined4 uStack_3230;
  undefined4 uStack_322c;
  undefined4 uStack_3228;
  undefined4 local_3224;
  void *local_3220;
  void *local_321c;
  int local_3218;
  undefined4 local_3214;
  undefined4 uStack_3210;
  undefined4 uStack_320c;
  undefined4 uStack_3208;
  undefined4 local_3204;
  undefined4 uStack_3200;
  undefined4 uStack_31fc;
  undefined4 uStack_31f8;
  undefined4 local_31f4;
  undefined4 uStack_31f0;
  undefined4 uStack_31ec;
  undefined4 uStack_31e8;
  undefined1 *local_31e4 [2];
  undefined1 auStack_31dc [16];
  undefined4 local_31cc;
  undefined1 local_31c8;
  undefined4 local_31c4;
  undefined1 auStack_31c0 [6168];
  undefined *local_19a8;
  undefined4 local_19a4;
  undefined4 local_19a0;
  undefined4 local_199c;
  undefined1 auStack_1998 [120];
  void *local_1920;
  int local_191c;
  undefined4 local_1918;
  void *local_1914;
  int local_1910;
  undefined4 local_190c;
  undefined4 local_1908;
  undefined4 local_1904;
  undefined4 local_1900;
  undefined4 local_18fc;
  undefined4 local_18f8;
  undefined4 local_18f4;
  undefined4 local_18f0;
  undefined4 local_18ec;
  undefined4 local_18e8;
  void *local_18e4;
  int local_18e0;
  void *local_18d8;
  int local_18d4;
  void *local_18cc;
  int local_18c8;
  undefined4 *local_18c0;
  undefined4 *local_18bc;
  undefined4 local_18b4;
  undefined4 local_18b0;
  undefined4 local_18ac;
  undefined4 local_18a8;
  undefined4 local_18a4;
  void *local_18a0;
  int local_189c;
  undefined4 local_1894;
  undefined4 uStack_1890;
  undefined4 uStack_188c;
  undefined4 uStack_1888;
  undefined4 local_1884;
  undefined4 uStack_1880;
  undefined4 uStack_187c;
  undefined4 uStack_1878;
  undefined4 local_1874;
  undefined4 uStack_1870;
  undefined4 uStack_186c;
  undefined4 uStack_1868;
  undefined1 *local_1864;
  int local_1860;
  undefined1 auStack_185c [16];
  undefined4 local_184c;
  undefined1 local_1848;
  undefined4 local_1844;
  undefined1 auStack_1840 [6172];
  
  FUN_0024f8a8(&local_19a8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3d87);
  poVar1 = (ostream *)FUN_0024ffcc(&local_19a8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"SetMapName,(",0xc);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)*param_3,param_3[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(&local_19a8);
  uVar2 = FUN_00060c94();
  iVar3 = FUN_001720e8(uVar2,param_2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0016fc30(auStack_4ca8);
    apuStack_4d98[0] = auStack_4d90;
    FUN_0005e850(apuStack_4d98,&DAT_003cfff8,0x3cfffe);
    FUN_0004c670(apuStack_4d80,apuStack_4d98,param_2);
    iVar3 = FUN_0016fff4(auStack_4ca8,apuStack_4d80);
    if (apuStack_4d80[0] != auStack_4d78) {
      operator_delete(apuStack_4d80[0]);
    }
    if (apuStack_4d98[0] != auStack_4d90) {
      operator_delete(apuStack_4d98[0]);
    }
    if (iVar3 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      std::__cxx11::string::_M_assign(asStack_4b64);
      FUN_00060eac(&local_19a8,auStack_4ca8);
      local_3324 = local_19a4;
      local_3328 = &DAT_0045f524;
      local_3320 = local_19a0;
      local_331c = local_199c;
      memcpy(auStack_3318,auStack_1998,0x78);
      local_32a0 = (void *)0x0;
      local_329c = (void *)0x0;
      uVar8 = local_191c - (int)local_1920;
      local_3298 = 0;
      pvVar4 = (void *)0x0;
      sVar7 = 0;
      if (uVar8 != 0) {
        pvVar4 = operator_new(uVar8);
        sVar7 = local_191c - (int)local_1920;
      }
      local_3298 = uVar8 + (int)pvVar4;
      local_32a0 = pvVar4;
      if (sVar7 != 0) {
        local_329c = pvVar4;
        pvVar4 = memmove(pvVar4,local_1920,sVar7);
      }
      local_329c = (void *)((int)pvVar4 + sVar7);
      local_3294 = (void *)0x0;
      uVar8 = local_1910 - (int)local_1914;
      local_3290 = (void *)0x0;
      local_328c = 0;
      pvVar4 = (void *)0x0;
      sVar7 = 0;
      if (uVar8 != 0) {
        pvVar4 = operator_new(uVar8);
        sVar7 = local_1910 - (int)local_1914;
      }
      local_328c = uVar8 + (int)pvVar4;
      local_3294 = pvVar4;
      if (sVar7 != 0) {
        local_3290 = pvVar4;
        memmove(pvVar4,local_1914,sVar7);
      }
      local_3290 = (void *)((int)pvVar4 + sVar7);
      local_3288 = local_1908;
      uStack_3284 = local_1904;
      uStack_3280 = local_1900;
      uStack_327c = local_18fc;
      uVar9 = local_18e0 - (int)local_18e4;
      uVar10 = ((int)uVar9 >> 2) * -0x33333333;
      local_3278 = local_18f8;
      uStack_3274 = local_18f4;
      uStack_3270 = local_18f0;
      uStack_326c = local_18ec;
      local_3268 = local_18e8;
      local_3264 = (void *)0x0;
      local_3260 = (void *)0x0;
      local_325c = 0;
      pvVar4 = (void *)0x0;
      iVar3 = 0;
      uVar8 = uVar9;
      if (uVar10 != 0) {
        if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar4 = operator_new(uVar9);
        uVar8 = local_18e0 - (int)local_18e4;
        iVar3 = ((int)uVar8 >> 2) * -0x33333333;
      }
      local_325c = uVar9 + (int)pvVar4;
      local_3264 = pvVar4;
      if (iVar3 != 0) {
        local_3260 = pvVar4;
        pvVar4 = memmove(pvVar4,local_18e4,uVar8);
      }
      local_3260 = (void *)((int)pvVar4 + uVar8);
      uVar10 = local_18d4 - (int)local_18d8;
      local_3258 = (void *)0x0;
      local_3254 = (void *)0x0;
      local_3250 = 0;
      uVar9 = ((int)uVar10 >> 2) * 0x38e38e39;
      iVar3 = 0;
      pvVar4 = (void *)0x0;
      uVar8 = uVar10;
      if (uVar9 != 0) {
        if (0x71c71c7 < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar4 = operator_new(uVar10);
        uVar8 = local_18d4 - (int)local_18d8;
        iVar3 = ((int)uVar8 >> 2) * 0x38e38e39;
      }
      local_3250 = uVar10 + (int)pvVar4;
      local_3258 = pvVar4;
      if (iVar3 != 0) {
        local_3254 = pvVar4;
        pvVar4 = memmove(pvVar4,local_18d8,uVar8);
      }
      local_3254 = (void *)((int)pvVar4 + uVar8);
      local_324c = (void *)0x0;
      local_3248 = (void *)0x0;
      uVar8 = local_18c8 - (int)local_18cc;
      local_3244 = 0;
      if ((int)uVar8 >> 4 == 0) {
        iVar3 = 0;
        local_3248 = (void *)0x0;
        uVar9 = uVar8;
      }
      else {
        if (0xfffffff < (uint)((int)uVar8 >> 4)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_3248 = operator_new(uVar8);
        uVar9 = local_18c8 - (int)local_18cc;
        iVar3 = (int)uVar9 >> 4;
      }
      local_3244 = uVar8 + (int)local_3248;
      local_324c = local_3248;
      if (iVar3 != 0) {
        local_3248 = memmove(local_3248,local_18cc,uVar9);
      }
      local_3248 = (void *)((int)local_3248 + uVar9);
      uVar9 = (int)local_18bc - (int)local_18c0;
      local_3240 = (undefined4 *)0x0;
      local_323c = (undefined4 *)0x0;
      local_3238 = 0;
      uVar8 = ((int)uVar9 >> 2) * -0x33333333;
      if (uVar8 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        if (0xccccccc < uVar8) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar5 = operator_new(uVar9);
      }
      puVar13 = local_18bc;
      local_3238 = uVar9 + (int)puVar5;
      local_3240 = puVar5;
      if (local_18c0 != local_18bc) {
        puVar11 = local_18c0;
        local_323c = puVar5;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            iVar12 = puVar11[3];
            iVar3 = puVar11[2];
            uVar2 = *puVar11;
            uVar6 = puVar11[1];
            puVar5[3] = 0;
            uVar8 = iVar12 - iVar3;
            puVar5[4] = 0;
            *puVar5 = uVar2;
            puVar5[1] = uVar6;
            puVar5[2] = 0;
            pvVar4 = (void *)0x0;
            if ((int)uVar8 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              pvVar4 = operator_new(uVar8);
            }
            puVar5[2] = pvVar4;
            puVar5[4] = uVar8 + (int)pvVar4;
            puVar5[3] = pvVar4;
            uVar8 = puVar11[3] - (int)puVar11[2];
            if (uVar8 >> 3 != 0) {
              pvVar4 = memmove(pvVar4,(void *)puVar11[2],uVar8);
            }
            puVar5[3] = (int)pvVar4 + uVar8;
          }
          puVar11 = puVar11 + 5;
          puVar5 = puVar5 + 5;
        } while (puVar13 != puVar11);
      }
      puVar11 = (undefined4 *)(local_189c - (int)local_18a0);
      uVar8 = ((int)puVar11 >> 2) * -0x2b1da461;
      local_3234 = local_18b4;
      uStack_3230 = local_18b0;
      uStack_322c = local_18ac;
      uStack_3228 = local_18a8;
      local_3224 = local_18a4;
      local_3220 = (void *)0x0;
      local_321c = (void *)0x0;
      local_3218 = 0;
      iVar3 = 0;
      pvVar4 = (void *)0x0;
      puVar13 = puVar11;
      local_323c = puVar5;
      if (uVar8 != 0) {
        if (0xac7691 < uVar8) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar4 = operator_new((uint)puVar11);
        puVar13 = (undefined4 *)(local_189c - (int)local_18a0);
        iVar3 = ((int)puVar13 >> 2) * -0x2b1da461;
      }
      local_3218 = (int)puVar11 + (int)pvVar4;
      local_3220 = pvVar4;
      if (iVar3 != 0) {
        local_321c = pvVar4;
        memmove(pvVar4,local_18a0,(size_t)puVar13);
      }
      local_321c = (void *)((int)pvVar4 + (int)puVar13);
      local_3214 = local_1894;
      uStack_3210 = uStack_1890;
      uStack_320c = uStack_188c;
      uStack_3208 = uStack_1888;
      local_31e4[0] = auStack_31dc;
      local_3204 = local_1884;
      uStack_3200 = uStack_1880;
      uStack_31fc = uStack_187c;
      uStack_31f8 = uStack_1878;
      local_31f4 = local_1874;
      uStack_31f0 = uStack_1870;
      uStack_31ec = uStack_186c;
      uStack_31e8 = uStack_1868;
      FUN_0005e850(local_31e4,local_1864,local_1864 + local_1860);
      local_31c8 = local_1848;
      local_31cc = local_184c;
      local_31c4 = local_1844;
      memcpy(auStack_31c0,auStack_1840,0x1814);
      local_19a8 = &DAT_0045f524;
      local_19a0 = 0;
      local_3328 = &DAT_0045f534;
      local_199c = 0;
      FUN_00205d08(&puStack_4d38);
      memcpy(auStack_1998,&puStack_4d38,0x78);
      pvVar4 = local_1920;
      local_1918 = local_4cb8;
      local_191c = local_4cbc;
      local_1920 = local_4cc0;
      local_4cc0 = (void *)0x0;
      local_4cbc = 0;
      local_4cb8 = 0;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      pvVar4 = local_1914;
      local_1914 = local_4cb4;
      local_1910 = local_4cb0;
      local_190c = local_4cac;
      local_4cb4 = (void *)0x0;
      local_4cb0 = 0;
      local_4cac = 0;
      if ((pvVar4 != (void *)0x0) && (operator_delete(pvVar4), local_4cb4 != (void *)0x0)) {
        operator_delete(local_4cb4);
      }
      if (local_4cc0 != (void *)0x0) {
        operator_delete(local_4cc0);
      }
      puVar5 = local_18c0;
      bVar14 = local_18c0 != local_18bc;
      if (bVar14) {
        puVar13 = local_18c0;
      }
      local_18f8 = 0;
      local_18f4 = 0;
      local_18f0 = 0;
      local_18ec = 0;
      local_18e8 = 0;
      while (bVar14) {
        if ((void *)puVar13[2] != (void *)0x0) {
          operator_delete((void *)puVar13[2]);
        }
        puVar13 = puVar13 + 5;
        bVar14 = local_18bc != puVar13;
      }
      local_18bc = puVar5;
      local_4d34 = 0;
      local_4d30[0] = 0;
      local_18b0 = 0;
      local_18b4 = 0;
      local_18ac = 0;
      local_18a8 = 0;
      local_18a4 = 0;
      local_184c = 0;
      local_1848 = 0;
      puStack_4d38 = local_4d30;
      std::__cxx11::string::_M_assign((string *)&local_1864);
      local_4d34 = 0;
      *puStack_4d38 = 0;
      if (puStack_4d38 != local_4d30) {
        operator_delete(puStack_4d38);
      }
      if (local_1864 != auStack_185c) {
        operator_delete(local_1864);
      }
      if (local_18a0 != (void *)0x0) {
        operator_delete(local_18a0);
      }
      puVar5 = local_18bc;
      puVar13 = local_18c0;
      if (local_18c0 != local_18bc) {
        do {
          if ((void *)puVar13[2] != (void *)0x0) {
            operator_delete((void *)puVar13[2]);
          }
          puVar13 = puVar13 + 5;
        } while (puVar5 != puVar13);
        puVar5 = local_18c0;
      }
      if (puVar5 != (undefined4 *)0x0) {
        operator_delete(puVar5);
      }
      if (local_18cc != (void *)0x0) {
        operator_delete(local_18cc);
      }
      if (local_18d8 != (void *)0x0) {
        operator_delete(local_18d8);
      }
      if (local_18e4 != (void *)0x0) {
        operator_delete(local_18e4);
      }
      if (local_1914 != (void *)0x0) {
        operator_delete(local_1914);
      }
      if (local_1920 != (void *)0x0) {
        operator_delete(local_1920);
      }
      apuStack_4d68[0] = auStack_4d60;
      FUN_0005e850(apuStack_4d68,&DAT_003cfff8,0x3cfffe);
      FUN_0004c670(apuStack_4d50,apuStack_4d68,param_2);
      iVar3 = FUN_0016ef88(&local_3328,apuStack_4d50,0);
      if (apuStack_4d50[0] != auStack_4d48) {
        operator_delete(apuStack_4d50[0]);
      }
      if (apuStack_4d68[0] != auStack_4d60) {
        operator_delete(apuStack_4d68[0]);
      }
      if (iVar3 == 0) {
        uVar2 = 0xfffffffd;
      }
      else {
        FUN_00060c94();
        iVar3 = FUN_00172410();
        if (iVar3 != 0) {
          FUN_00060c94();
          iVar3 = FUN_001723c0();
          if (param_2 == iVar3) {
            iVar3 = FUN_00030b88();
            puStack_4d38 = local_4d30;
            FUN_0005e850(&puStack_4d38,*param_3,param_3[1] + *param_3);
            FUN_000294b0((pthread_mutex_t *)(iVar3 + 0xcf4));
            std::__cxx11::string::_M_assign((string *)(iVar3 + 0xcdc));
            pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0xcf4));
            if (puStack_4d38 != local_4d30) {
              operator_delete(puStack_4d38);
            }
          }
        }
        uVar2 = 0;
      }
      FUN_0016edd4(&local_3328);
    }
    FUN_0016fe3c(auStack_4ca8);
  }
  return uVar2;
}

