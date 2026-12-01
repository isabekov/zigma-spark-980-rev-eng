// rea decompile_all
// name: FUN_000a5da8
// address: 0xa5da8
// body: available
// range: 0xa5da8-0xa5e83 inclusive
// range: 0xa5e8c-0xa636f inclusive
// range: 0xa63a8-0xa656f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000a5da8(float param_1,int param_2,int *param_3)

{
  ostream *poVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  int local_108;
  undefined1 *local_104;
  float local_f0;
  float local_ec [2];
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  float local_d4 [2];
  double *local_cc;
  double *local_c8;
  double *local_c4;
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  int local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (((param_3[1] == *param_3) && (param_3[4] == param_3[3])) || ((float)param_3[0x1a] == 0.0)) {
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(int *)(param_2 + 0xc) = param_2 + 4;
    *(int *)(param_2 + 0x10) = param_2 + 4;
    return param_2;
  }
  lVar24 = FUN_0004be44();
  local_ac = 0;
  local_b8 = 0;
  local_bc = 0;
  local_b4 = &local_bc;
  local_b0 = &local_bc;
  if (param_3[0x22] == 0) {
    local_108 = 0;
  }
  else {
    local_108 = (*(code *)param_3[0x23])(param_3 + 0x20);
    FUN_0024f8a8(&local_a8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                 ,0x1a5);
    poVar1 = (ostream *)FUN_0024ffcc(&local_a8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"clean_mode",10);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    FUN_0024ff84(&local_a8);
  }
  piVar12 = (int *)param_3[1];
  iVar23 = param_3[0x1a];
  if ((int *)*param_3 != piVar12) {
    piVar8 = (int *)*param_3;
    do {
      piVar7 = piVar8 + 5;
      HintPreloadData(piVar7);
      if ((*piVar8 != 1 || local_108 != 0) && (local_108 != 1 || *piVar8 != 2)) {
        fVar19 = (float)piVar8[1];
        fVar21 = (float)piVar8[3];
        fVar20 = (float)piVar8[2];
        fVar22 = (float)piVar8[4];
        HintPreloadData(piVar8 + 6);
        HintPreloadData(piVar8 + 7);
        HintPreloadData(piVar8 + 8);
        fVar16 = atan2f(fVar22 - fVar20,fVar21 - fVar19);
        sincosf(fVar16,local_ec,&local_f0);
        local_a8 = (undefined4 *)0x0;
        local_a4 = (undefined4 *)0x0;
        local_a0 = (undefined4 *)0x0;
        fVar16 = (local_f0 + local_ec[0]) * param_1;
        fVar17 = (local_ec[0] - local_f0) * param_1;
        fVar18 = (local_f0 - local_ec[0]) * param_1;
        local_90 = (double)(fVar21 + fVar16);
        local_78 = (double)(fVar16 + fVar22);
        local_70 = (double)(fVar19 - fVar16);
        local_58 = (double)(fVar20 - fVar16);
        local_88 = (double)(fVar17 + fVar22);
        local_80 = (double)(fVar21 + fVar18);
        local_68 = (double)(fVar20 - fVar17);
        local_60 = (double)(fVar19 - fVar18);
        local_a8 = operator_new(0x40);
        local_a4 = local_a8 + 0x10;
        *local_a8 = (undefined4)local_90;
        local_a8[1] = local_90._4_4_;
        local_a8[2] = (undefined4)local_88;
        local_a8[3] = local_88._4_4_;
        if (local_a8 + 4 != (undefined4 *)0x0) {
          local_a8[4] = (undefined4)local_80;
          local_a8[5] = local_80._4_4_;
          local_a8[6] = (undefined4)local_78;
          local_a8[7] = local_78._4_4_;
        }
        if (local_a8 + 8 != (undefined4 *)0x0) {
          local_a8[8] = (undefined4)local_70;
          local_a8[9] = local_70._4_4_;
          local_a8[10] = (undefined4)local_68;
          local_a8[0xb] = local_68._4_4_;
        }
        if (local_a8 + 0xc != (undefined4 *)0x0) {
          local_a8[0xc] = (undefined4)local_60;
          local_a8[0xd] = local_60._4_4_;
          local_a8[0xe] = (undefined4)local_58;
          local_a8[0xf] = local_58._4_4_;
        }
        local_a0 = local_a4;
        FUN_000a5a58(iVar23,&local_90,&local_a8);
        FUN_000a5918(auStack_c0,local_88._4_4_,(int)&local_90 + 4);
        FUN_0002fc74(&local_90,(undefined4)local_88);
        if (local_a8 != (undefined4 *)0x0) {
          operator_delete(local_a8);
        }
      }
      piVar8 = piVar7;
    } while (piVar12 != piVar7);
  }
  local_104 = auStack_c0;
  piVar12 = (int *)param_3[4];
  if (piVar12 != (int *)param_3[3]) {
    piVar8 = (int *)param_3[3];
    do {
      piVar7 = piVar8 + 9;
      HintPreloadData(piVar7);
      if ((*piVar8 != 1 || local_108 != 0) && (local_108 != 1 || *piVar8 != 2)) {
        local_90 = *(double *)(piVar8 + 1);
        local_88 = *(double *)(piVar8 + 3);
        local_80 = *(double *)(piVar8 + 5);
        local_78 = *(double *)(piVar8 + 7);
        HintPreloadData(piVar8 + 10);
        HintPreloadData(piVar8 + 0xb);
        HintPreloadData(piVar8 + 0xc);
        puVar2 = operator_new(0x20);
        puVar5 = puVar2 + 2;
        puVar6 = puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          puVar6 = puVar2;
        }
        *puVar2 = (undefined4)local_90;
        puVar2[1] = local_90._4_4_;
        uVar3 = (undefined4)local_90;
        uVar4 = local_90._4_4_;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar6 = (undefined4)local_88;
          puVar6[1] = local_88._4_4_;
          uVar3 = (undefined4)local_88;
          uVar4 = local_88._4_4_;
          puVar6 = puVar2;
        }
        puVar5 = puVar6 + 4;
        iVar9 = (int)&local_80 + 4;
        if (puVar5 != (undefined4 *)0x0) {
          uVar3 = (undefined4)local_80;
          uVar4 = local_80._4_4_;
        }
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar3;
          puVar6[5] = uVar4;
        }
        if (puVar2 + 6 != (undefined4 *)0x0) {
          puVar2[6] = (undefined4)local_78;
          puVar2[7] = local_78._4_4_;
        }
        puVar6 = puVar2 + 3;
        iVar10 = iVar9;
        uVar11 = 0;
        do {
          uVar14 = uVar11 + 1;
          HintPreloadData(puVar6);
          pfVar15 = (float *)(puVar2 + (uVar14 & 3) * 2);
          HintPreloadData(iVar10);
          fVar16 = atan2f(pfVar15[1] - (float)puVar6[-2],*pfVar15 - (float)puVar6[-3]);
          sincosf(fVar16,local_ec,&local_f0);
          fVar19 = local_ec[0] * -param_1 + *pfVar15;
          fVar18 = local_f0 * param_1 + pfVar15[1];
          fVar17 = local_ec[0] * -param_1 + (float)puVar6[-3];
          fVar16 = local_f0 * param_1 + (float)puVar6[-2];
          *(float *)(iVar10 + -0xc) = fVar19;
          *(float *)(iVar10 + -8) = fVar18;
          *(float *)(iVar10 + -0x14) = fVar17;
          *(float *)(iVar10 + -0x10) = fVar16;
          FUN_0024f8a8(auStack_e4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                       ,0x1d1);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_e4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"quad_ex_line[",0xd);
          poVar1 = (ostream *)std::ostream::operator<<(poVar1,uVar11);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"]=(",3);
          poVar1 = std::ostream::_M_insert<double>((double)fVar17);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
          poVar1 = std::ostream::_M_insert<double>((double)fVar16);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,")(",2);
          poVar1 = std::ostream::_M_insert<double>((double)fVar19);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
          poVar1 = std::ostream::_M_insert<double>((double)fVar18);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
          puVar6 = puVar6 + 2;
          FUN_0024ff84(auStack_e4);
          iVar10 = iVar10 + 0x10;
          uVar11 = uVar14;
        } while (uVar14 != 4);
        local_cc = (double *)0x0;
        local_c8 = (double *)0x0;
        local_c4 = (double *)0x0;
        uVar11 = 0;
        do {
          uVar13 = uVar11 + 1;
          uVar14 = uVar13 & 3;
          fVar20 = *(float *)((int)&local_90 + uVar14 * 0x10 + 4);
          fVar16 = *(float *)((int)&local_88 + uVar14 * 0x10 + 4);
          fVar19 = *(float *)(&local_90 + uVar14 * 2) - *(float *)(&local_88 + uVar14 * 2);
          fVar18 = *(float *)(iVar9 + -0x10) - *(float *)(iVar9 + -8);
          fVar21 = *(float *)(&local_90 + uVar14 * 2) * fVar16 -
                   fVar20 * *(float *)(&local_88 + uVar14 * 2);
          fVar20 = fVar20 - fVar16;
          fVar22 = *(float *)(iVar9 + -0x14) - *(float *)(iVar9 + -0xc);
          fVar16 = *(float *)(iVar9 + -0x14) * *(float *)(iVar9 + -8) -
                   *(float *)(iVar9 + -0x10) * *(float *)(iVar9 + -0xc);
          HintPreloadData(iVar9);
          fVar17 = fVar22 * fVar20 - fVar19 * fVar18;
          local_d4[0] = (fVar16 * fVar19 - fVar22 * fVar21) / fVar17;
          local_a8 = (undefined4 *)((fVar16 * fVar20 - fVar21 * fVar18) / fVar17);
          FUN_0024f8a8(auStack_dc,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                       ,0x1e3);
          poVar1 = (ostream *)FUN_0024ffcc(auStack_dc);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"quad_ex_point[",0xe);
          poVar1 = (ostream *)std::ostream::operator<<(poVar1,uVar11);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"]=(",3);
          poVar1 = std::ostream::_M_insert<double>((double)local_d4[0]);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
          poVar1 = std::ostream::_M_insert<double>((double)(float)local_a8);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
          FUN_0024ff84(auStack_dc);
          if (local_c8 == local_c4) {
            FUN_000a5cf0(&local_cc,local_d4,&local_a8);
          }
          else {
            if (local_c8 != (double *)0x0) {
              *local_c8 = (double)local_d4[0];
              local_c8[1] = (double)(float)local_a8;
            }
            local_c8 = local_c8 + 2;
          }
          iVar9 = iVar9 + 0x10;
          uVar11 = uVar13;
        } while (uVar13 != 4);
        if ((((((NAN(*local_cc)) || (NAN(local_cc[1]))) || (1.79769313486232e+308 < ABS(*local_cc)))
             || ((1.79769313486232e+308 < ABS(local_cc[1]) || (NAN(local_cc[2]))))) ||
            (((NAN(local_cc[3]) ||
              ((1.79769313486232e+308 < ABS(local_cc[2]) ||
               (1.79769313486232e+308 < ABS(local_cc[3]))))) || (NAN(local_cc[4]))))) ||
           ((((NAN(local_cc[5]) || (1.79769313486232e+308 < ABS(local_cc[4]))) ||
             (1.79769313486232e+308 < ABS(local_cc[5]))) ||
            (((NAN(local_cc[6]) || (NAN(local_cc[7]))) ||
             ((1.79769313486232e+308 < ABS(local_cc[6]) ||
              (1.79769313486232e+308 < ABS(local_cc[7]))))))))) {
          FUN_0024f8a8(local_d4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
                       ,0x1f0);
          poVar1 = (ostream *)FUN_0024ffcc(local_d4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar1,"has nan or inf, drop",0x14);
          FUN_0024ff84(local_d4);
        }
        else {
          FUN_000a5a58(iVar23,&local_a8,&local_cc);
          FUN_000a5918(local_104,local_9c,&local_a4);
          FUN_0002fc74(&local_a8,local_a0);
        }
        if (local_cc != (double *)0x0) {
          operator_delete(local_cc);
        }
        operator_delete(puVar2);
      }
      piVar8 = piVar7;
    } while (piVar12 != piVar7);
  }
  FUN_0024f8a8(&local_90,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0x1f8);
  poVar1 = (ostream *)FUN_0024ffcc(&local_90);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"calc_voxels, time=",0x12);
  lVar25 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar25 - lVar24),(int)((ulonglong)(lVar25 - lVar24) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar1));
  FUN_0024ff84(&local_90);
  *(undefined4 *)(param_2 + 4) = 0;
  iVar23 = param_2 + 4;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(int *)(param_2 + 0xc) = iVar23;
  *(int *)(param_2 + 0x10) = iVar23;
  if (local_b8 != 0) {
    *(int *)(param_2 + 8) = local_b8;
    *(undefined4 **)(param_2 + 0xc) = local_b4;
    *(undefined4 **)(param_2 + 0x10) = local_b0;
    *(int *)(local_b8 + 4) = iVar23;
    local_b8 = 0;
    *(undefined4 *)(param_2 + 0x14) = local_ac;
    local_ac = 0;
    local_b4 = &local_bc;
    local_b0 = &local_bc;
  }
  FUN_0002fc74(local_104,0);
  return param_2;
}

