// rea decompile_all
// name: FUN_000bf028
// address: 0xbf028
// body: available
// range: 0xbf028-0xbf1ad inclusive
// range: 0xbf1b0-0xbf5c3 inclusive
// range: 0xbf5f0-0xbf907 inclusive
// range: 0xbf924-0xbfcd9 inclusive
// range: 0xbfcf4-0xc00dd inclusive
// range: 0xc00fc-0xc050f inclusive
// range: 0xc054c-0xc08c5 inclusive
// range: 0xc0a16-0xc0a19 inclusive
// range: 0xc0a26-0xc0a29 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc0a16 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xc0a26 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000bf028(undefined4 param_1,int *param_2,void *param_3,int *param_4,double *param_5,
            undefined4 param_6,char param_7)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  ulonglong *puVar4;
  undefined1 uVar5;
  ostream *poVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *extraout_r3;
  uint uVar16;
  undefined1 *puVar17;
  float *pfVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  ulonglong *puVar23;
  void *pvVar24;
  int iVar25;
  void *pvVar26;
  undefined8 *puVar27;
  int iVar28;
  float *pfVar29;
  int *piVar30;
  int iVar31;
  uint in_fpscr;
  uint uVar32;
  float fVar33;
  float fVar34;
  undefined8 in_d0;
  double dVar35;
  double extraout_d4;
  double dVar36;
  double extraout_d5;
  double dVar37;
  double extraout_d6;
  float fVar38;
  double dVar39;
  double extraout_d7;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  double dVar44;
  double dVar45;
  undefined8 uVar46;
  int local_206c;
  int local_2068;
  float fStack_2030;
  float afStack_202c [2];
  undefined1 auStack_2024 [8];
  undefined1 local_201c [8];
  undefined1 auStack_2014 [8];
  undefined1 auStack_200c [8];
  undefined1 auStack_2004 [8];
  undefined4 uStack_1ffc;
  undefined4 local_1ff8;
  undefined4 uStack_1ff4;
  undefined4 local_1ff0;
  undefined4 uStack_1fec;
  undefined4 local_1fe8;
  undefined1 auStack_1fe4 [28];
  int local_1fc8 [2];
  void *apvStack_1fc0 [3];
  float *pfStack_1fb4;
  float *local_1fb0;
  float *local_1fac;
  float *local_1fa8;
  float *local_1fa4;
  float *local_1fa0;
  void *pvStack_1f9c;
  float *local_1f98;
  float *local_1f94;
  undefined4 uStack_1f90;
  undefined4 local_1f8c;
  undefined1 auStack_1f7c [20];
  undefined4 local_1f68;
  undefined4 local_1f64;
  ulonglong *local_1f60;
  int local_1f5c;
  int local_1f58;
  int local_1f54;
  int local_1f50;
  int local_1f4c;
  int local_1f48;
  int local_1f44;
  ulonglong **local_1f40;
  int *local_1f3c;
  int local_1f38;
  undefined4 local_1f34;
  undefined1 auStack_1f30 [8];
  int local_1f28;
  int local_1f24;
  undefined4 local_1ef8;
  undefined4 local_1ef4;
  undefined4 local_1ef0;
  undefined4 local_1eec;
  undefined4 local_1ee8;
  undefined4 local_1ee4;
  undefined4 local_1ee0;
  undefined4 local_1edc;
  undefined4 local_1ed8;
  undefined4 local_1ed4;
  undefined4 *local_1ed0;
  undefined4 *local_1ecc;
  undefined4 local_1ec8;
  undefined4 local_1ec4;
  undefined4 local_1ec0;
  undefined4 local_1ebc;
  undefined4 local_1eb8;
  undefined4 local_1eb4;
  undefined4 local_1eb0;
  undefined4 local_1eac;
  undefined4 local_1ea8;
  undefined4 local_1ea4;
  undefined4 local_1ea0;
  undefined4 local_1e9c;
  undefined4 *local_1e98;
  undefined4 *local_1e94;
  undefined4 local_1e90;
  undefined4 local_1e8c;
  undefined1 auStack_1e88 [8];
  int local_1e80;
  int local_1e7c;
  int local_1e78;
  int *local_1e5c;
  void *local_1e50;
  void *local_1e4c;
  undefined4 local_1e48;
  undefined4 uStack_1e18;
  undefined4 local_1e14;
  undefined4 local_1e10;
  undefined4 local_1e0c;
  undefined4 local_1e08;
  undefined4 local_1e04;
  undefined4 local_1e00;
  undefined4 local_1dfc;
  undefined4 local_1df8;
  undefined4 local_1df4;
  undefined4 *local_1df0;
  undefined4 *local_1dec;
  undefined4 local_1de8;
  undefined4 local_1de4;
  undefined **local_1de0;
  undefined4 local_1ddc;
  undefined ***local_1dd8;
  int local_1dd4;
  int local_1dd0;
  int *local_1db4;
  undefined **local_1da8;
  undefined4 local_1da4;
  ulonglong *local_1da0;
  int local_1d9c;
  int local_1d98;
  undefined4 local_1d94;
  int local_1d90;
  int local_1d8c;
  int local_1d88;
  undefined4 local_1d84;
  ulonglong **local_1d80;
  int *local_1d7c;
  int local_1d78 [2];
  undefined **ppuStack_1d70;
  undefined4 local_1d6c;
  undefined8 *local_1d68;
  undefined4 local_1d64;
  undefined4 local_1d60;
  undefined4 local_1d5c;
  undefined4 local_1d58;
  undefined4 local_1d54;
  undefined4 local_1d50;
  undefined4 local_1d4c;
  undefined8 **local_1d48;
  undefined4 *local_1d44;
  undefined4 local_1d40;
  undefined4 local_1d3c;
  undefined **local_1d38;
  undefined1 *puStack_1d34;
  undefined8 local_1d30;
  undefined8 local_1d28;
  undefined8 local_1d20;
  undefined8 local_1d00;
  undefined8 local_1cf8;
  ulonglong local_1cf0;
  undefined8 local_1ce8;
  int *local_1cd4;
  undefined8 local_1cc8;
  undefined8 local_1cc0;
  undefined8 local_1cb8;
  undefined8 local_1cb0;
  undefined1 local_1ca8;
  ulonglong local_1c90;
  undefined8 local_1c88;
  undefined8 local_1c80;
  undefined8 local_1c78;
  undefined4 local_1c70;
  undefined4 local_1c6c;
  undefined8 *local_1c68;
  undefined4 *local_1c64;
  undefined4 local_1c60;
  undefined4 local_1c5c;
  
  dVar39 = param_5[2];
  uVar32 = in_fpscr & 0xfffffff | (uint)(dVar39 < 3.141592653589793) << 0x1f |
           (uint)(dVar39 == 3.141592653589793) << 0x1e;
  bVar2 = (byte)(uVar32 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar39)) {
    do {
      dVar39 = dVar39 - 6.283185307179586;
      uVar32 = uVar32 & 0xfffffff | (uint)(dVar39 < 3.141592653589793) << 0x1f |
               (uint)(dVar39 == 3.141592653589793) << 0x1e;
      bVar2 = (byte)(uVar32 >> 0x18);
    } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar39));
  }
  uVar32 = uVar32 & 0xfffffff;
  for (; dVar39 < -3.141592653589793; dVar39 = dVar39 + 6.283185307179586) {
  }
  iVar25 = *param_2;
  piVar13 = local_1fc8;
  puVar17 = auStack_1fe4;
  fVar42 = (float)*(double *)(iVar25 + 0x10);
  dVar36 = *(double *)(iVar25 + 0x28) - (double)(float)param_5[1];
  dVar37 = *(double *)(iVar25 + 0x20) - (double)(float)*param_5;
  dVar35 = (double)fVar42;
  iVar7 = *(int *)(iVar25 + 0x30);
  piVar19 = piVar13;
  puVar22 = puVar17;
  puVar4 = *(ulonglong **)(iVar25 + 0x34);
LAB_000bf0e0:
  puVar23 = puVar4;
  piVar15 = piVar19;
  iVar10 = iVar7;
  fVar43 = (float)dVar39;
  dVar44 = dVar36 / dVar35;
  dVar45 = dVar37 / dVar35;
  *(undefined4 *)(puVar22 + 4) = 0;
  *(undefined4 *)(puVar22 + 8) = 0;
  piVar13[-7] = 0;
  FUN_0002daec(puVar17);
  iVar28 = *(int *)(iVar25 + 0x34);
  local_1f54 = 0;
  puVar27 = &local_1c80;
  local_1c88 = CONCAT44(iVar28 + -1,*(int *)(iVar25 + 0x30) + -1);
  local_1c80 = 0;
  local_1c90 = 0;
LAB_000bf21a:
  if (local_1c80._4_4_ != (void *)iVar28) {
    do {
      if (*(int *)(iVar25 + 0x30) <= local_1f54) goto LAB_000bf164;
      if (local_1c80 < 0) goto LAB_000bf164;
      piVar13 = *(int **)(iVar25 + 0x34);
      uVar16 = (uint)local_1c80._4_4_;
      if ((int)piVar13 <= (int)local_1c80._4_4_) goto LAB_000bf164;
      while( true ) {
        iVar7 = FUN_00203720(iVar25,puVar27,piVar13,uVar16);
        if (iVar7 == 0) {
          uVar5 = 0x80;
        }
        else {
          fVar33 = (float)FUN_00206d50(iVar25,puVar27);
          lVar8 = lround((1.0 - (double)fVar33) * 255.0);
          uVar5 = (undefined1)lVar8;
        }
        puVar17 = *(undefined1 **)(puVar22 + 4);
        local_1cc8 = CONCAT71(local_1cc8._1_7_,uVar5);
        if (puVar17 == *(undefined1 **)(puVar22 + 8)) {
          FUN_00033be4(puVar22);
        }
        else {
          iVar7 = 0;
          if (puVar17 != (undefined1 *)0x0) {
            *puVar17 = uVar5;
            iVar7 = *(int *)(puVar22 + 4);
          }
          *(int *)(puVar22 + 4) = iVar7 + 1;
        }
        if ((int)local_1c80 < (int)(void *)local_1c88) {
          local_1f54 = (int)local_1c80 + 1;
        }
        else {
          local_1c80 = CONCAT44((int)local_1c80._4_4_ + 1,(int)local_1c80);
          local_1f54 = (int)local_1c90;
        }
        local_1c80 = CONCAT44(local_1c80._4_4_,local_1f54);
        if (local_1f54 == 0) goto LAB_000bf21a;
        if (-1 < local_1f54) break;
LAB_000bf164:
        puVar22 = auStack_2024;
        FUN_002524a8(puVar22,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xbfd
                    );
        poVar6 = (ostream *)FUN_0024ffcc(puVar22);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar6,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
        uVar46 = FUN_002524ee(puVar22);
        puVar17 = (undefined1 *)uVar46;
        uVar5 = SUB41(puVar22,0);
        puVar17[(int)((ulonglong)uVar46 >> 0x20)] = uVar5;
        puVar17[0xfb] = uVar5;
        puVar17[(uint)extraout_r3 & 0xfb] = uVar5;
        *(undefined1 **)puVar17 = puVar17;
        *(int **)(puVar17 + 4) = extraout_r3;
        *(short *)(puVar17 + 0xe) = (short)iVar25;
        piVar13 = *(int **)(puVar17 + 0x60);
        iVar7 = iVar25;
        piVar19 = extraout_r3;
        puVar4 = &local_1c90;
        dVar35 = extraout_d4;
        dVar36 = extraout_d5;
        dVar37 = extraout_d6;
        dVar39 = extraout_d7;
        if (iVar25 == 0 || iVar25 < 0 != SBORROW4((int)&local_1c90,0x18)) goto LAB_000bf0e0;
        uVar16 = (uint)extraout_r3 >> 0x1f;
        puVar27 = (undefined8 *)((int)puVar27 + -0xc9);
      }
    } while( true );
  }
  local_1f58 = piVar15[-7];
  local_1f4c = local_1f58 + (int)puVar23 * iVar10;
  local_1f3c = &local_1f38;
  local_1f40 = &local_1f60;
  local_1f64 = 2;
  local_1f34 = 1;
  local_1f68 = 0x42ff4000;
  local_1f60 = puVar23;
  local_1f5c = iVar10;
  local_1f50 = local_1f58;
  local_1f48 = local_1f4c;
  local_1f44 = local_1f54;
  local_1f38 = iVar10;
  FUN_000ad5cc(auStack_1f30,&local_1f68);
  local_1cc8 = 0;
  FUN_002829a4(&local_1c90,&local_1cc8);
  uVar9 = FUN_00282bf4();
  FUN_0029d180(auStack_1f30,&local_1c90,uVar9);
  pfVar18 = (float *)*param_4;
  pfVar29 = (float *)param_4[1];
  if (pfVar18 != pfVar29) {
    fVar33 = cosf(fVar43 + 1.5707964);
    fVar34 = sinf(fVar43 + 1.5707964);
    do {
      local_1c90 = 0;
      local_1c88 = 0;
      local_1c80 = 0;
      local_1c78 = 0;
      dVar39 = (double)((*pfVar18 * fVar33 - pfVar18[1] * fVar34) / fVar42) + dVar44;
      fVar38 = (float)dVar39;
      uVar16 = uVar32 & 0xfffffff;
      uVar1 = uVar16 | (uint)(fVar38 < 0.0) << 0x1f;
      uVar32 = uVar1 | (uint)NAN(fVar38) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) {
        fVar40 = (float)VectorSignedToFloat(local_1f24 + -1,(byte)(uVar32 >> 0x16) & 3);
        uVar1 = uVar16 | (uint)(fVar40 < fVar38) << 0x1f | (uint)(fVar40 == fVar38) << 0x1e;
        uVar32 = uVar1 | (uint)(NAN(fVar40) || NAN(fVar38)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar32 >> 0x1c) & 1)) {
          dVar35 = (double)(-(pfVar18[1] * fVar33 + *pfVar18 * fVar34) / fVar42) + dVar45;
          fVar38 = (float)dVar35;
          uVar1 = uVar16 | (uint)(fVar38 < 0.0) << 0x1f;
          uVar32 = uVar1 | (uint)NAN(fVar38) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) {
            fVar40 = (float)VectorSignedToFloat(local_1f28 + -1,(byte)(uVar32 >> 0x16) & 3);
            uVar16 = uVar16 | (uint)(fVar40 < fVar38) << 0x1f | (uint)(fVar40 == fVar38) << 0x1e;
            uVar32 = uVar16 | (uint)(NAN(fVar40) || NAN(fVar38)) << 0x1c;
            bVar2 = (byte)(uVar16 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar32 >> 0x1c) & 1)) {
              local_1d38 = (undefined **)(int)dVar39;
              puStack_1d34 = (undefined1 *)(int)dVar35;
              local_1d00 = CONCAT44((int)(longlong)dVar45,(int)(longlong)dVar44);
              local_1cc0 = 0;
              local_1cb8 = 0;
              local_1cb0 = 0;
              local_1cc8 = 0x406fe00000000000;
              FUN_002c4fd8(auStack_1f30,&local_1d00,&local_1d38,&local_1cc8,1,8,0);
              if (local_1c80._4_4_ != (void *)0x0) {
                operator_delete(local_1c80._4_4_);
              }
              if ((void *)local_1c88 != (void *)0x0) {
                operator_delete((void *)local_1c88);
              }
            }
          }
        }
      }
      pfVar18 = pfVar18 + 3;
    } while (pfVar18 != pfVar29);
  }
  FUN_0028297c(&local_1d00,auStack_1f30);
  FUN_0028297c(&local_1cc8,&local_1f68);
  FUN_002829f4(&local_1c90,auStack_1f30);
  uVar9 = FUN_00282bf4();
  FUN_002bcb0c(&local_1d00,&local_1cc8,&local_1c90,uVar9);
  local_1ed0 = &local_1ef0;
  local_1ecc = &local_1ec8;
  local_1e94 = &local_1e90;
  local_1ef8 = 0x42ff0000;
  local_1e98 = &local_1eb8;
  local_1ec0 = 0x42ff0000;
  local_1ec8 = 0;
  local_1eec = 0;
  local_1ef0 = 0;
  local_1ef4 = 0;
  local_1ed8 = 0;
  local_1edc = 0;
  local_1ee0 = 0;
  local_1ee8 = 0;
  local_1ee4 = 0;
  local_1ed4 = 0;
  local_1ec4 = 0;
  local_1e8c = 0;
  local_1e90 = 0;
  local_1eb4 = 0;
  local_1eb8 = 0;
  local_1ebc = 0;
  local_1ea0 = 0;
  local_1ea4 = 0;
  local_1ea8 = 0;
  local_1eb0 = 0;
  local_1eac = 0;
  local_1e9c = 0;
  FUN_0028297c(&local_1da8,auStack_1f30);
  memset(&local_1cc8,0,0x20);
  local_1cc8 = 0x3ff0000000000000;
  piVar13 = local_1d78 + 2;
  local_1d6c = 0xc0020006;
  ppuStack_1d70 = &PTR_DAT_00465190;
  local_1d64 = 1;
  local_1d60 = 4;
  local_1d68 = &local_1cc8;
  memset(&local_1c90,0,0x20);
  puStack_1d34 = (undefined1 *)0xc0020006;
  local_1d38 = &PTR_DAT_00465190;
  local_1d30 = CONCAT44(1,&local_1c90);
  local_1d28._0_4_ = 4;
  local_1c90 = local_1c90 & 0xffffffff00000000;
  FUN_002829f4(&local_1d00,&local_1ef8);
  FUN_002be914(&local_1da8,piVar13,&local_1d38,&local_1d00);
  FUN_0028297c(&local_1da8,auStack_1f30);
  memset(&local_1cc8,0,0x20);
  local_1d6c = 0xc0020006;
  local_1cc8._0_4_ = (undefined **)0x0;
  local_1cc8._4_4_ = (undefined1 *)0x40600000;
  ppuStack_1d70 = &PTR_DAT_00465190;
  local_1d64 = 1;
  local_1d60 = 4;
  local_1d68 = &local_1cc8;
  memset(&local_1c90,0,0x20);
  local_1c90 = 0x4060000000000000;
  puStack_1d34 = (undefined1 *)0xc0020006;
  local_1d38 = &PTR_DAT_00465190;
  local_1d30 = CONCAT44(1,&local_1c90);
  local_1d28 = CONCAT44(local_1d28._4_4_,4);
  FUN_002829f4(&local_1d00,&local_1ec0);
  FUN_002be914(&local_1da8,piVar13,&local_1d38,&local_1d00);
  pfVar18 = (float *)*param_4;
  pfVar29 = (float *)param_4[1];
  piVar19 = (int *)0x0;
  piVar15[-3] = 0;
  piVar15[-4] = 0;
  piVar15[-2] = 0;
  if (pfVar18 == pfVar29) {
    fVar33 = 0.0;
    piVar30 = (int *)0x0;
  }
  else {
    do {
      fVar34 = *pfVar18;
      fVar33 = pfVar18[1];
      local_1cc8 = 0;
      FUN_002829a4(&local_1c90,&local_1cc8);
      uVar9 = FUN_00282bf4();
      FUN_0029d180(auStack_1f30,&local_1c90,uVar9);
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      sincosf(fVar43 + 1.5707964,afStack_202c,&fStack_2030);
      dVar35 = (double)((fStack_2030 * fVar34 - fVar33 * afStack_202c[0]) / fVar42) + dVar44;
      dVar39 = (double)(-(fVar33 * fStack_2030 + afStack_202c[0] * fVar34) / fVar42) + dVar45;
      fVar34 = (float)dVar35;
      fVar33 = (float)dVar39;
      local_1cc8._0_4_ = (undefined **)(int)dVar35;
      uVar16 = uVar32 & 0xfffffff;
      uVar1 = uVar16 | (uint)(fVar34 < 0.0) << 0x1f;
      uVar32 = uVar1 | (uint)NAN(fVar34) << 0x1c;
      local_1cc8._4_4_ = (undefined1 *)(int)dVar39;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) {
        fVar38 = (float)VectorSignedToFloat(local_1f24 + -1,(byte)(uVar32 >> 0x16) & 3);
        uVar1 = uVar16 | (uint)(fVar38 < fVar34) << 0x1f | (uint)(fVar38 == fVar34) << 0x1e;
        uVar32 = uVar1 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) ||
           (uVar1 = uVar16 | (uint)(fVar33 < 0.0) << 0x1f,
           uVar32 = uVar1 | (uint)NAN(fVar33) << 0x1c,
           (byte)(uVar1 >> 0x1f) != ((byte)(uVar32 >> 0x1c) & 1))) goto LAB_000c05a4;
        fVar34 = (float)VectorSignedToFloat(local_1f28 + -1,(byte)(uVar32 >> 0x16) & 3);
        uVar16 = uVar16 | (uint)(fVar34 < fVar33) << 0x1f | (uint)(fVar34 == fVar33) << 0x1e;
        uVar32 = uVar16 | (uint)(NAN(fVar34) || NAN(fVar33)) << 0x1c;
        bVar2 = (byte)(uVar16 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) goto LAB_000c05a4;
        local_1c88 = 0;
        local_1d00 = CONCAT44((int)(longlong)dVar45,(int)(longlong)dVar44);
        local_1c80 = 0;
        local_1c78 = 0;
        local_1c90 = 0x406fe00000000000;
        local_1d38 = (undefined **)local_1cc8;
        puStack_1d34 = local_1cc8._4_4_;
        FUN_002c4fd8(auStack_1f30,&local_1d00,&local_1d38,&local_1c90,1,8,0);
        local_1c5c = 0;
        local_1c64 = &local_1c60;
        local_1c60 = 0;
        local_1c88 = 0;
        local_1c90 = 0x42ff0000;
        local_1c70 = 0;
        local_1c78 = 0;
        local_1c80 = 0;
        local_1c6c = 0;
        local_1c68 = &local_1c88;
        FUN_0028297c(piVar13,auStack_1f30);
        FUN_0028297c(&local_1d38,&local_1f68);
        FUN_002829f4(&local_1d00,auStack_1f30);
        uVar9 = FUN_00282bf4();
        FUN_002bcb0c(piVar13,&local_1d38,&local_1d00,uVar9);
        FUN_0028297c(&uStack_1e18,auStack_1f30);
        local_1de0 = &PTR_DAT_00465190;
        local_1da4 = 0xc0020006;
        local_1da8 = &PTR_DAT_00465190;
        local_1ddc = 0xc0020006;
        local_1d9c = 1;
        local_1d98 = 4;
        local_1d30 = 0;
        local_1d28 = 0;
        local_1d20 = 0;
        local_1cf8 = 0;
        local_1cf0 = 0;
        local_1ce8 = 0;
        local_1dd4 = 1;
        local_1dd0 = 4;
        local_1d00 = 0x405fc00000000000;
        local_1d38 = (undefined **)0x0;
        puStack_1d34 = (undefined1 *)0x3ff00000;
        local_1dd8 = &local_1d38;
        local_1da0 = &local_1d00;
        FUN_002829f4(piVar13,&local_1c90);
        FUN_002be914(&uStack_1e18,&local_1de0,&local_1da8,piVar13);
        local_1e50 = (void *)0x0;
        local_1e4c = (void *)0x0;
        local_1e48 = 0;
        FUN_0028297c(&local_1d38,&local_1c90);
        local_1cf8 = ZEXT48(&local_1e50);
        local_1cf0 = local_1cf0 & 0xffffffff00000000;
        local_1d00 = 0x8003000c004651c8;
        FUN_0029b314(&local_1d38,&local_1d00);
        FUN_0006b020((int)&local_1cb8 + 4,&local_1e50);
        local_1e4c = local_1e50;
        FUN_0028297c(&uStack_1e18,auStack_1f30);
        local_1cf8 = 0;
        local_1d30 = 0;
        local_1d28 = 0;
        local_1de0 = &PTR_DAT_00465190;
        local_1d20 = 0;
        local_1d38 = (undefined **)0x0;
        puStack_1d34 = (undefined1 *)0x40600000;
        local_1ddc = 0xc0020006;
        local_1cf0 = 0;
        local_1ce8 = 0;
        local_1da8 = &PTR_DAT_00465190;
        local_1dd4 = 1;
        local_1d9c = 1;
        local_1dd0 = 4;
        local_1d98 = 4;
        local_1d00 = 0x4060000000000000;
        local_1da4 = 0xc0020006;
        local_1dd8 = &local_1d38;
        local_1da0 = &local_1d00;
        FUN_002829f4(piVar13,&local_1c90);
        FUN_002be914(&uStack_1e18,&local_1de0,&local_1da8,piVar13);
        FUN_0028297c(&local_1d38,&local_1c90);
        local_1d00 = 0x8003000c004651c8;
        local_1cf8 = ZEXT48(&local_1e50);
        local_1cf0 = local_1cf0 & 0xffffffff00000000;
        FUN_0029b314(&local_1d38,&local_1d00);
        FUN_0006b020(&local_1cc0,&local_1e50);
        local_1ca8 = 0;
        piVar19 = (int *)piVar15[-3];
        if (piVar19 == (int *)piVar15[-2]) {
          FUN_000bedb4(piVar15 + -4,&local_1cc8);
        }
        else {
          iVar7 = 0;
          if (piVar19 != (int *)0x0) {
            *piVar19 = (int)(undefined **)local_1cc8;
            piVar19[1] = (int)local_1cc8._4_4_;
            FUN_000bdfb4(piVar19 + 2,&local_1cc0);
            FUN_000bdfb4(piVar19 + 5,(int)&local_1cb8 + 4);
            *(undefined1 *)(piVar19 + 8) = local_1ca8;
            iVar7 = piVar15[-3];
          }
          piVar15[-3] = iVar7 + 0x24;
        }
        if (local_1e50 != (void *)0x0) {
          operator_delete(local_1e50);
        }
        FUN_00050150(&local_1c90);
        puVar11 = local_1cb8._4_4_;
LAB_000bf96a:
        if (puVar11 != (undefined4 *)0x0) {
          operator_delete(puVar11);
        }
      }
      else {
LAB_000c05a4:
        local_1ca8 = 1;
        piVar19 = (int *)piVar15[-3];
        if (piVar19 == (int *)piVar15[-2]) {
          FUN_000bedb4(piVar15 + -4,&local_1cc8);
          puVar11 = local_1cb8._4_4_;
          goto LAB_000bf96a;
        }
        if (piVar19 != (int *)0x0) {
          piVar19[2] = 0;
          piVar19[3] = 0;
          piVar19[1] = (int)local_1cc8._4_4_;
          *piVar19 = (int)(undefined **)local_1cc8;
          piVar19[4] = 0;
          uVar16 = (int)local_1cc0._4_4_ - (int)(undefined4 *)local_1cc0;
          puVar11 = (undefined4 *)0x0;
          if ((int)uVar16 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar11 = operator_new(uVar16);
          }
          piVar19[2] = (int)puVar11;
          piVar19[4] = (int)puVar11 + uVar16;
          piVar19[3] = (int)puVar11;
          if ((undefined4 *)local_1cc0 != local_1cc0._4_4_) {
            puVar12 = puVar11;
            puVar14 = (undefined4 *)local_1cc0;
            do {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar14;
                puVar12[1] = puVar14[1];
              }
              puVar14 = puVar14 + 2;
              puVar12 = puVar12 + 2;
            } while (local_1cc0._4_4_ != puVar14);
            puVar11 = (undefined4 *)
                      ((int)puVar11 +
                      ((int)local_1cc0._4_4_ - (int)((undefined4 *)local_1cc0 + 2) & 0xfffffff8U) +
                      8);
          }
          piVar19[3] = (int)puVar11;
          piVar19[5] = 0;
          piVar19[6] = 0;
          uVar16 = (int)(undefined4 *)local_1cb0 - (int)local_1cb8._4_4_;
          piVar19[7] = 0;
          puVar12 = (undefined4 *)0x0;
          if ((int)uVar16 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar12 = operator_new(uVar16);
          }
          piVar19[5] = (int)puVar12;
          piVar19[7] = (int)puVar12 + uVar16;
          piVar19[6] = (int)puVar12;
          puVar11 = local_1cb8._4_4_;
          if (local_1cb8._4_4_ != (undefined4 *)local_1cb0) {
            puVar14 = puVar12;
            puVar21 = local_1cb8._4_4_;
            do {
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = *puVar21;
                puVar14[1] = puVar21[1];
              }
              puVar21 = puVar21 + 2;
              puVar14 = puVar14 + 2;
            } while ((undefined4 *)local_1cb0 != puVar21);
            puVar12 = (undefined4 *)
                      ((int)puVar12 +
                      ((int)(undefined4 *)local_1cb0 - (int)(local_1cb8._4_4_ + 2) & 0xfffffff8U) +
                      8);
          }
          piVar19[6] = (int)puVar12;
          iVar7 = piVar15[-3];
          *(undefined1 *)(piVar19 + 8) = local_1ca8;
          piVar15[-3] = iVar7 + 0x24;
          goto LAB_000bf96a;
        }
        piVar15[-3] = 0x24;
      }
      if ((undefined4 *)local_1cc0 != (void *)0x0) {
        operator_delete((undefined4 *)local_1cc0);
      }
      pfVar18 = pfVar18 + 3;
    } while (pfVar29 != pfVar18);
    piVar30 = (int *)piVar15[-3];
    piVar19 = (int *)piVar15[-4];
    if (piVar30 == piVar19) {
      fVar33 = 0.0;
      piVar30 = piVar19;
    }
    else {
      iVar7 = 0;
      do {
        iVar25 = piVar19[6];
        HintPreloadData(piVar19 + 0x29);
        if (piVar19[5] != iVar25) {
          iVar31 = piVar19[5] + 0x3c;
          iVar28 = 0;
          do {
            HintPreloadData(iVar31);
            dVar35 = (double)VectorSignedToFloat(*(int *)(iVar31 + -0x38) - piVar19[1],
                                                 (byte)(uVar32 >> 0x16) & 3);
            dVar39 = (double)VectorSignedToFloat(*(int *)(iVar31 + -0x3c) - *piVar19,
                                                 (byte)(uVar32 >> 0x16) & 3);
            dVar39 = hypot(dVar39,dVar35);
            uVar16 = uVar32 & 0xfffffff | (uint)(dVar39 < 3.0) << 0x1f |
                     (uint)(dVar39 == 3.0) << 0x1e;
            uVar32 = uVar16 | (uint)NAN(dVar39) << 0x1c;
            iVar20 = iVar31 + -0x34;
            bVar2 = (byte)(uVar16 >> 0x18);
            iVar31 = iVar31 + 8;
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar32 >> 0x1c) & 1)) {
              iVar28 = iVar28 + 1;
            }
          } while (iVar25 != iVar20);
          if (2 < iVar28) {
            iVar7 = iVar7 + 1;
          }
        }
        piVar19 = piVar19 + 9;
      } while (piVar19 != piVar30);
      fVar33 = (float)VectorSignedToFloat(iVar7,(byte)(uVar32 >> 0x16) & 3);
      piVar19 = (int *)piVar15[-3];
      piVar30 = (int *)piVar15[-4];
    }
  }
  fVar34 = (float)VectorUnsignedToFloat
                            (((int)piVar19 - (int)piVar30 >> 2) * 0x38e38e39,
                             (byte)(uVar32 >> 0x16) & 3);
  FUN_0024f8a8(local_201c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xcb1);
  poVar6 = (ostream *)FUN_0024ffcc(local_201c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar6,"Relocation:check result-across ratio",0x24);
  dVar39 = (double)(fVar33 / fVar34);
  poVar6 = std::ostream::_M_insert<double>(dVar39);
  std::endl<char,std::char_traits<char>>(poVar6);
  FUN_0024ff84(local_201c);
  if (param_7 == '\0') {
    FUN_00060490(auStack_1f30);
  }
  FUN_000ad5cc(auStack_1e88,&local_1f68);
  local_1cc8 = 0;
  FUN_002829a4(&local_1c90,&local_1cc8);
  uVar9 = FUN_00282bf4();
  FUN_0029d180(auStack_1e88,&local_1c90,uVar9);
  memcpy(&local_1c90,param_3,0x1c28);
  FUN_000fb0a8(0x3e800000,piVar15 + -1,&local_1c6c);
  FUN_000c9dfc(apvStack_1fc0,piVar15 + -1);
  iVar7 = *piVar15;
  if (iVar7 != piVar15[-1]) {
    iVar25 = piVar15[-1] + 0x30;
    sincosf(fVar43,afStack_202c,&fStack_2030);
    do {
      HintPreloadData(iVar25);
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      local_1cc8 = 0x406fe00000000000;
      puStack_1d34 = (undefined1 *)
                     (int)((double)(-(*(float *)(iVar25 + -0x2c) * fStack_2030 +
                                     *(float *)(iVar25 + -0x30) * afStack_202c[0]) / fVar42) +
                          dVar45);
      local_1d38 = (undefined **)
                   (int)((double)((*(float *)(iVar25 + -0x30) * fStack_2030 -
                                  *(float *)(iVar25 + -0x2c) * afStack_202c[0]) / fVar42) + dVar44);
      local_1d00 = CONCAT44(local_1d00._4_4_,
                            (int)((double)((*(float *)(iVar25 + -0x28) * fStack_2030 -
                                           *(float *)(iVar25 + -0x24) * afStack_202c[0]) / fVar42) +
                                 dVar44));
      FUN_002c4fd8(auStack_1e88,&local_1d38,&local_1d00,&local_1cc8,1,8,0);
      iVar28 = iVar25 + -0x20;
      iVar25 = iVar25 + 0x10;
    } while (iVar7 != iVar28);
  }
  FUN_0028297c(piVar13,auStack_1e88);
  FUN_002829f4(&local_1d38,auStack_1e88);
  uStack_1e18 = 3;
  local_1e14 = 3;
  local_1de0 = (undefined **)0xffffffff;
  local_1ddc = 0xffffffff;
  FUN_00369ea0(&local_1e50,2,&uStack_1e18,&local_1de0);
  FUN_0028297c(&local_1d00,&local_1e50);
  local_1da8 = (undefined **)0xffffffff;
  local_1da4 = 0xffffffff;
  memset(&local_1cc8,0,0x20);
  local_1cc8 = 0x7fefffffffffffff;
  local_1cc0 = 0x7fefffffffffffff;
  local_1cb8 = 0x7fefffffffffffff;
  local_1cb0 = 0x7fefffffffffffff;
  FUN_0036b028(piVar13,&local_1d38,&local_1d00,&local_1da8,1,0,&local_1cc8);
  iVar7 = 0;
  FUN_00050150(&local_1e50);
  iVar25 = param_4[1];
  local_1fb0 = (float *)0x0;
  pfStack_1fb4 = (float *)0x0;
  local_1fac = (float *)0x0;
  local_1fa8 = (float *)0x0;
  local_1fa4 = (float *)0x0;
  local_1fa0 = (float *)0x0;
  if (*param_4 == iVar25) {
    fVar34 = 0.0;
    fVar33 = fVar34;
  }
  else {
    iVar28 = *param_4 + 0x18;
    local_206c = 0;
    fVar33 = cosf(fVar43 + 1.5707964);
    fVar34 = sinf(fVar43 + 1.5707964);
    do {
      while( true ) {
        HintPreloadData(iVar28);
        HintPreloadData(iVar28 + 4);
        dVar36 = (double)((*(float *)(iVar28 + -0x18) * fVar33 - *(float *)(iVar28 + -0x14) * fVar34
                          ) / fVar42) + dVar44;
        dVar35 = (double)(-(*(float *)(iVar28 + -0x14) * fVar33 +
                           *(float *)(iVar28 + -0x18) * fVar34) / fVar42) + dVar45;
        fVar40 = (float)dVar36;
        fVar38 = (float)dVar35;
        uVar16 = uVar32 & 0xfffffff;
        uVar1 = uVar16 | (uint)(fVar40 < 0.0) << 0x1f;
        uVar32 = uVar1 | (uint)NAN(fVar40) << 0x1c;
        local_1cc8 = CONCAT44(fVar40,fVar38);
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) break;
LAB_000bfdd2:
        iVar31 = iVar28 + -0xc;
        iVar7 = iVar7 + 1;
        iVar28 = iVar28 + 0xc;
        if (iVar25 == iVar31) goto LAB_000bfde0;
      }
      fVar41 = (float)VectorSignedToFloat(local_1e7c + -1,(byte)(uVar32 >> 0x16) & 3);
      uVar1 = uVar16 | (uint)(fVar41 < fVar40) << 0x1f | (uint)(fVar41 == fVar40) << 0x1e;
      uVar32 = uVar1 | (uint)(NAN(fVar41) || NAN(fVar40)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) ||
         (uVar1 = uVar16 | (uint)(fVar38 < 0.0) << 0x1f, uVar32 = uVar1 | (uint)NAN(fVar38) << 0x1c,
         (byte)(uVar1 >> 0x1f) != ((byte)(uVar32 >> 0x1c) & 1))) goto LAB_000bfdd2;
      fVar41 = (float)VectorSignedToFloat(local_1e80 + -1,(byte)(uVar32 >> 0x16) & 3);
      uVar16 = uVar16 | (uint)(fVar41 < fVar38) << 0x1f | (uint)(fVar41 == fVar38) << 0x1e;
      uVar32 = uVar16 | (uint)(NAN(fVar41) || NAN(fVar38)) << 0x1c;
      bVar2 = (byte)(uVar16 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) goto LAB_000bfdd2;
      if (*(char *)(*local_1e5c * (int)dVar35 + local_1e78 + (int)dVar36) == -1) {
        local_206c = local_206c + 1;
        if (local_1fb0 == local_1fac) {
          FUN_000b5c94(&pfStack_1fb4,&local_1cc8);
        }
        else {
          if (local_1fb0 != (float *)0x0) {
            *local_1fb0 = fVar38;
            local_1fb0[1] = fVar40;
          }
          local_1fb0 = local_1fb0 + 2;
        }
      }
      else {
        iVar7 = iVar7 + 1;
        if (local_1fa4 == local_1fa0) {
          FUN_000b5c94(&local_1fa8,&local_1cc8);
        }
        else {
          if (local_1fa4 != (float *)0x0) {
            *local_1fa4 = fVar38;
            local_1fa4[1] = fVar40;
          }
          local_1fa4 = local_1fa4 + 2;
        }
      }
      iVar31 = iVar28 + -0xc;
      iVar28 = iVar28 + 0xc;
    } while (iVar25 != iVar31);
LAB_000bfde0:
    fVar34 = (float)VectorSignedToFloat(local_206c,(byte)(uVar32 >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat(iVar7 + local_206c,(byte)(uVar32 >> 0x16) & 3);
  }
  FUN_0024f8a8(auStack_2014,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xcf4);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_2014);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar6,"Relocation:check result-match line coverage:",0x2c);
  dVar35 = (double)(fVar34 / fVar33);
  poVar6 = std::ostream::_M_insert<double>(dVar35);
  std::endl<char,std::char_traits<char>>(poVar6);
  FUN_0024ff84(auStack_2014);
  pfVar3 = local_1fb0;
  pfVar18 = pfStack_1fb4;
  pfVar29 = local_1fa4;
  if (param_7 == '\0') {
    FUN_00060490(auStack_1e88);
  }
  else {
    for (; local_1fa4 = pfVar29, pfVar3 != pfVar18; pfVar18 = pfVar18 + 2) {
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      local_1cc8 = 0x4062c00000000000;
      local_1d00._4_4_ = (undefined4)((ulonglong)local_1d00 >> 0x20);
      local_1d00 = CONCAT44(local_1d00._4_4_,(int)(float)((ulonglong)*(undefined8 *)pfVar18 >> 0x20)
                           );
      FUN_002c5194(auStack_1e88,&local_1d00,1,&local_1cc8,0xffffffff,8,0);
      pfVar29 = local_1fa4;
    }
    for (pfVar18 = local_1fa8; pfVar29 != pfVar18; pfVar18 = pfVar18 + 2) {
      local_1cc0 = 0;
      local_1cb8 = 0;
      local_1cb0 = 0;
      local_1cc8 = 0x4049000000000000;
      local_1d00._4_4_ = (undefined4)((ulonglong)local_1d00 >> 0x20);
      local_1d00 = CONCAT44(local_1d00._4_4_,(int)(float)((ulonglong)*(undefined8 *)pfVar18 >> 0x20)
                           );
      FUN_002c5194(auStack_1e88,&local_1d00,1,&local_1cc8,0xffffffff,8,0);
    }
    thunk_FUN_00388aac(1);
  }
  local_1df0 = &local_1e10;
  local_1dec = &local_1de8;
  local_1de4 = 0;
  local_1de8 = 0;
  local_1e0c = 0;
  uStack_1e18 = 0x42ff0000;
  local_1e10 = 0;
  local_1e14 = 0;
  local_1df8 = 0;
  local_1dfc = 0;
  local_1e00 = 0;
  local_1e08 = 0;
  local_1e04 = 0;
  local_1df4 = 0;
  FUN_000ad5cc(&local_1de0,&local_1f68);
  FUN_0028297c(&local_1d00,&local_1de0);
  FUN_002829f4(&local_1cc8,&uStack_1e18);
  FUN_003154e8(&local_1d00,&local_1cc8,8,0);
  local_1da0 = puVar23;
  local_1d98 = piVar15[-7];
  local_1d8c = (int)puVar23 * iVar10 + local_1d98;
  local_1d44 = &local_1d40;
  local_1da8 = (undefined **)0x42ff4000;
  local_1f98 = (float *)0x0;
  local_1f94 = (float *)0x0;
  local_1d80 = &local_1da0;
  ppuStack_1d70 = (undefined **)0x42ff0000;
  local_1d94 = 0;
  local_1d84 = 0;
  local_1d3c = 0;
  local_1d40 = 0;
  local_1d64 = 0;
  local_1d68 = (undefined8 *)0x0;
  local_1d6c = 0;
  local_1d50 = 0;
  local_1d54 = 0;
  local_1d58 = 0;
  local_1d60 = 0;
  local_1d5c = 0;
  local_1d4c = 0;
  pvStack_1f9c = (void *)0x0;
  local_1da4 = 2;
  local_1d7c = local_1d78;
  local_1d78[1] = 1;
  local_1d9c = iVar10;
  local_1d90 = local_1d98;
  local_1d88 = local_1d8c;
  local_1d78[0] = iVar10;
  local_1d48 = &local_1d68;
  FUN_0028297c(auStack_1f7c,&local_1de0);
  FUN_002829f4(&local_1e50,&local_1de0);
  uStack_1fec = 0xffffffff;
  puVar11 = &uStack_1fec;
  local_1fe8 = 0xffffffff;
  local_1ff0 = 3;
  uStack_1ff4 = 3;
  FUN_00369ea0(&local_1d38,2);
  FUN_0028297c(&local_1d00,&local_1d38);
  local_1f8c = 0xffffffff;
  uStack_1f90 = 0xffffffff;
  memset(&local_1cc8,0,0x20);
  local_1cc8._0_4_ = (undefined **)0xffffffff;
  local_1cc8._4_4_ = &DAT_7fefffff;
  local_1cc0 = 0x7fefffffffffffff;
  local_1cb8 = 0x7fefffffffffffff;
  local_1cb0 = 0x7fefffffffffffff;
  FUN_0036aff4(auStack_1f7c,&local_1e50,&local_1d00,&uStack_1f90,1,0,&local_1cc8);
  FUN_00050150(&local_1d38);
  pfVar18 = (float *)*param_4;
  pfVar29 = (float *)param_4[1];
  if (pfVar18 == pfVar29) {
    fVar34 = 0.0;
    fVar33 = fVar34;
  }
  else {
    iVar7 = 0;
    local_2068 = 0;
    fVar33 = cosf(fVar43 + 1.5707964);
    fVar34 = sinf(fVar43 + 1.5707964);
    do {
      while( true ) {
        local_1cc8._4_4_ =
             (undefined1 *)
             (float)((double)((*pfVar18 * fVar33 - pfVar18[1] * fVar34) / fVar42) + dVar44);
        local_1cc8._0_4_ =
             (undefined **)
             (float)((double)(-(pfVar18[1] * fVar33 + *pfVar18 * fVar34) / fVar42) + dVar45);
        if (local_1f98 == local_1f94) {
          FUN_000b5c94(&pvStack_1f9c,&local_1cc8);
        }
        else {
          if (local_1f98 != (float *)0x0) {
            *local_1f98 = (float)(undefined **)local_1cc8;
            local_1f98[1] = (float)local_1cc8._4_4_;
          }
          local_1f98 = local_1f98 + 2;
        }
        uVar16 = uVar32 & 0xfffffff;
        uVar1 = uVar16 | (uint)((float)local_1cc8._4_4_ < 0.0) << 0x1f;
        uVar32 = uVar1 | (uint)NAN((float)local_1cc8._4_4_) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar32 >> 0x1c) & 1)) break;
LAB_000c01d6:
        pfVar18 = pfVar18 + 3;
        iVar7 = iVar7 + 1;
        if (pfVar29 == pfVar18) goto LAB_000c01e0;
      }
      fVar38 = (float)VectorSignedToFloat(local_1dd4 + -1,(byte)(uVar32 >> 0x16) & 3);
      uVar1 = uVar16 | (uint)(fVar38 < (float)local_1cc8._4_4_) << 0x1f |
              (uint)(fVar38 == (float)local_1cc8._4_4_) << 0x1e;
      uVar32 = uVar1 | (uint)(NAN(fVar38) || NAN((float)local_1cc8._4_4_)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) ||
         (uVar1 = uVar16 | (uint)((float)(undefined **)local_1cc8 < 0.0) << 0x1f,
         uVar32 = uVar1 | (uint)NAN((float)(undefined **)local_1cc8) << 0x1c,
         (byte)(uVar1 >> 0x1f) != ((byte)(uVar32 >> 0x1c) & 1))) goto LAB_000c01d6;
      fVar38 = (float)VectorSignedToFloat((int)local_1dd8 + -1,(byte)(uVar32 >> 0x16) & 3);
      uVar16 = uVar16 | (uint)(fVar38 < (float)(undefined **)local_1cc8) << 0x1f |
               (uint)(fVar38 == (float)(undefined **)local_1cc8) << 0x1e;
      uVar32 = uVar16 | (uint)(NAN(fVar38) || NAN((float)(undefined **)local_1cc8)) << 0x1c;
      bVar2 = (byte)(uVar16 >> 0x18);
      if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar32 >> 0x1c) & 1)) ||
         (0x7f < *(byte *)(*local_1db4 * (int)(float)(undefined **)local_1cc8 + local_1dd0 +
                          (int)(float)local_1cc8._4_4_))) goto LAB_000c01d6;
      pfVar18 = pfVar18 + 3;
      local_2068 = local_2068 + 1;
    } while (pfVar29 != pfVar18);
LAB_000c01e0:
    fVar34 = (float)VectorSignedToFloat(local_2068,(byte)(uVar32 >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat(iVar7 + local_2068,(byte)(uVar32 >> 0x16) & 3);
  }
  FUN_0024f8a8(auStack_200c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xd3b);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_200c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar6,"Relocation:check result-match score new:",0x28);
  dVar36 = (double)(fVar34 / fVar33);
  poVar6 = std::ostream::_M_insert<double>(dVar36);
  std::endl<char,std::char_traits<char>>(poVar6);
  FUN_0024ff84(auStack_200c);
  uVar16 = uVar32 & 0xfffffff | (uint)(dVar35 < 0.8) << 0x1f | (uint)(dVar35 == 0.8) << 0x1e;
  bVar2 = (byte)(uVar16 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar35)) {
    fVar38 = 0.8;
    uVar16 = uVar32 & 0xfffffff | (uint)(dVar35 < 0.7) << 0x1f | (uint)(dVar35 == 0.7) << 0x1e;
    bVar2 = (byte)(uVar16 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar35)) {
      fVar38 = 0.75;
    }
  }
  else {
    fVar38 = 0.85;
  }
  uVar16 = uVar16 & 0xfffffff;
  if ((fVar38 < fVar34 / fVar33) && (dVar39 < 0.4)) {
    FUN_0024f8a8(auStack_2004,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xd47);
    poVar6 = (ostream *)FUN_0024ffcc(auStack_2004);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar6,"Relocation:check result success!",0x20);
    std::endl<char,std::char_traits<char>>(poVar6);
    uVar9 = 1;
    FUN_0024ff84(auStack_2004);
    goto LAB_000c04a8;
  }
  if (dVar36 < 0.55) {
    FUN_0024f8a8(&uStack_1ffc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xd4b);
    poVar6 = (ostream *)FUN_0024ffcc(&uStack_1ffc);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar6,"Relocation:check result failed!",0x1f);
    std::endl<char,std::char_traits<char>>(poVar6);
    uVar9 = 0;
    FUN_0024ff84(&uStack_1ffc);
    goto LAB_000c04a8;
  }
  if (param_7 == '\0') {
    FUN_00060490(&local_1de0);
    FUN_00060490(piVar13);
    FUN_00060490(&local_1da8);
    FUN_00060490(&uStack_1e18);
  }
  FUN_000ad5cc(&local_1d00,&local_1f68);
  FUN_0028297c(&uStack_1f90,&local_1d00);
  FUN_002829f4(auStack_1f7c,&local_1d00);
  local_1ff8 = 5;
  uStack_1ffc = 5;
  uStack_1ff4 = 0xffffffff;
  local_1ff0 = 0xffffffff;
  FUN_00369ea0(&local_1cc8,2,&uStack_1ffc,&uStack_1ff4);
  FUN_0028297c(&local_1e50,&local_1cc8);
  uStack_1fec = 0xffffffff;
  local_1fe8 = 0xffffffff;
  memset(&local_1d38,0,0x20);
  local_1d38 = (undefined **)0xffffffff;
  puStack_1d34 = &DAT_7fefffff;
  local_1d30 = 0x7fefffffffffffff;
  local_1d28 = 0x7fefffffffffffff;
  local_1d20 = 0x7fefffffffffffff;
  FUN_0036aff4(&uStack_1f90,auStack_1f7c,&local_1e50,puVar11);
  FUN_00050150(&local_1cc8);
  iVar7 = *param_4;
  iVar25 = param_4[1];
  if (iVar7 == iVar25) {
    fVar43 = 0.0;
    fVar42 = fVar43;
  }
  else {
    fVar33 = cosf(fVar43 + 1.5707964);
    fVar43 = sinf(fVar43 + 1.5707964);
    iVar28 = 0;
    iVar7 = iVar7 + 0x30;
    iVar10 = 0;
    do {
      HintPreloadData(iVar7);
      dVar36 = (double)((*(float *)(iVar7 + -0x30) * fVar33 - *(float *)(iVar7 + -0x2c) * fVar43) /
                       fVar42) + dVar44;
      fVar34 = (float)dVar36;
      uVar32 = uVar16 & 0xfffffff;
      uVar1 = uVar32 | (uint)(fVar34 < 0.0) << 0x1f;
      uVar16 = uVar1 | (uint)NAN(fVar34) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar16 >> 0x1c) & 1)) {
        fVar38 = (float)VectorSignedToFloat(local_1cf8._4_4_ + -1,(byte)(uVar16 >> 0x16) & 3);
        uVar1 = uVar32 | (uint)(fVar38 < fVar34) << 0x1f | (uint)(fVar38 == fVar34) << 0x1e;
        uVar16 = uVar1 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) goto LAB_000c0400;
        dVar37 = (double)(-(*(float *)(iVar7 + -0x2c) * fVar33 + *(float *)(iVar7 + -0x30) * fVar43)
                         / fVar42) + dVar45;
        fVar34 = (float)dVar37;
        uVar1 = uVar32 | (uint)(fVar34 < 0.0) << 0x1f;
        uVar16 = uVar1 | (uint)NAN(fVar34) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar16 >> 0x1c) & 1)) goto LAB_000c0400;
        fVar38 = (float)VectorSignedToFloat((int)local_1cf8 + -1,(byte)(uVar16 >> 0x16) & 3);
        uVar32 = uVar32 | (uint)(fVar38 < fVar34) << 0x1f | (uint)(fVar38 == fVar34) << 0x1e;
        uVar16 = uVar32 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
        bVar2 = (byte)(uVar32 >> 0x18);
        if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) ||
           (0x7f < *(byte *)(*local_1cd4 * (int)dVar37 + (int)local_1cf0 + (int)dVar36)))
        goto LAB_000c0400;
        iVar10 = iVar10 + 1;
      }
      else {
LAB_000c0400:
        iVar28 = iVar28 + 1;
      }
      iVar31 = iVar7 + -0x24;
      iVar7 = iVar7 + 0xc;
    } while (iVar25 != iVar31);
    fVar43 = (float)VectorSignedToFloat(iVar10,(byte)(uVar16 >> 0x16) & 3);
    fVar42 = (float)VectorSignedToFloat(iVar28 + iVar10,(byte)(uVar16 >> 0x16) & 3);
  }
  FUN_0024f8a8(&uStack_1ff4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xdc0);
  poVar6 = (ostream *)FUN_0024ffcc(&uStack_1ff4);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar6,"Relocation:check result-match score 55:",0x27);
  dVar36 = (double)(fVar43 / fVar42);
  poVar6 = std::ostream::_M_insert<double>(dVar36);
  std::endl<char,std::char_traits<char>>(poVar6);
  FUN_0024ff84(&uStack_1ff4);
  fVar33 = 0.85;
  if (dVar35 <= 0.8) {
    fVar33 = 0.8;
  }
  if ((fVar43 / fVar42 <= fVar33) || (0.4 <= dVar39)) {
    if ((0.7 < dVar35) || (dVar36 < 0.7)) {
      uVar9 = 0;
    }
    else {
      if (((0.55 < (float)((ulonglong)in_d0 >> 0x20)) || (0.55 < (float)in_d0)) && (dVar39 < 0.4)) {
        FUN_0024f8a8(&uStack_1f90,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xdd6
                    );
        poVar6 = (ostream *)FUN_0024ffcc(&uStack_1f90);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar6,"Relocation:check result success!",0x20);
        std::endl<char,std::char_traits<char>>(poVar6);
        puVar11 = &uStack_1f90;
        goto LAB_000c084c;
      }
      FUN_0024f8a8(auStack_1f7c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xdda);
      poVar6 = (ostream *)FUN_0024ffcc(auStack_1f7c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar6,"Relocation:check result failed!",0x1f);
      std::endl<char,std::char_traits<char>>(poVar6);
      uVar9 = 0;
      FUN_0024ff84(auStack_1f7c);
    }
  }
  else {
    FUN_0024f8a8(puVar11,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                 0xdcc);
    poVar6 = (ostream *)FUN_0024ffcc(puVar11);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar6,"Relocation:check result success!",0x20);
    std::endl<char,std::char_traits<char>>(poVar6);
LAB_000c084c:
    uVar9 = 1;
    FUN_0024ff84(puVar11);
  }
  FUN_00050150(&local_1d00);
LAB_000c04a8:
  if (pvStack_1f9c != (void *)0x0) {
    operator_delete(pvStack_1f9c);
  }
  FUN_00050150(piVar13);
  FUN_00050150(&local_1da8);
  FUN_00050150(&local_1de0);
  FUN_00050150(&uStack_1e18);
  if (local_1fa8 != (float *)0x0) {
    operator_delete(local_1fa8);
  }
  if (pfStack_1fb4 != (float *)0x0) {
    operator_delete(pfStack_1fb4);
  }
  if (apvStack_1fc0[0] != (void *)0x0) {
    operator_delete(apvStack_1fc0[0]);
  }
  if ((void *)piVar15[-1] != (void *)0x0) {
    operator_delete((void *)piVar15[-1]);
  }
  FUN_00050150(auStack_1e88);
  pvVar26 = (void *)piVar15[-3];
  pvVar24 = (void *)piVar15[-4];
  if (pvVar24 != pvVar26) {
    do {
      if (*(void **)((int)pvVar24 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar24 + 0x14));
      }
      if (*(void **)((int)pvVar24 + 8) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar24 + 8));
      }
      pvVar24 = (void *)((int)pvVar24 + 0x24);
    } while (pvVar26 != pvVar24);
    pvVar26 = (void *)piVar15[-4];
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  FUN_00050150(&local_1ec0);
  FUN_00050150(&local_1ef8);
  FUN_00050150(auStack_1f30);
  FUN_00050150(&local_1f68);
  if ((void *)piVar15[-7] != (void *)0x0) {
    operator_delete((void *)piVar15[-7]);
  }
  return uVar9;
}

