// rea decompile_all
// name: FUN_00221ae0
// address: 0x221ae0
// body: available
// range: 0x221ae0-0x221ef1 inclusive
// range: 0x221f18-0x2220f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00221ae0(double *param_1,double *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  double local_2a0;
  double local_298;
  double local_290;
  undefined1 local_270;
  undefined1 local_26f;
  undefined1 local_26e;
  undefined4 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined1 local_1a0;
  undefined1 local_19f;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  double local_c8;
  int local_ac;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  undefined8 local_80;
  double local_78;
  double local_70;
  double local_68;
  
  uVar2 = *(uint *)(param_1 + 2);
  if (*(int *)((int)param_1 + 0x14) == -0x80000000 && uVar2 == 0) {
    dVar4 = -INFINITY;
  }
  else {
    uVar3 = FUN_00201e68(*(uint *)(param_1 + 1) - uVar2,
                         (*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 0x14)) -
                         (uint)(*(uint *)(param_1 + 1) < uVar2));
    dVar4 = -(double)CONCAT44(extraout_s1,uVar3);
  }
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 0xc);
  dVar4 = exp(dVar4 / *param_1);
  dVar4 = 1.0 - dVar4;
  dVar9 = 1.0 - dVar4;
  dVar6 = -param_1[5];
  local_90 = dVar4 * *param_2 + dVar9 * param_1[8];
  dVar5 = -param_1[4];
  dVar13 = dVar5 * 0.0 - dVar6 * 0.0;
  dVar10 = -param_1[6];
  param_1[8] = local_90;
  dVar8 = param_1[4] + dVar10 * 0.0;
  dVar13 = dVar13 + dVar13;
  dVar7 = dVar6 - dVar10 * 0.0;
  dVar8 = dVar8 + dVar8;
  dVar7 = dVar7 + dVar7;
  local_88 = dVar4 * param_2[1] + dVar9 * param_1[9];
  param_1[9] = local_88;
  local_80 = dVar4 * param_2[2] + dVar9 * param_1[10];
  dVar9 = param_1[7];
  param_1[10] = local_80;
  dVar4 = (dVar5 * dVar8 - dVar6 * dVar7) + dVar9 * dVar13 + 1.0;
  dVar12 = (dVar10 * dVar7 - dVar5 * dVar13) + dVar9 * dVar8 + 0.0;
  dVar6 = (dVar6 * dVar13 - dVar10 * dVar8) + dVar9 * dVar7 + 0.0;
  dVar5 = local_80 * local_80 + local_88 * local_88 + local_90 * local_90;
  local_a8 = dVar6;
  local_a0 = dVar12;
  local_98 = dVar4;
  if (0.0 < dVar5) {
    dVar7 = SQRT(dVar5);
    if (dVar5 < 0.0) {
      sqrt(dVar5);
      local_90 = param_1[8];
      local_88 = param_1[9];
      local_80 = param_1[10];
    }
    local_90 = local_90 / dVar7;
    local_88 = local_88 / dVar7;
    local_80 = local_80 / dVar7;
  }
  else {
    local_90 = param_1[8];
    local_88 = param_1[9];
    local_80 = param_1[10];
  }
  dVar8 = local_80;
  dVar7 = local_88;
  dVar5 = local_90;
  dVar9 = dVar4 * dVar4 + dVar12 * dVar12 + dVar6 * dVar6;
  if (0.0 < dVar9) {
    dVar10 = SQRT(dVar9);
    if (dVar9 < 0.0) {
      sqrt(dVar9);
    }
    local_e8 = dVar6 / dVar10;
    local_d8 = dVar12 / dVar10;
    dVar4 = dVar4 / dVar10;
  }
  else {
    local_78 = local_a8;
    local_70 = local_a0;
    local_68 = local_98;
    dVar4 = local_98;
    local_e8 = local_a8;
    local_d8 = local_a0;
  }
  dVar6 = dVar8 * dVar4 + dVar7 * local_d8 + dVar5 * local_e8;
  if (-0.999999999999 <= dVar6) {
    dVar6 = dVar6 + 1.0 + dVar6 + 1.0;
    if (dVar6 < 0.0) {
      sqrt(dVar6);
    }
    local_290 = 1.0 / SQRT(dVar6);
    dVar6 = SQRT(dVar6) * 0.5;
    local_2a0 = (dVar7 * dVar4 - dVar8 * local_d8) * local_290;
    local_298 = (dVar8 * local_e8 - dVar5 * dVar4) * local_290;
    local_290 = (dVar5 * local_d8 - dVar7 * local_e8) * local_290;
  }
  else {
    local_e0 = local_88;
    if (dVar6 < -1.0) {
      dVar6 = -1.0;
    }
    local_f0 = local_90;
    local_270 = 0;
    local_26f = 0;
    local_d0 = (undefined4)local_80;
    uStack_cc = local_80._4_4_;
    local_26e = 0;
    local_268 = 0;
    local_258 = 0;
    local_1a0 = 0;
    local_19f = 0;
    local_260 = 0xffffffff;
    local_25c = 0xffffffff;
    local_c8 = dVar4;
    FUN_00221150(&local_2f0,&local_f0,0x10);
    dVar4 = (dVar6 + 1.0) * 0.5;
    dVar6 = SQRT(dVar4);
    if (dVar4 < 0.0) {
      sqrt(dVar4);
    }
    dVar4 = 1.0 - dVar4;
    dVar5 = SQRT(dVar4);
    if (dVar4 < 0.0) {
      sqrt(dVar4);
    }
    local_2a0 = local_2a0 * dVar5;
    local_298 = local_298 * dVar5;
    local_290 = local_290 * dVar5;
  }
  dVar8 = param_1[6];
  dVar4 = param_1[4];
  dVar5 = param_1[5];
  dVar12 = param_1[7];
  dVar10 = (dVar8 * dVar6 + dVar12 * local_290 + dVar4 * local_298) - dVar5 * local_2a0;
  dVar7 = ((dVar12 * dVar6 - dVar4 * local_2a0) - dVar5 * local_298) - dVar8 * local_290;
  dVar9 = (dVar5 * dVar6 + dVar12 * local_298 + dVar8 * local_2a0) - dVar4 * local_290;
  dVar5 = (dVar4 * dVar6 + dVar12 * local_2a0 + dVar5 * local_290) - dVar8 * local_298;
  dVar4 = dVar9 * dVar9 + dVar5 * dVar5 + dVar7 * dVar7 + dVar10 * dVar10;
  local_e8 = dVar9;
  local_d8 = dVar7;
  local_f0 = dVar5;
  local_e0 = dVar10;
  if (0.0 < dVar4) {
    dVar6 = SQRT(dVar4);
    if (dVar4 < 0.0) {
      sqrt(dVar4);
    }
    dVar5 = dVar5 / dVar6;
    dVar9 = dVar9 / dVar6;
    dVar10 = dVar10 / dVar6;
    dVar7 = dVar7 / dVar6;
  }
  else {
    local_2f0 = dVar5;
    local_2e8 = dVar9;
    local_2e0 = dVar10;
    local_2d8 = dVar7;
  }
  dVar13 = param_1[9];
  dVar14 = param_1[10];
  dVar12 = param_1[8];
  param_1[4] = dVar5;
  param_1[5] = dVar9;
  param_1[6] = dVar10;
  param_1[7] = dVar7;
  dVar4 = dVar9 * dVar14 - dVar10 * dVar13;
  local_90 = 0.0;
  dVar6 = dVar10 * dVar12 - dVar5 * dVar14;
  dVar8 = dVar5 * dVar13 - dVar9 * dVar12;
  dVar4 = dVar4 + dVar4;
  dVar6 = dVar6 + dVar6;
  dVar8 = dVar8 + dVar8;
  dVar14 = (dVar5 * dVar6 - dVar9 * dVar4) + dVar14 + dVar7 * dVar8;
  dVar9 = (dVar9 * dVar8 - dVar10 * dVar6) + dVar12 + dVar7 * dVar4;
  dVar4 = (dVar10 * dVar4 - dVar5 * dVar8) + dVar13 + dVar7 * dVar6;
  local_78 = dVar9;
  local_70 = dVar4;
  local_68 = dVar14;
  if (dVar14 <= 0.0) {
    iVar1 = FUN_00203b18(&local_68,&local_90,"(orientation_ * gravity_vector_).z() > 0.");
    local_a8 = (double)CONCAT44(local_a8._4_4_,iVar1);
    if (iVar1 != 0) {
      FUN_002524ca(&local_78,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/imu_tracker.cc"
                   ,0x42,&local_a8);
      FUN_0024ffcc(&local_78);
      goto LAB_0022204e;
    }
    dVar5 = param_1[5];
    dVar6 = param_1[8];
    dVar13 = param_1[4];
    dVar10 = param_1[6];
    dVar4 = param_1[9];
    dVar12 = param_1[10];
    dVar11 = param_1[7];
    dVar9 = dVar4 * dVar13 - dVar5 * dVar6;
    dVar8 = dVar5 * dVar12 - dVar10 * dVar4;
    dVar7 = dVar10 * dVar6 - dVar12 * dVar13;
    dVar9 = dVar9 + dVar9;
    dVar8 = dVar8 + dVar8;
    dVar7 = dVar7 + dVar7;
    dVar4 = (dVar8 * dVar10 - dVar13 * dVar9) + dVar4 + dVar11 * dVar7;
    dVar14 = (dVar13 * dVar7 - dVar8 * dVar5) + dVar12 + dVar11 * dVar9;
    dVar9 = (dVar5 * dVar9 - dVar10 * dVar7) + dVar6 + dVar11 * dVar8;
  }
  dVar5 = dVar14 * dVar14 + dVar4 * dVar4 + dVar9 * dVar9;
  local_90 = dVar9;
  local_88 = dVar4;
  local_80 = dVar14;
  if (0.0 < dVar5) {
    dVar6 = SQRT(dVar5);
    if (dVar5 < 0.0) {
      sqrt(dVar5);
    }
    local_78 = dVar9 / dVar6;
    local_70 = dVar4 / dVar6;
    local_68 = dVar14 / dVar6;
  }
  else {
    local_78 = dVar9;
    local_70 = dVar4;
    local_68 = dVar14;
  }
  local_a8 = 0.99;
  if (local_68 <= 0.99) {
    while( true ) {
      local_ac = FUN_00203b18(&local_68,&local_a8,
                              "(orientation_ * gravity_vector_).normalized().z() > 0.99");
      if (local_ac == 0) break;
      FUN_002524ca(&local_78,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/imu_tracker.cc"
                   ,0x43,&local_ac);
      FUN_0024ffcc(&local_78);
LAB_0022204e:
      FUN_002524ee(&local_78);
    }
  }
  return;
}

