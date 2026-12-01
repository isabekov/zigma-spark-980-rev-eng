// rea decompile_all
// name: FUN_00211f88
// address: 0x211f88
// body: available
// range: 0x211f88-0x2122cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00211f88(double *param_1,uint *param_2)

{
  uint uVar1;
  ostream *poVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  undefined1 auStack_a0 [40];
  double local_78;
  double local_70;
  double local_68;
  
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 2) == iVar5) {
LAB_00211fac:
    puVar10 = *(uint **)(param_1 + 0x21);
    if (puVar10 != (uint *)(*(int *)(param_1 + 0x22) + -0x50)) {
      if (puVar10 != (uint *)0x0) {
        uVar9 = param_2[1];
        uVar1 = param_2[4];
        uVar3 = param_2[5];
        uVar4 = param_2[6];
        uVar6 = param_2[7];
        *puVar10 = *param_2;
        puVar10[1] = uVar9;
        puVar10[4] = uVar1;
        puVar10[5] = uVar3;
        puVar10[6] = uVar4;
        puVar10[7] = uVar6;
        uVar1 = param_2[9];
        puVar10[8] = param_2[8];
        puVar10[9] = uVar1;
        uVar1 = param_2[0xd];
        uVar3 = param_2[0xe];
        uVar4 = param_2[0xf];
        puVar10[0xc] = param_2[0xc];
        puVar10[0xd] = uVar1;
        puVar10[0xe] = uVar3;
        puVar10[0xf] = uVar4;
        uVar1 = param_2[0x11];
        uVar3 = param_2[0x12];
        uVar4 = param_2[0x13];
        puVar10[0x10] = param_2[0x10];
        puVar10[0x11] = uVar1;
        puVar10[0x12] = uVar3;
        puVar10[0x13] = uVar4;
      }
      *(uint **)(param_1 + 0x21) = puVar10 + 0x14;
      goto LAB_00212000;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x24) == iVar5) {
      iVar5 = *(int *)(*(int *)((int)param_1 + 0x2c) + -4) + 0x1e0;
    }
    iVar8 = *(int *)(iVar5 + -0x4c);
    uVar1 = param_2[1];
    bVar11 = *param_2 < *(uint *)(iVar5 + -0x50);
    if ((int)((uVar1 - iVar8) - (uint)bVar11) < 0 ==
        (SBORROW4(uVar1,iVar8) != SBORROW4(uVar1 - iVar8,(uint)bVar11))) goto LAB_00211fac;
    FUN_002524a8(&local_78,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                 ,0x6c);
    poVar2 = (ostream *)FUN_0024ffcc(&local_78);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,
               "Check failed: timed_pose_queue_.empty() || odometry_data.time >= timed_pose_queue_.back().time "
               ,0x5f);
    param_2 = (uint *)0x2122c1;
    FUN_002524ee(&local_78);
    param_1 = &local_78;
  }
  FUN_002119b4(param_1 + 0x1e,param_2);
LAB_00212000:
  FUN_00210ecc(param_1);
  iVar8 = *(int *)(param_1 + 0x21);
  iVar5 = *(int *)((int)param_1 + 0x10c);
  puVar10 = *(uint **)(param_1 + 0x1f);
  if (1 < (uint)((*(int *)(param_1 + 0x20) - (int)puVar10 >> 4) * -0x33333333 +
                (iVar8 - iVar5 >> 4) * -0x33333333 +
                ((*(int *)((int)param_1 + 0x114) - *(int *)((int)param_1 + 0x104) >> 2) + -1) * 6))
  {
    bVar11 = iVar8 == iVar5;
    if (bVar11) {
      iVar8 = *(int *)(*(int *)((int)param_1 + 0x114) + -4);
    }
    if (bVar11) {
      iVar8 = iVar8 + 0x1e0;
    }
    uVar12 = FUN_00201e68(*puVar10 - *(uint *)(iVar8 + -0x50),
                          (puVar10[1] - *(int *)(iVar8 + -0x4c)) -
                          (uint)(*puVar10 < *(uint *)(iVar8 + -0x50)));
    dVar22 = (double)CONCAT44(extraout_s1,uVar12);
    dVar23 = *(double *)(iVar8 + -0x30);
    dVar21 = *(double *)(iVar8 + -0x40);
    dVar13 = *(double *)(iVar8 + -0x38);
    local_d0 = -*(double *)(iVar8 + -0x10);
    local_e0 = -*(double *)(iVar8 + -0x20);
    local_d8 = -*(double *)(iVar8 + -0x18);
    local_c8 = *(double *)(iVar8 + -8);
    dVar17 = local_d8 * dVar23 - local_d0 * dVar13;
    dVar19 = local_d0 * dVar21 - local_e0 * dVar23;
    dVar15 = local_e0 * dVar13 - local_d8 * dVar21;
    dVar17 = dVar17 + dVar17;
    dVar19 = dVar19 + dVar19;
    dVar15 = dVar15 + dVar15;
    local_78 = -((local_d8 * dVar15 - local_d0 * dVar19) + dVar21 + local_c8 * dVar17);
    local_70 = -((local_d0 * dVar17 - local_e0 * dVar15) + dVar13 + local_c8 * dVar19);
    local_68 = -((local_e0 * dVar19 - local_d8 * dVar17) + dVar23 + local_c8 * dVar15);
    local_100 = local_78;
    local_f8 = local_70;
    local_f0 = local_68;
    FUN_00036d10(&local_c0,&local_100,puVar10 + 4);
    FUN_002113d0(&local_78,auStack_a0);
    iVar5 = *(int *)(param_1 + 4);
    param_1[0x26] = local_78 / dVar22;
    param_1[0x27] = local_70 / dVar22;
    param_1[0x28] = local_68 / dVar22;
    if (iVar5 != *(int *)(param_1 + 2)) {
      iVar7 = *(int *)((int)param_1 + 0x24);
      bVar11 = iVar5 == iVar7;
      if (bVar11) {
        iVar7 = *(int *)((int)param_1 + 0x2c);
      }
      dVar15 = local_c0 / dVar22;
      dVar13 = local_b8 / dVar22;
      if (bVar11) {
        iVar7 = *(int *)(iVar7 + -4);
      }
      dVar22 = local_b0 / dVar22;
      if (bVar11) {
        iVar5 = iVar7 + 0x1e0;
      }
      FUN_00211e50(&local_100,param_1,*(undefined4 *)(iVar8 + -0x50),*(undefined4 *)(iVar8 + -0x4c),
                   *(undefined4 *)((int)param_1 + 0x94));
      dVar19 = *(double *)(iVar5 + -0x20);
      dVar23 = *(double *)(iVar5 + -0x18);
      dVar18 = *(double *)(iVar5 + -0x10);
      dVar17 = *(double *)(iVar5 + -8);
      dVar20 = (local_e8 * dVar19 + dVar17 * local_100 + dVar23 * local_f0) - local_f8 * dVar18;
      dVar24 = (local_e8 * dVar18 + dVar17 * local_f0 + dVar19 * local_f8) - local_100 * dVar23;
      dVar25 = (local_e8 * dVar23 + dVar17 * local_f8 + local_100 * dVar18) - dVar19 * local_f0;
      dVar14 = dVar15 * dVar24 - dVar22 * dVar20;
      dVar21 = dVar22 * dVar25 - dVar13 * dVar24;
      dVar16 = dVar13 * dVar20 - dVar15 * dVar25;
      dVar17 = ((dVar17 * local_e8 - dVar19 * local_100) - dVar23 * local_f8) - dVar18 * local_f0;
      dVar14 = dVar14 + dVar14;
      dVar21 = dVar21 + dVar21;
      dVar16 = dVar16 + dVar16;
      param_1[0x23] = (dVar25 * dVar16 - dVar24 * dVar14) + dVar15 + dVar17 * dVar21;
      param_1[0x24] = (dVar24 * dVar21 - dVar20 * dVar16) + dVar13 + dVar17 * dVar14;
      param_1[0x25] = (dVar20 * dVar14 - dVar25 * dVar21) + dVar22 + dVar17 * dVar16;
    }
  }
  return;
}

