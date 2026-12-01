// rea decompile_all
// name: FUN_000b8fd0
// address: 0xb8fd0
// body: available
// range: 0xb8fd0-0xb9285 inclusive
// range: 0xb92cc-0xb95db inclusive
// range: 0xb9604-0xb9741 inclusive
// range: 0xb976c-0xb977f inclusive
// range: 0xb9782-0xb978b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000b8fd0(int param_1,int *param_2,undefined4 param_3,int *param_4,double *param_5,int *param_6,
            int *param_7,int *param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11,
            char param_12)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  string *psVar4;
  int iVar5;
  long lVar6;
  ostream *poVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int *piVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  uint in_fpscr;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  int iVar35;
  float fVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  int local_134;
  int *local_128;
  int *local_120;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined1 auStack_ec [8];
  int local_e4;
  int local_e0;
  uint *local_dc;
  uint uStack_d8;
  int *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  void *local_bc;
  int *local_b8;
  int *local_b4;
  void *local_b0;
  int *local_ac;
  int *local_a8;
  void *local_a4;
  int *local_a0;
  int *local_9c;
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  uint **local_80;
  int local_7c;
  uint *local_78;
  uint local_74;
  uint *local_70;
  
  dVar34 = param_5[2];
  dVar37 = *param_5;
  dVar31 = param_5[1];
  uVar26 = in_fpscr & 0xfffffff | (uint)(dVar34 < 3.141592653589793) << 0x1f |
           (uint)(dVar34 == 3.141592653589793) << 0x1e;
  bVar2 = (byte)(uVar26 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar34)) {
    do {
      dVar34 = dVar34 - 6.283185307179586;
      uVar26 = uVar26 & 0xfffffff | (uint)(dVar34 < 3.141592653589793) << 0x1f |
               (uint)(dVar34 == 3.141592653589793) << 0x1e;
      bVar2 = (byte)(uVar26 >> 0x18);
    } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar34));
  }
  uVar26 = uVar26 & 0xfffffff;
  for (; dVar34 < -3.141592653589793; dVar34 = dVar34 + 6.283185307179586) {
  }
  iVar23 = *param_2;
  dVar32 = *(double *)(iVar23 + 0x28);
  dVar33 = *(double *)(iVar23 + 0x20);
  fVar36 = (float)*(double *)(iVar23 + 0x10);
  FUN_000ad2e4(&local_80,vsnprintf,0x10,"%d",param_11);
  psVar4 = (string *)std::__cxx11::string::append((char *)&local_80);
  std::__cxx11::string::string((string *)local_98,psVar4);
  if (local_80 != &local_78) {
    operator_delete(local_80);
  }
  piVar19 = (int *)0x0;
  local_d4 = (int *)0x0;
  local_d0 = (int *)0x0;
  pfVar11 = (float *)*param_4;
  pfVar15 = (float *)param_4[1];
  local_cc = (int *)0x0;
  local_c8 = (int *)0x0;
  local_c4 = (int *)0x0;
  local_c0 = (int *)0x0;
  local_bc = (void *)0x0;
  local_b8 = (int *)0x0;
  local_b4 = (int *)0x0;
  if (pfVar11 != pfVar15) {
    fVar28 = sinf((float)dVar34 + 1.5707964);
    fVar29 = cosf((float)dVar34 + 1.5707964);
    piVar8 = (int *)0x0;
    while( true ) {
      HintPreloadData(pfVar11 + 0xc);
      local_80 = (uint **)(int)((*pfVar11 * fVar29 - pfVar11[1] * fVar28) / fVar36);
      local_7c = (int)(-(pfVar11[1] * fVar29 + *pfVar11 * fVar28) / fVar36);
      if (piVar8 == piVar19) {
        FUN_000b5bcc(&local_d4,&local_80);
        piVar8 = local_d0;
        piVar19 = local_cc;
      }
      else {
        if (piVar8 != (int *)0x0) {
          *piVar8 = (int)local_80;
          piVar8[1] = local_7c;
        }
        piVar8 = piVar8 + 2;
        piVar19 = local_cc;
      }
      local_d0 = piVar8;
      local_cc = piVar19;
      if (pfVar11 + 3 == pfVar15) break;
      pfVar11 = pfVar11 + 3;
    }
  }
  piVar19 = local_d0;
  iVar9 = 0;
  local_b0 = (void *)0x0;
  local_ac = (int *)0x0;
  local_a8 = (int *)0x0;
  local_a4 = (void *)0x0;
  local_a0 = (int *)0x0;
  local_9c = (int *)0x0;
  local_80 = (uint **)0x0;
  local_7c = 0;
  local_78 = (uint *)0x0;
  local_74 = 0;
  local_70 = (uint *)0x0;
  local_100 = 0;
  if (local_d0 == local_d4) {
    iVar23 = 0;
  }
  else {
    local_120 = local_d4;
    piVar8 = local_d4;
    do {
      local_128 = piVar8 + 2;
      HintPreloadData(local_128);
      iVar9 = (int)(longlong)((dVar32 - (double)(float)dVar31) / (double)fVar36) + *piVar8;
      iVar10 = (int)(longlong)((dVar33 - (double)(float)dVar37) / (double)fVar36) + piVar8[1];
      HintPreloadData(piVar8 + 3);
      fVar38 = (float)VectorSignedToFloat(iVar9,(byte)(uVar26 >> 0x16) & 3);
      fVar39 = (float)VectorSignedToFloat(iVar10,(byte)(uVar26 >> 0x16) & 3);
      fVar29 = hypotf(fVar38 - (float)dVar37,fVar39 - (float)dVar31);
      fVar28 = 255.0;
      iVar35 = (int)(fVar29 * 0.025);
      dVar34 = floor((double)fVar39 + 0.5);
      dVar30 = floor((double)fVar38 + 0.5);
      uVar27 = uVar26;
      local_134 = -iVar35;
      do {
        iVar17 = local_134 + (int)(longlong)dVar30;
        iVar12 = -iVar35;
        do {
          iVar16 = iVar12 + (int)(longlong)dVar34;
          local_e4 = iVar17;
          local_e0 = iVar16;
          iVar5 = FUN_00203720(iVar23,&local_e4);
          fVar29 = 128.0;
          if (iVar5 != 0) {
            local_fc = iVar17;
            local_f8 = iVar16;
            fVar29 = (float)FUN_00206d50(iVar23,&local_fc);
            lVar6 = lround((1.0 - (double)fVar29) * 255.0);
            fVar29 = (float)VectorSignedToFloat(lVar6,(byte)(uVar27 >> 0x16) & 3);
          }
          uVar26 = uVar27 & 0xfffffff;
          uVar1 = uVar26 | (uint)(fVar28 < fVar29) << 0x1f | (uint)(fVar28 == fVar29) << 0x1e;
          uVar27 = uVar1 | (uint)(NAN(fVar28) || NAN(fVar29)) << 0x1c;
          iVar12 = iVar12 + 1;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar27 >> 0x1c) & 1)) {
            fVar28 = fVar29;
          }
        } while (iVar12 <= iVar35);
        local_134 = local_134 + 1;
      } while (local_134 <= iVar35);
      if (128.0 <= fVar28) {
        if (local_b8 == local_b4) {
          FUN_00033a18(&local_bc,&local_100);
          if (local_a0 != local_9c) goto LAB_000b954c;
LAB_000b95d2:
          FUN_000b5bcc(&local_a4,local_120);
        }
        else {
          if (local_b8 != (int *)0x0) {
            *local_b8 = local_100;
          }
          local_b8 = local_b8 + 1;
          if (local_a0 == local_9c) goto LAB_000b95d2;
LAB_000b954c:
          if (local_a0 != (int *)0x0) {
            iVar35 = piVar8[1];
            HintPreloadData(local_128);
            *local_a0 = *piVar8;
            local_a0[1] = iVar35;
          }
          local_a0 = local_a0 + 2;
        }
        local_e4 = iVar9;
        local_e0 = iVar10;
        iVar35 = FUN_00203720(iVar23,&local_e4);
        if (iVar35 == 0) goto LAB_000b9310;
        local_f4 = iVar9;
        local_f0 = iVar10;
        fVar28 = (float)FUN_00206d50(iVar23,&local_f4);
        uVar26 = uVar26 & 0xfffffff;
        if (0.5 <= fVar28) goto LAB_000b9310;
        *param_8 = *param_8 + 1;
        if (local_78 != local_70) goto LAB_000b931a;
LAB_000b95aa:
        local_dc = local_78;
        uStack_d8 = local_74;
        FUN_00074218(&local_80,local_78,local_74,0);
      }
      else {
        if (local_ac == local_a8) {
          FUN_000b5bcc(&local_b0,local_120);
        }
        else {
          if (local_ac != (int *)0x0) {
            iVar9 = piVar8[1];
            *local_ac = *piVar8;
            local_ac[1] = iVar9;
          }
          local_ac = local_ac + 2;
        }
        if (local_c4 == local_c0) {
          FUN_00033a18(&local_c8,&local_100);
        }
        else {
          if (local_c4 != (int *)0x0) {
            *local_c4 = local_100;
          }
          local_c4 = local_c4 + 1;
        }
LAB_000b9310:
        if (local_78 == local_70) goto LAB_000b95aa;
LAB_000b931a:
        uVar27 = local_74;
        puVar3 = local_78;
        bVar25 = local_74 == 0x1f;
        local_74 = local_74 + 1;
        if (bVar25) {
          local_78 = local_78 + 1;
          local_74 = 0;
        }
        *puVar3 = *puVar3 & ~(1 << (uVar27 & 0xff));
      }
      local_100 = local_100 + 1;
      local_120 = local_120 + 2;
      piVar8 = local_128;
    } while (piVar19 != local_120);
    iVar23 = (int)local_a0 - (int)local_a4 >> 3;
    iVar9 = (int)local_ac - (int)local_b0 >> 3;
  }
  *param_6 = iVar9;
  *param_7 = iVar23;
  FUN_0004f234(&local_80,param_9,param_10);
  if (param_12 != '\0') {
    iVar23 = *param_4;
    if ((param_4[1] - iVar23 >> 2) * -0x55555555 == (int)local_d0 - (int)local_d4 >> 3) {
      if (local_c4 == local_c8) {
        fVar29 = 0.0;
        fVar36 = fVar29;
        fVar28 = fVar29;
      }
      else {
        fVar29 = 0.0;
        fVar28 = fVar29;
        if (local_c4 < &DAT_0000001c || local_c4 + -7 <= local_c8 + 1) {
          fVar36 = 0.0;
          piVar19 = local_c8;
        }
        else {
          fVar36 = 0.0;
          piVar8 = local_c8;
          do {
            piVar24 = piVar8 + 9;
            pfVar18 = (float *)(iVar23 + *piVar8 * 0xc);
            pfVar22 = (float *)(iVar23 + piVar8[1] * 0xc);
            pfVar21 = (float *)(iVar23 + piVar8[2] * 0xc);
            pfVar13 = (float *)(iVar23 + piVar8[3] * 0xc);
            pfVar11 = (float *)(iVar23 + piVar8[4] * 0xc);
            pfVar20 = (float *)(iVar23 + piVar8[5] * 0xc);
            HintPreloadData(piVar8 + 0x11);
            pfVar14 = (float *)(iVar23 + piVar8[6] * 0xc);
            pfVar15 = (float *)(iVar23 + piVar8[7] * 0xc);
            fVar28 = fVar28 + *pfVar18 + *pfVar22 + *pfVar21 + *pfVar13 + *pfVar11 + *pfVar20 +
                     *pfVar14 + *pfVar15;
            fVar36 = fVar36 + pfVar18[1] + pfVar22[1] + pfVar21[1] + pfVar13[1] + pfVar11[1] +
                     pfVar20[1] + pfVar14[1] + pfVar15[1];
            fVar29 = fVar29 + pfVar18[2] + pfVar22[2] + pfVar21[2] + pfVar13[2] + pfVar11[2] +
                     pfVar20[2] + pfVar14[2] + pfVar15[2];
            piVar19 = piVar8 + 8;
            piVar8 = piVar8 + 8;
          } while (piVar24 < local_c4 + -7);
        }
        do {
          piVar8 = piVar19 + 1;
          pfVar11 = (float *)(iVar23 + *piVar19 * 0xc);
          fVar28 = fVar28 + *pfVar11;
          fVar36 = fVar36 + pfVar11[1];
          fVar29 = fVar29 + pfVar11[2];
          piVar19 = piVar8;
        } while (local_c4 != piVar8);
      }
      fVar38 = (float)VectorUnsignedToFloat
                                ((int)local_c4 - (int)local_c8 >> 2,(byte)(uVar26 >> 0x16) & 3);
      fVar28 = fVar28 / fVar38;
      fVar36 = fVar36 / fVar38;
      if (((1e-05 < ABS(fVar28)) || (1e-05 < ABS(fVar36))) || (1e-05 < ABS(fVar29 / fVar38))) {
        FUN_0024f8a8(&local_e4,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xb46
                    );
        poVar7 = (ostream *)FUN_0024ffcc(&local_e4);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar7,"Relocation::m_centroid_matched: (",0x21);
        poVar7 = std::ostream::_M_insert<double>((double)fVar28);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7," , ",3);
        poVar7 = std::ostream::_M_insert<double>((double)fVar36);
        std::operator<<(poVar7,")");
        FUN_0024ff84(&local_e4);
        *(undefined1 *)(param_1 + 0x47b4) = 1;
        *(float *)(param_1 + 0x47ac) = fVar28;
        *(float *)(param_1 + 0x47b0) = fVar36;
        goto LAB_000b966c;
      }
    }
    else {
      FUN_0024f8a8(auStack_ec,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xb42);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_ec);
      std::operator<<(poVar7,"Relocation::Pointcloud size do not match!");
      FUN_0024ff84(auStack_ec);
    }
    *(undefined1 *)(param_1 + 0x47b4) = 0;
  }
LAB_000b966c:
  FUN_00035f88(&local_80);
  if (local_a4 != (void *)0x0) {
    operator_delete(local_a4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  if (local_c8 != (int *)0x0) {
    operator_delete(local_c8);
  }
  if (local_d4 != (int *)0x0) {
    operator_delete(local_d4);
  }
  if (local_98[0] != auStack_90) {
    operator_delete(local_98[0]);
  }
  return 1;
}

