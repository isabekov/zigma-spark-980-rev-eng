// rea decompile_all
// name: FUN_0036d8d0
// address: 0x36d8d0
// body: available
// range: 0x36d8d0-0x36de8b inclusive
// range: 0x36dea8-0x36e299 inclusive
// range: 0x36e33e-0x36e345 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36e33e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e342 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

float * FUN_0036d8d0(float *param_1,uint *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint in_fpscr;
  double __x;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint *local_2378;
  int iStack_2370;
  int iStack_236c;
  int iStack_2368;
  int iStack_2364;
  undefined1 auStack_2360 [20];
  int *piStack_234c;
  int local_2348;
  int local_2344 [4];
  int *piStack_2334;
  int local_2330;
  int local_232c [4];
  int *piStack_231c;
  int local_2318;
  int local_2314 [4];
  int *piStack_2304;
  int local_2300;
  int local_22fc [4];
  undefined4 uStack_22ec;
  undefined4 local_22e8;
  undefined4 local_22e4;
  undefined4 local_22e0;
  double *local_22dc;
  uint local_22d8;
  undefined4 local_22d4;
  undefined4 uStack_22d0;
  undefined4 local_22cc;
  undefined4 local_22c8;
  undefined4 local_22c4;
  undefined8 *local_22c0;
  uint local_22bc;
  undefined4 local_22b8;
  undefined4 uStack_22b4;
  undefined4 local_22b0;
  undefined4 local_22ac;
  undefined4 local_22a8;
  double *local_22a4;
  undefined4 local_22a0;
  undefined4 local_229c;
  undefined1 auStack_2298 [12];
  float *local_228c;
  float *local_2284;
  double dStack_2278;
  double local_2270;
  double local_2268;
  undefined8 local_2260;
  undefined8 local_2258;
  double local_2250;
  double local_2248;
  double local_2240;
  double local_2238;
  double local_2230;
  undefined1 auStack_2228 [88];
  char *local_21d0;
  undefined4 local_21cc;
  char local_21c8 [100];
  char *pcStack_2164;
  undefined4 local_2160;
  char local_215c [100];
  double *local_20f8;
  uint local_20f4;
  double adStack_20f0 [522];
  undefined8 *local_10a0;
  uint local_109c;
  undefined8 auStack_1098 [522];
  
  local_20f8 = adStack_20f0;
  local_10a0 = auStack_1098;
  local_20f4 = 0x208;
  local_109c = 0x208;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  if ((param_2 == (uint *)0x0) || ((*param_2 & 0xffff0000) != 0x42990000)) {
    local_2378 = (uint *)FUN_00328b70(0,param_2,auStack_2228,auStack_2360);
  }
  else {
    if (1 < (*param_2 & 0xfff) - 0xc) {
      iStack_2370 = 0x19;
      piStack_234c = local_2344;
      piStack_234c = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_234c,(uint)&iStack_2370);
      pcStack_2164 = local_215c;
      piStack_234c[3] = 0x75716573;
      local_2344[0] = iStack_2370;
      *piStack_234c = 0x75736e55;
      piStack_234c[1] = 0x726f7070;
      piStack_234c[2] = 0x20646574;
      piStack_234c[5] = 0x70797420;
      *(char *)(piStack_234c + 6) = 'e';
      piStack_234c[4] = 0x65636e65;
      local_2348 = iStack_2370;
      *(char *)((int)piStack_234c + iStack_2370) = '\0';
      builtin_strncpy(local_215c,"cvFitEllipse2",0xe);
      piStack_2334 = local_232c;
      local_2160 = 0xd;
      iStack_236c = 0x68;
      piStack_2334 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2334,(uint)&iStack_236c);
      local_232c[0] = iStack_236c;
      memcpy(piStack_2334,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
             ,0x68);
      local_2330 = iStack_236c;
      *(undefined1 *)((int)piStack_2334 + iStack_236c) = 0;
      FUN_002bfcc8(&local_21d0,0xfffffffb,&piStack_234c,&pcStack_2164,&piStack_2334,0x316);
      FUN_002c01e0(&local_21d0);
      FUN_002bfaa0(&local_21d0);
      if (piStack_2334 != local_232c) {
        operator_delete(piStack_2334);
      }
      if (pcStack_2164 != local_215c) {
        operator_delete(pcStack_2164);
      }
      if (piStack_234c != local_2344) {
        operator_delete(piStack_234c);
      }
    }
    local_2378 = param_2;
  }
  uVar9 = local_2378[6];
  if ((int)uVar9 < 5) {
    piStack_231c = local_2314;
    iStack_2368 = 0x1f;
    piStack_231c = (int *)std::__cxx11::string::_M_create((uint *)&piStack_231c,(uint)&iStack_2368);
    local_2314[0] = iStack_2368;
    *piStack_231c = 0x626d754e;
    piStack_231c[1] = 0x6f207265;
    piStack_231c[2] = 0x6f702066;
    piStack_231c[3] = 0x73746e69;
    piStack_231c[6] = 0x3e206562;
    *(char *)((int)piStack_231c + 0x1e) = '5';
    piStack_231c[5] = 0x20646c75;
    piStack_231c[4] = 0x6f687320;
    *(undefined2 *)(piStack_231c + 7) = 0x203d;
    local_2318 = iStack_2368;
    *(char *)((int)piStack_231c + iStack_2368) = '\0';
    builtin_strncpy(local_21c8,"cvFitEllipse2",0xe);
    piStack_2304 = local_22fc;
    local_21cc = 0xd;
    iStack_2364 = 0x68;
    local_21d0 = local_21c8;
    piStack_2304 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_2304,(uint)&iStack_2364);
    local_22fc[0] = iStack_2364;
    memcpy(piStack_2304,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
           ,0x68);
    local_2300 = iStack_2364;
    *(undefined1 *)((int)piStack_2304 + iStack_2364) = 0;
    FUN_002bfcc8(&pcStack_2164,0xffffff37,&piStack_231c,&local_21d0,&piStack_2304,799);
    FUN_002c01e0(&pcStack_2164);
    FUN_002bfaa0(&pcStack_2164);
    if (piStack_2304 != local_22fc) {
      operator_delete(piStack_2304);
    }
    if (local_21d0 != local_21c8) {
      operator_delete(local_21d0);
    }
    if (piStack_231c != local_2314) {
      operator_delete(piStack_231c);
    }
  }
  uVar10 = uVar9 * 5;
  if (local_20f4 < uVar10) {
    if ((local_20f8 != adStack_20f0) && (local_20f8 != (double *)0x0)) {
      operator_delete__(local_20f8);
    }
    local_20f4 = uVar10;
    if (0x208 < uVar10) {
      if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_20f8 = operator_new__(uVar9 * 0x28);
    }
  }
  if (local_109c < uVar9) {
    if ((local_10a0 != auStack_1098) && (local_10a0 != (undefined8 *)0x0)) {
      operator_delete__(local_10a0);
    }
    local_109c = uVar9;
    if (uVar9 < 0x209) {
      local_22c0 = auStack_1098;
    }
    else {
      if (0xfffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_10a0 = operator_new__(uVar9 << 3);
      local_22c0 = local_10a0;
    }
  }
  else {
    local_22c0 = local_10a0;
  }
  local_22cc = 8;
  local_22c8 = 0;
  local_22c4 = 0;
  local_22b0 = 8;
  local_22ac = 0;
  local_22a8 = 0;
  local_22b8 = 1;
  local_229c = 1;
  local_22a0 = 5;
  local_22d4 = 5;
  local_22e4 = 0;
  local_22e0 = 0;
  local_22e8 = 0x28;
  uStack_22ec = 0x42424006;
  local_22dc = local_20f8;
  uStack_22d0 = 0x42424006;
  uStack_22b4 = 0x42424006;
  local_22d8 = uVar9;
  local_22bc = uVar9;
  local_22a4 = &dStack_2278;
  FUN_002db5a8(local_2378,auStack_2298,0);
  uVar10 = *local_2378 & 0xfff;
  if ((int)uVar9 < 1) {
    fVar16 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = 0.0 / fVar16;
    fVar14 = fVar16;
  }
  else {
    fVar16 = 0.0;
    uVar7 = 0;
    fVar17 = 0.0;
    pfVar2 = local_2284;
    if (uVar10 == 0xd) {
      do {
        fVar15 = *local_228c;
        pfVar3 = local_228c + 2;
        fVar14 = local_228c[1];
        local_228c = pfVar3;
        if (pfVar2 <= pfVar3) {
          FUN_002db6e0(auStack_2298,1);
          pfVar2 = local_2284;
        }
        uVar7 = uVar7 + 1;
        fVar16 = fVar16 + fVar15;
        fVar17 = fVar17 + fVar14;
      } while (uVar9 != uVar7);
    }
    else {
      do {
        while( true ) {
          pfVar3 = local_228c + 2;
          fVar15 = (float)VectorSignedToFloat(*local_228c,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat(local_228c[1],(byte)(in_fpscr >> 0x16) & 3);
          local_228c = pfVar3;
          if (pfVar3 < pfVar2) break;
          FUN_002db6e0(auStack_2298,1);
          uVar7 = uVar7 + 1;
          fVar16 = fVar16 + fVar15;
          fVar17 = fVar17 + fVar14;
          pfVar2 = local_2284;
          if (uVar9 == uVar7) goto LAB_0036dc3e;
        }
        uVar7 = uVar7 + 1;
        fVar16 = fVar16 + fVar15;
        fVar17 = fVar17 + fVar14;
      } while (uVar9 != uVar7);
    }
LAB_0036dc3e:
    iVar8 = 0;
    uVar7 = 0;
    fVar15 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = fVar16 / fVar15;
    while( true ) {
      pfVar3 = local_228c + 2;
      if (uVar10 == 0xd) {
        fVar14 = *local_228c;
        fVar13 = local_228c[1];
      }
      else {
        fVar14 = (float)VectorSignedToFloat(*local_228c,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(local_228c[1],(byte)(in_fpscr >> 0x16) & 3);
      }
      local_228c = pfVar3;
      if (pfVar2 <= pfVar3) {
        FUN_002db6e0(auStack_2298,1);
      }
      dVar11 = (double)(fVar14 - fVar16);
      dVar12 = (double)(fVar13 - fVar17 / fVar15);
      puVar1 = local_10a0 + uVar7;
      uVar7 = uVar7 + 1;
      pdVar4 = (double *)((int)local_20f8 + iVar8);
      iVar8 = iVar8 + 0x28;
      *puVar1 = 0x40c3880000000000;
      pdVar4[3] = dVar11;
      pdVar4[4] = dVar12;
      pdVar4[1] = -(dVar12 * dVar12);
      *pdVar4 = dVar11 * -dVar11;
      pdVar4[2] = -dVar11 * dVar12;
      fVar14 = fVar17 / fVar15;
      if (uVar9 == uVar7) break;
      pfVar2 = local_2284;
    }
  }
  FUN_002d2e78(&uStack_22ec,&uStack_22d0,&uStack_22b4,1);
  uStack_22b4 = 0x42424006;
  uStack_22ec = 0x42424006;
  uStack_22d0 = 0x42424006;
  local_22a4 = &local_2250;
  local_22e4 = 0;
  local_22e0 = 0;
  local_22e8 = 0x10;
  local_22dc = local_20f8;
  local_22c8 = 0;
  local_22c4 = 0;
  local_22c0 = local_10a0;
  local_22ac = 0;
  local_22a8 = 0;
  local_22bc = 2;
  local_22d8 = 2;
  local_22d4 = 2;
  local_22a0 = 2;
  local_22cc = 8;
  local_22b0 = 8;
  local_22b8 = 1;
  local_229c = 1;
  *local_20f8 = dStack_2278 + dStack_2278;
  local_20f8[2] = local_2268;
  local_20f8[1] = local_2268;
  local_20f8[3] = local_2270 + local_2270;
  *local_10a0 = local_2260;
  local_10a0[1] = local_2258;
  FUN_002d2e78(&uStack_22ec,&uStack_22d0);
  uStack_22ec = 0x42424006;
  uStack_22d0 = 0x42424006;
  iVar8 = 0;
  uStack_22b4 = 0x42424006;
  local_22dc = local_20f8;
  local_22c0 = local_10a0;
  local_22e4 = 0;
  local_22e0 = 0;
  local_22e8 = 0x18;
  local_22c8 = 0;
  local_22c4 = 0;
  local_22ac = 0;
  local_22a8 = 0;
  local_22d4 = 3;
  local_22a0 = 3;
  local_229c = 1;
  local_22b0 = 8;
  local_22cc = 8;
  local_22b8 = 1;
  uVar7 = 0;
  puVar1 = local_10a0;
  pdVar4 = local_20f8;
  local_22d8 = uVar9;
  local_22bc = uVar9;
  local_22a4 = &dStack_2278;
  if (0 < (int)uVar9) {
    do {
      if (uVar10 == 0xd) {
        fVar15 = *local_228c;
        fVar17 = local_228c[1];
      }
      else {
        fVar15 = (float)VectorSignedToFloat(*local_228c,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)VectorSignedToFloat(local_228c[1],(byte)(in_fpscr >> 0x16) & 3);
      }
      local_228c = local_228c + 2;
      if (local_2284 <= local_228c) {
        FUN_002db6e0(auStack_2298,1);
        puVar1 = local_10a0;
        pdVar4 = local_20f8;
      }
      puVar5 = puVar1 + uVar7;
      uVar7 = uVar7 + 1;
      *puVar5 = 0x3ff0000000000000;
      pdVar6 = (double *)((int)pdVar4 + iVar8);
      iVar8 = iVar8 + 0x18;
      dVar11 = (double)(fVar15 - fVar16) - local_2250;
      *pdVar6 = dVar11 * dVar11;
      dVar11 = (double)(fVar17 - fVar14) - local_2248;
      pdVar6[1] = dVar11 * dVar11;
      pdVar6[2] = ((double)(fVar15 - fVar16) - local_2250) *
                  ((double)(fVar17 - fVar14) - local_2248);
    } while (uVar9 != uVar7);
  }
  FUN_002d2e78(&uStack_22ec,&uStack_22d0,&uStack_22b4,1);
  local_2230 = atan2(local_2268,local_2270 - dStack_2278);
  local_2230 = local_2230 * -0.5;
  dVar11 = sin(local_2230 * -2.0);
  if (ABS(dVar11) <= ABS(local_2268) * 1e-08) {
    dVar11 = local_2270 - dStack_2278;
  }
  else {
    dVar11 = local_2268 / dVar11;
  }
  dVar12 = local_2270 + dStack_2278;
  local_2240 = ABS(dVar12 - dVar11);
  if (1e-08 < local_2240) {
    __x = 2.0 / local_2240;
    if (__x < 0.0) {
      sqrt(__x);
      dVar12 = dStack_2278 + local_2270;
    }
    local_2240 = SQRT(__x);
  }
  local_2238 = ABS(dVar11 + dVar12);
  if (1e-08 < local_2238) {
    dVar11 = 2.0 / local_2238;
    if (dVar11 < 0.0) {
      sqrt(dVar11);
    }
    local_2238 = SQRT(dVar11);
  }
  fVar15 = (float)(local_2240 + local_2240);
  fVar17 = (float)(local_2238 + local_2238);
  param_1[2] = fVar15;
  param_1[3] = fVar17;
  *param_1 = (float)local_2250 + fVar16;
  param_1[1] = (float)local_2248 + fVar14;
  if (fVar17 < fVar15) {
    param_1[2] = fVar17;
    param_1[3] = fVar15;
    fVar14 = (float)((local_2230 * 180.0) / 3.141592653589793 + 90.0);
    param_1[4] = fVar14;
    if (fVar14 < -180.0) {
      fVar14 = fVar14 + 360.0;
      param_1[4] = fVar14;
    }
    if (360.0 < fVar14) {
      param_1[4] = fVar14 - 360.0;
    }
  }
  if (local_10a0 != auStack_1098 && local_10a0 != (undefined8 *)0x0) {
    operator_delete__(local_10a0);
  }
  if (local_20f8 != (double *)0x0 && local_20f8 != adStack_20f0) {
    operator_delete__(local_20f8);
  }
  return param_1;
}

