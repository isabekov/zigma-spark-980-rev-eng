// rea decompile_all
// name: FUN_002122d8
// address: 0x2122d8
// body: available
// range: 0x2122d8-0x21248d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002122d8(undefined4 *param_1,double *param_2,uint param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 local_e0;
  undefined4 uStack_dc;
  double local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  uint local_80;
  int iStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  double local_60;
  double local_58;
  double local_50;
  
  iVar8 = *(int *)(param_2 + 4);
  if (iVar8 == *(int *)((int)param_2 + 0x24)) {
    iVar8 = *(int *)(*(int *)((int)param_2 + 0x2c) + -4) + 0x1e0;
  }
  iVar6 = *(int *)(iVar8 + -0x4c);
  bVar9 = param_3 < *(uint *)(iVar8 + -0x50);
  local_80 = param_3;
  iStack_7c = param_4;
  if ((int)((param_4 - iVar6) - (uint)bVar9) < 0 !=
      (SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)bVar9))) {
    iVar6 = FUN_00211adc(&local_80,iVar8 + -0x50,"time >= newest_timed_pose.time");
    local_78 = (double)CONCAT44(local_78._4_4_,iVar6);
    if (iVar6 != 0) {
      param_2 = &local_60;
      FUN_002524ca(param_2,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                   ,0x8f,&local_78);
      FUN_0024ffcc(param_2);
      FUN_002524ee(param_2);
    }
  }
  if (*(int *)((int)param_2 + 0xa4) != iStack_7c || *(uint *)(param_2 + 0x14) != local_80) {
    FUN_00210ff8(&local_60,param_2,local_80,iStack_7c);
    local_78 = local_60 + *(double *)(iVar8 + -0x40);
    local_70 = local_58 + *(double *)(iVar8 + -0x38);
    local_68 = local_50 + *(double *)(iVar8 + -0x30);
    FUN_00211e50(&local_e0,param_2,local_80,iStack_7c,*(undefined4 *)(param_2 + 0x13));
    dVar10 = *(double *)(iVar8 + -0x20);
    dVar11 = *(double *)(iVar8 + -0x18);
    dVar12 = *(double *)(iVar8 + -0x10);
    dVar1 = (double)CONCAT44(uStack_dc,local_e0);
    dVar3 = (double)CONCAT44(uStack_c4,local_c8);
    dVar13 = *(double *)(iVar8 + -8);
    dVar2 = (double)CONCAT44(uStack_cc,local_d0);
    *(uint *)(param_2 + 0x14) = local_80;
    *(int *)((int)param_2 + 0xa4) = iStack_7c;
    *(undefined4 *)(param_2 + 0x18) = (undefined4)local_68;
    *(undefined4 *)((int)param_2 + 0xc4) = local_68._4_4_;
    param_2[0x1a] = (dVar3 * dVar10 + dVar13 * dVar1 + dVar11 * dVar2) - local_d8 * dVar12;
    param_2[0x1b] = (dVar3 * dVar11 + dVar13 * local_d8 + dVar1 * dVar12) - dVar10 * dVar2;
    param_2[0x1c] = (dVar3 * dVar12 + dVar13 * dVar2 + dVar10 * local_d8) - dVar1 * dVar11;
    *(undefined4 *)(param_2 + 0x16) = (undefined4)local_78;
    *(undefined4 *)((int)param_2 + 0xb4) = local_78._4_4_;
    *(undefined4 *)(param_2 + 0x17) = (undefined4)local_70;
    *(undefined4 *)((int)param_2 + 0xbc) = local_70._4_4_;
    param_2[0x1d] = ((dVar13 * dVar3 - dVar10 * dVar1) - dVar11 * local_d8) - dVar12 * dVar2;
  }
  uVar4 = *(undefined4 *)((int)param_2 + 0xb4);
  uVar5 = *(undefined4 *)(param_2 + 0x17);
  uVar7 = *(undefined4 *)((int)param_2 + 0xbc);
  *param_1 = *(undefined4 *)(param_2 + 0x16);
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar7;
  uVar4 = *(undefined4 *)((int)param_2 + 0xc4);
  param_1[4] = *(undefined4 *)(param_2 + 0x18);
  param_1[5] = uVar4;
  uVar4 = *(undefined4 *)((int)param_2 + 0xd4);
  uVar5 = *(undefined4 *)(param_2 + 0x1b);
  uVar7 = *(undefined4 *)((int)param_2 + 0xdc);
  param_1[8] = *(undefined4 *)(param_2 + 0x1a);
  param_1[9] = uVar4;
  param_1[10] = uVar5;
  param_1[0xb] = uVar7;
  uVar4 = *(undefined4 *)((int)param_2 + 0xe4);
  uVar5 = *(undefined4 *)(param_2 + 0x1d);
  uVar7 = *(undefined4 *)((int)param_2 + 0xec);
  param_1[0xc] = *(undefined4 *)(param_2 + 0x1c);
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar5;
  param_1[0xf] = uVar7;
  return param_1;
}

