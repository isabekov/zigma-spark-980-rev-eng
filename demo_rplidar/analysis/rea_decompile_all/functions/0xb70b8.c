// rea decompile_all
// name: FUN_000b70b8
// address: 0xb70b8
// body: available
// range: 0xb70b8-0xb73c9 inclusive
// range: 0xb740c-0xb789d inclusive
// range: 0xb78a0-0xb78a1 inclusive
// range: 0xb78a8-0xb7bd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Instruction at (ram,0x000b7698) overlaps instruction at (ram,0x000b7696)
    */

undefined4
FUN_000b70b8(float param_1,undefined4 param_2,int *param_3,int param_4,double *param_5,
            float *param_6,undefined4 *param_7)

{
  code *pcVar1;
  byte bVar2;
  void ***pppvVar3;
  int iVar4;
  void *pvVar5;
  undefined1 uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  ostream *poVar10;
  long lVar11;
  string *psVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  void *pvVar16;
  void *pvVar17;
  int iVar18;
  int *piVar19;
  void *pvVar20;
  float *pfVar21;
  void **ppvVar22;
  int *piVar23;
  undefined8 **unaff_r8;
  undefined8 **ppuVar24;
  void *unaff_r10;
  int iVar25;
  uint in_fpscr;
  uint uVar26;
  float fVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  void *local_188;
  uint local_184;
  uint local_178;
  uint local_16c;
  float local_168;
  float local_164;
  void *local_160;
  void *local_15c;
  int local_158;
  void *local_154;
  void *local_150;
  undefined4 local_14c;
  void *local_148;
  void *local_144;
  undefined4 local_140;
  void *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  void *local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 auStack_124 [20];
  void ***local_110;
  int local_10c;
  void **local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined8 *local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  int local_d8;
  void *local_d4;
  void *local_d0;
  void *local_cc;
  void *local_c8;
  void *local_c4;
  void *local_c0;
  void *local_bc;
  void *local_b8;
  void *local_b4;
  void **local_b0;
  void **local_ac;
  void *local_a8;
  void *local_a4;
  void *local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  void *local_90;
  void *local_8c;
  void *local_88;
  void *local_84;
  void *local_80;
  void *local_7c;
  int *local_78;
  int *local_74;
  int local_70 [3];
  
  if (*param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xb77e0);
    (*pcVar1)();
  }
  uVar7 = __dynamic_cast(*param_3,&DAT_00464994,&DAT_004649d0,0);
  fVar42 = (float)*(double *)(uVar7 + 0x10);
  dVar32 = param_5[2];
  uVar26 = in_fpscr & 0xfffffff | (uint)(dVar32 < 3.141592653589793) << 0x1f |
           (uint)(dVar32 == 3.141592653589793) << 0x1e;
  bVar2 = (byte)(uVar26 >> 0x18);
  pppvVar3 = (void ***)(longlong)((*(double *)(uVar7 + 0x28) - param_5[1]) / (double)fVar42);
  iVar4 = (int)(longlong)((*(double *)(uVar7 + 0x20) - *param_5) / (double)fVar42);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar32)) {
    do {
      dVar32 = dVar32 - 6.283185307179586;
      uVar26 = uVar26 & 0xfffffff | (uint)(dVar32 < 3.141592653589793) << 0x1f |
               (uint)(dVar32 == 3.141592653589793) << 0x1e;
      bVar2 = (byte)(uVar26 >> 0x18);
    } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar32));
  }
  uVar26 = uVar26 & 0xfffffff;
  for (; dVar32 < -3.141592653589793; dVar32 = dVar32 + 6.283185307179586) {
  }
  local_160 = (void *)0x0;
  local_15c = (void *)0x0;
  local_158 = 0;
  local_154 = (void *)0x0;
  local_150 = (void *)0x0;
  local_14c = 0;
  local_148 = (void *)0x0;
  local_144 = (void *)0x0;
  local_140 = 0;
  local_13c = (void *)0x0;
  local_138 = (undefined4 *)0x0;
  local_134 = (undefined4 *)0x0;
  pvVar8 = operator_new(0xb40);
  if (local_160 != (void *)0x0) {
    operator_delete(local_160);
  }
  pfVar21 = (float *)(param_4 + 0x24);
  iVar18 = 0;
  local_158 = (int)pvVar8 + 0xb40;
  local_160 = pvVar8;
  local_15c = pvVar8;
  do {
    fVar35 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    fVar27 = (float)FUN_000a2ae0();
    uVar26 = uVar26 & 0xfffffff;
    if ((fVar27 / 2000.0 <= fVar35) &&
       (uVar13 = uVar26 | (uint)(fVar35 < 6.0) << 0x1f | (uint)(fVar35 == 6.0) << 0x1e,
       uVar26 = uVar13 | (uint)NAN(fVar35) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
       (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar26 >> 0x1c) & 1))) {
      fVar27 = (float)VectorSignedToFloat(iVar18,(byte)(uVar26 >> 0x16) & 3);
      sincosf(((float)dVar32 + 1.5707964) - (fVar27 * 3.1415927) / 180.0,&local_164,&local_168);
      fVar27 = (float)VectorSignedToFloat(pppvVar3,(byte)(uVar26 >> 0x16) & 3);
      fVar39 = (float)VectorSignedToFloat(iVar4,(byte)(uVar26 >> 0x16) & 3);
      local_f8 = (undefined8 *)(int)((local_168 * fVar35) / fVar42 + fVar27);
      local_d8 = (int)(-(fVar35 * local_164) / fVar42 + fVar39);
      if (local_138 == local_134) {
        FUN_000719f4(&local_13c,&local_f8,&local_d8);
      }
      else {
        if (local_138 != (undefined4 *)0x0) {
          *local_138 = local_f8;
          local_138[1] = local_d8;
        }
        local_138 = local_138 + 2;
      }
      fVar31 = (float)VectorSignedToFloat((int)local_f8 - (int)pppvVar3,(byte)(uVar26 >> 0x16) & 3);
      fVar30 = (float)VectorSignedToFloat(*(undefined4 *)(uVar7 + 0x30),(byte)(uVar26 >> 0x16) & 3);
      fVar33 = (float)VectorSignedToFloat(local_d8 - iVar4,(byte)(uVar26 >> 0x16) & 3);
      uVar13 = uVar26 & 0xfffffff;
      fVar35 = ABS(fVar33);
      if (ABS(fVar33) <= ABS(fVar31)) {
        fVar35 = ABS(fVar31);
      }
      uVar26 = uVar13;
      if ((((fVar27 < fVar30) &&
           (fVar30 = (float)VectorSignedToFloat(*(undefined4 *)(uVar7 + 0x34),
                                                (byte)(uVar13 >> 0x16) & 3), fVar39 < fVar30)) &&
          (uVar14 = uVar13 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e,
          uVar26 = uVar14 | (uint)NAN(fVar27) << 0x1c, bVar2 = (byte)(uVar14 >> 0x18),
          !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar26 >> 0x1c) & 1))) &&
         (uVar13 = uVar13 | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e,
         uVar26 = uVar13 | (uint)NAN(fVar39) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
         !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar26 >> 0x1c) & 1))) {
        fVar37 = 0.0;
        fVar30 = fVar27;
        fVar36 = fVar39;
        do {
          dVar28 = floor((double)fVar30 + 0.5);
          dVar29 = floor((double)fVar36 + 0.5);
          local_9c = (undefined4)(longlong)dVar29;
          local_a0 = (void *)(longlong)dVar28;
          iVar9 = FUN_00203720(uVar7,&local_a0);
          if (iVar9 == 0) {
            hypotf(fVar30 - fVar27,fVar36 - fVar39);
            uVar13 = uVar26;
          }
          else {
            fVar34 = (float)FUN_00206d50(uVar7,&local_a0);
            fVar38 = hypotf(fVar30 - fVar27,fVar36 - fVar39);
            uVar13 = uVar26 & 0xfffffff;
            if (1.0 - fVar34 < 0.5) {
              fVar34 = (float)FUN_000a2ae0();
              fVar34 = fVar34 / 2000.0 + fVar34 / 2000.0;
              uVar26 = uVar13 & 0xfffffff;
              uVar14 = uVar26 | (uint)(fVar38 < fVar34) << 0x1f | (uint)(fVar38 == fVar34) << 0x1e;
              uVar13 = uVar14 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
              bVar2 = (byte)(uVar14 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
                if (fVar37 <= fVar35) {
                  FUN_000b5ba8(&local_148,&local_a0,&local_9c);
                }
                else {
                  FUN_000b5ba8(&local_148,&local_f8,&local_d8);
                }
                unaff_r8 = &local_f8;
                FUN_000b5ba8(&local_154,unaff_r8,&local_d8);
                FUN_000b5ba8(&local_160,&local_a0,&local_9c);
                break;
              }
            }
          }
          fVar30 = fVar30 + fVar31 / fVar35;
          fVar36 = fVar36 + fVar33 / fVar35;
          fVar34 = (float)VectorSignedToFloat(*(undefined4 *)(uVar7 + 0x30),
                                              (byte)(uVar13 >> 0x16) & 3);
          fVar37 = fVar37 + 1.0;
          uVar13 = uVar13 & 0xfffffff;
          uVar14 = uVar13 | (uint)(fVar34 < fVar30) << 0x1f | (uint)(fVar34 == fVar30) << 0x1e;
          uVar26 = uVar14 | (uint)(NAN(fVar34) || NAN(fVar30)) << 0x1c;
          bVar2 = (byte)(uVar14 >> 0x18);
          if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) break;
          fVar34 = (float)VectorSignedToFloat(*(undefined4 *)(uVar7 + 0x34),
                                              (byte)(uVar26 >> 0x16) & 3);
          uVar14 = uVar13 | (uint)(fVar34 < fVar36) << 0x1f | (uint)(fVar34 == fVar36) << 0x1e;
          uVar26 = uVar14 | (uint)(NAN(fVar34) || NAN(fVar36)) << 0x1c;
          bVar2 = (byte)(uVar14 >> 0x18);
          if ((((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) ||
              (uVar14 = uVar13 | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e,
              uVar26 = uVar14 | (uint)NAN(fVar30) << 0x1c, bVar2 = (byte)(uVar14 >> 0x18),
              (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar26 >> 0x1c) & 1))) ||
             (uVar13 = uVar13 | (uint)(fVar36 < 0.0) << 0x1f | (uint)(fVar36 == 0.0) << 0x1e,
             uVar26 = uVar13 | (uint)NAN(fVar36) << 0x1c, bVar2 = (byte)(uVar13 >> 0x18),
             (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar26 >> 0x1c) & 1))) break;
        } while( true );
      }
    }
    pvVar5 = local_148;
    pvVar8 = local_154;
    iVar18 = iVar18 + 1;
    if (iVar18 == 0x168) {
      if (((local_15c == local_160) || (local_144 == local_148)) || (local_150 == local_154)) {
        uVar15 = 0;
        *param_6 = 0.0;
      }
      else {
        uVar13 = (int)local_15c - (int)local_160 >> 3;
        if (uVar13 == 0) {
          fVar27 = 0.0;
          fVar42 = fVar27;
          goto LAB_000b779c;
        }
        local_178 = uVar13 - 3;
        if (uVar13 < 5) {
          fVar42 = 0.0;
          uVar14 = 0;
          fVar35 = 0.0;
          fVar39 = 0.0;
          local_188 = local_160;
          goto LAB_000b76d4;
        }
        fVar42 = 0.0;
        local_184 = 1;
        fVar35 = 0.0;
        fVar39 = 0.0;
        local_188 = local_160;
        pvVar20 = (void *)((int)local_148 + 0x2c);
        ppvVar22 = (void **)((int)local_154 + 0x2c);
        unaff_r8 = (undefined8 **)((int)local_160 + 0x2c);
        unaff_r10 = local_148;
        local_16c = uVar7;
LAB_000b74a4:
        do {
          HintPreloadData(unaff_r8);
          HintPreloadData(ppvVar22);
          HintPreloadData(pvVar20);
          __aeabi_uidivmod(local_184,uVar13);
          iVar9 = extraout_r1 * 8;
          iVar25 = *(int *)((int)pvVar8 + iVar9 + 4);
          pvVar16 = ppvVar22[-0xb];
          iVar18 = *(int *)((int)pvVar8 + extraout_r1 * 8);
          pvVar17 = ppvVar22[-10];
          uVar14 = local_184 + 3;
          fVar30 = (float)VectorSignedToFloat(*(int *)((int)local_188 + iVar9 + 4) *
                                              (int)unaff_r8[-0xb] -
                                              *(int *)((int)local_188 + extraout_r1 * 8) *
                                              (int)unaff_r8[-10],(byte)(uVar26 >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat(*(int *)((int)unaff_r10 + iVar9 + 4) *
                                              *(int *)((int)pvVar20 + -0x2c) -
                                              *(int *)((int)unaff_r10 + extraout_r1 * 8) *
                                              *(int *)((int)pvVar20 + -0x28),
                                              (byte)(uVar26 >> 0x16) & 3);
          __aeabi_uidivmod(local_184 + 1,uVar13);
          iVar9 = extraout_r1_00 * 8;
          fVar38 = (float)VectorSignedToFloat(iVar25 * (int)pvVar16 - iVar18 * (int)pvVar17,
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar40 = (float)VectorSignedToFloat((int)unaff_r8[-9] *
                                              *(int *)((int)local_188 + iVar9 + 4) -
                                              (int)unaff_r8[-8] *
                                              *(int *)((int)local_188 + extraout_r1_00 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          uVar7 = local_184 + 4;
          fVar34 = (float)VectorSignedToFloat((int)ppvVar22[-9] * *(int *)((int)pvVar8 + iVar9 + 4)
                                              - (int)ppvVar22[-8] *
                                                *(int *)((int)pvVar8 + extraout_r1_00 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar31 = (float)VectorSignedToFloat(*(int *)((int)pvVar20 + -0x24) *
                                              *(int *)((int)unaff_r10 + iVar9 + 4) -
                                              *(int *)((int)pvVar20 + -0x20) *
                                              *(int *)((int)unaff_r10 + extraout_r1_00 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          __aeabi_uidivmod(local_184 + 2,uVar13);
          iVar18 = extraout_r1_01 * 8;
          fVar41 = (float)VectorSignedToFloat((int)unaff_r8[-7] *
                                              *(int *)((int)local_188 + iVar18 + 4) -
                                              (int)unaff_r8[-6] *
                                              *(int *)((int)local_188 + extraout_r1_01 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar37 = (float)VectorSignedToFloat((int)ppvVar22[-7] * *(int *)((int)pvVar8 + iVar18 + 4)
                                              - (int)ppvVar22[-6] *
                                                *(int *)((int)pvVar8 + extraout_r1_01 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar27 = (float)VectorSignedToFloat(*(int *)((int)pvVar20 + -0x1c) *
                                              *(int *)((int)unaff_r10 + iVar18 + 4) -
                                              *(int *)((int)pvVar20 + -0x18) *
                                              *(int *)((int)unaff_r10 + extraout_r1_01 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          __aeabi_uidivmod(uVar14,uVar13);
          iVar18 = extraout_r1_02 * 8;
          fVar36 = (float)VectorSignedToFloat((int)unaff_r8[-5] *
                                              *(int *)((int)local_188 + iVar18 + 4) -
                                              (int)unaff_r8[-4] *
                                              *(int *)((int)local_188 + extraout_r1_02 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar35 = fVar36 + fVar41 + fVar40 + fVar30 + fVar35;
          fVar36 = (float)VectorSignedToFloat((int)ppvVar22[-5] * *(int *)((int)pvVar8 + iVar18 + 4)
                                              - (int)ppvVar22[-4] *
                                                *(int *)((int)pvVar8 + extraout_r1_02 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar30 = (float)VectorSignedToFloat(*(int *)((int)pvVar20 + -0x14) *
                                              *(int *)((int)unaff_r10 + iVar18 + 4) -
                                              *(int *)((int)pvVar20 + -0x10) *
                                              *(int *)((int)unaff_r10 + extraout_r1_02 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar39 = fVar36 + fVar37 + fVar34 + fVar38 + fVar39;
          fVar42 = fVar30 + fVar27 + fVar31 + fVar33 + fVar42;
          pvVar20 = (void *)((int)pvVar20 + 0x20);
          ppvVar22 = ppvVar22 + 8;
          unaff_r8 = unaff_r8 + 8;
          local_184 = uVar7;
        } while (uVar7 < local_178);
        uVar7 = local_16c;
LAB_000b76d4:
        iVar18 = uVar14 * 8;
        piVar19 = (int *)(iVar18 + (int)pvVar5);
        piVar23 = (int *)((int)pvVar8 + iVar18);
        ppuVar24 = (undefined8 **)((int)local_188 + iVar18);
        do {
          uVar14 = uVar14 + 1;
          unaff_r8 = ppuVar24 + 2;
          __aeabi_uidivmod(uVar14,uVar13);
          iVar18 = extraout_r1_03 * 8;
          unaff_r10 = (void *)(*piVar19 * *(int *)((int)pvVar5 + iVar18 + 4));
          fVar27 = (float)VectorSignedToFloat(*(int *)((int)local_188 + iVar18 + 4) * (int)*ppuVar24
                                              - *(int *)((int)local_188 + extraout_r1_03 * 8) *
                                                (int)ppuVar24[1],(byte)(uVar26 >> 0x16) & 3);
          fVar35 = fVar35 + fVar27;
          fVar27 = (float)VectorSignedToFloat(*piVar23 * *(int *)((int)pvVar8 + iVar18 + 4) -
                                              piVar23[1] *
                                              *(int *)((int)pvVar8 + extraout_r1_03 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar30 = (float)VectorSignedToFloat((int)unaff_r10 -
                                              piVar19[1] *
                                              *(int *)((int)pvVar5 + extraout_r1_03 * 8),
                                              (byte)(uVar26 >> 0x16) & 3);
          fVar39 = fVar39 + fVar27;
          fVar42 = fVar42 + fVar30;
          piVar19 = piVar19 + 2;
          piVar23 = piVar23 + 2;
          ppuVar24 = unaff_r8;
        } while (uVar14 < uVar13);
        fVar27 = (fVar42 / 400.0) * 0.5;
        fVar42 = ((fVar39 / 400.0) * 0.5 + (fVar35 / 400.0) * 0.5) - fVar27;
        local_184 = uVar7;
LAB_000b779c:
        uVar26 = uVar26 & 0xfffffff;
        *param_6 = fVar27 / fVar42;
        if (param_1 != 0.0) {
          ppvVar22 = &local_130;
          local_130 = (void *)0x0;
          local_12c = (undefined1 *)0x0;
          local_128 = (undefined1 *)0x0;
          FUN_0002daec(ppvVar22,*(int *)(uVar7 + 0x34) * *(int *)(uVar7 + 0x30));
          pvVar20 = *(void **)(uVar7 + 0x34);
          local_a0 = (void *)0x0;
          local_98 = *(int *)(uVar7 + 0x30) + -1;
          local_9c = 0;
          local_94 = (int)pvVar20 + -1;
          local_90 = (void *)0x0;
          local_8c = (void *)0x0;
          fVar42 = 0.0;
          fVar35 = 0.0;
          fVar39 = 3.7480469;
LAB_000b7902:
          pvVar16 = local_90;
          if (pvVar20 != local_8c) {
LAB_000b785a:
            if (((*(int *)(uVar7 + 0x30) <= (int)local_90) || ((int)local_8c < 0)) ||
               (*(int *)(uVar7 + 0x34) <= (int)local_8c)) goto LAB_000b7696_2;
            iVar18 = FUN_00203720(uVar7,&local_90);
            if (iVar18 == 0) {
              uVar6 = 0x80;
              local_d8 = CONCAT31(local_d8._1_3_,0x80);
              if (local_12c != local_128) goto LAB_000b78de;
LAB_000b7bac:
              FUN_00033be4(ppvVar22,&local_d8);
            }
            else {
              fVar27 = (float)FUN_00206d50(uVar7,&local_90);
              lVar11 = lround((1.0 - (double)fVar27) * 255.0);
              uVar6 = (undefined1)lVar11;
              local_d8 = CONCAT31(local_d8._1_3_,uVar6);
              if (local_12c == local_128) goto LAB_000b7bac;
LAB_000b78de:
              if (local_12c != (undefined1 *)0x0) {
                *local_12c = uVar6;
              }
              local_12c = local_12c + 1;
            }
            if ((int)local_90 < local_98) {
              local_90 = (void *)((int)local_90 + 1);
            }
            else {
              local_8c = (void *)((int)local_8c + 1);
              local_90 = local_a0;
            }
            if (local_90 != (void *)0x0) break;
            goto LAB_000b7902;
          }
          local_d8 = 0x42ff0000;
          local_94 = *(int *)(uVar7 + 0x30);
          local_98 = *(int *)(uVar7 + 0x34);
          local_84 = (void *)(local_94 * local_98 + (int)local_130);
          local_b0 = &local_d0;
          local_ac = &local_a8;
          local_90 = local_130;
          local_88 = local_130;
          local_78 = &local_98;
          local_9c = 2;
          local_74 = local_70;
          local_a0 = (void *)0x42ff4000;
          local_70[1] = 1;
          local_d4 = pvVar16;
          local_d0 = pvVar16;
          local_cc = pvVar16;
          local_c8 = pvVar16;
          local_c4 = pvVar16;
          local_c0 = pvVar16;
          local_bc = pvVar16;
          local_b8 = pvVar16;
          local_b4 = pvVar16;
          local_a8 = pvVar16;
          local_a4 = pvVar16;
          local_8c = pvVar16;
          local_80 = local_84;
          local_7c = pvVar16;
          local_70[0] = local_94;
          FUN_0028297c(&local_110,&local_a0);
          FUN_002829f4((string *)&local_f8,&local_d8);
          FUN_003154e8(&local_110,(string *)&local_f8,8,0);
          FUN_002829f4(auStack_124,&local_d8);
          local_10c = 0x8003000c;
          local_104 = 0;
          local_110 = (void ***)&PTR_DAT_00465190;
          local_100 = 0;
          local_108 = &local_160;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)0x0;
          uStack_f4 = 0x406fe000;
          local_f0 = 0;
          local_e8 = 0;
          local_e0 = 0;
          FUN_002c7e8c(auStack_124,&local_110,1,(string *)&local_f8,1,8,0);
          FUN_002829f4(auStack_124,&local_d8);
          local_110 = (void ***)&PTR_DAT_00465190;
          local_10c = 0x8003000c;
          local_108 = &local_154;
          local_104 = 0;
          local_100 = 0;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)0x0;
          uStack_f4 = 0;
          local_e8 = 0;
          local_e0 = 0;
          local_f0 = 0x406fe00000000000;
          FUN_002c7e8c(auStack_124,&local_110,1,(string *)&local_f8,1,8,0);
          FUN_002829f4(auStack_124,&local_d8);
          local_10c = 0x8003000c;
          local_110 = (void ***)&PTR_DAT_00465190;
          local_108 = &local_148;
          local_104 = 0;
          local_100 = 0;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)0x0;
          uStack_f4 = 0;
          local_f0 = 0;
          local_e0 = 0;
          local_e8 = 0x406fe00000000000;
          FUN_002c7e8c(auStack_124,&local_110,1,(string *)&local_f8,1,8,0);
          local_110 = pppvVar3;
          local_10c = iVar4;
          memset((string *)&local_f8,0,0x20);
          local_f8 = (undefined8 *)0x0;
          uStack_f4 = 0;
          local_f0 = 0;
          local_e8 = 0;
          local_e0 = 0;
          FUN_002c5194(&local_d8,&local_110,3,(string *)&local_f8,0xffffffff,8,0);
          FUN_000ad2e4(&local_110,vsnprintf,0x10,"%d",*param_7);
          psVar12 = (string *)std::__cxx11::string::insert((uint)&local_110,(char *)0x0);
          std::__cxx11::string::string((string *)&local_f8,psVar12);
          FUN_0028297c(auStack_124,&local_d8);
          FUN_00388ae4((string *)&local_f8,auStack_124);
          if (local_f8 != &local_f0) {
            operator_delete(local_f8);
          }
          if (local_110 != &local_108) {
            operator_delete(local_110);
          }
          FUN_0024f8a8((string *)&local_f8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0xa35);
          poVar10 = (ostream *)FUN_0024ffcc((string *)&local_f8);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar10,"calc_score_with_dda score: ",0x1b);
          std::ostream::_M_insert<double>((double)*param_6);
          FUN_0024ff84((string *)&local_f8);
          FUN_00050150(&local_a0);
          FUN_00050150(&local_d8);
          if (local_130 != (void *)0x0) {
            operator_delete(local_130);
          }
        }
        uVar15 = 1;
      }
      if (local_13c != (void *)0x0) {
        operator_delete(local_13c);
      }
      if (local_148 != (void *)0x0) {
        operator_delete(local_148);
      }
      if (local_154 != (void *)0x0) {
        operator_delete(local_154);
      }
      if (local_160 != (void *)0x0) {
        operator_delete(local_160);
      }
      return uVar15;
    }
  } while( true );
  if ((int)local_90 < 0) {
LAB_000b7696_2:
    FUN_002524a8(auStack_124,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xa26);
    poVar10 = (ostream *)FUN_0024ffcc(auStack_124);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar10,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
    FUN_002524ee(auStack_124);
    goto LAB_000b74a4;
  }
  goto LAB_000b785a;
}

