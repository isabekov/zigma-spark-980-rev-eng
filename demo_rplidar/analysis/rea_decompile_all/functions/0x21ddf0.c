// rea decompile_all
// name: FUN_0021ddf0
// address: 0x21ddf0
// body: available
// range: 0x21ddf0-0x21e01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021ddf0(double *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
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
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  uint local_78;
  int iStack_74;
  int local_6c;
  double local_68;
  double local_60;
  double local_58;
  
  uVar1 = *(uint *)(param_1 + 1);
  iVar2 = *(int *)((int)param_1 + 0xc);
  local_78 = param_3;
  iStack_74 = param_4;
  if ((int)((param_4 - iVar2) - (uint)(param_3 < uVar1)) < 0 !=
      (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar1)))) {
    local_6c = FUN_00211adc(param_1 + 1,&local_78,"time_ <= time");
    if (local_6c != 0) {
      param_1 = &local_68;
      FUN_002524ca(param_1,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/imu_tracker.cc"
                   ,0x27,&local_6c);
      FUN_0024ffcc(param_1);
      FUN_002524ee(param_1);
    }
    uVar1 = *(uint *)(param_1 + 1);
    iVar2 = *(int *)((int)param_1 + 0xc);
  }
  uVar3 = FUN_00201e68(local_78 - uVar1,(iStack_74 - iVar2) - (uint)(local_78 < uVar1));
  local_58 = (double)CONCAT44(extraout_s1,uVar3);
  local_68 = param_1[0xb] * local_58;
  local_60 = param_1[0xc] * local_58;
  local_58 = param_1[0xd] * local_58;
  FUN_0021dd48(&local_a0,&local_68);
  dVar5 = param_1[5];
  dVar7 = param_1[4];
  dVar8 = param_1[7];
  dVar4 = param_1[6];
  dVar6 = (local_88 * dVar5 + dVar8 * local_98 + local_a0 * dVar4) - dVar7 * local_90;
  dVar10 = ((dVar8 * local_88 - dVar7 * local_a0) - dVar5 * local_98) - dVar4 * local_90;
  dVar9 = (local_88 * dVar7 + dVar8 * local_a0 + dVar5 * local_90) - local_98 * dVar4;
  dVar5 = (local_88 * dVar4 + dVar8 * local_90 + dVar7 * local_98) - local_a0 * dVar5;
  dVar4 = dVar6 * dVar6 + dVar9 * dVar9 + dVar10 * dVar10 + dVar5 * dVar5;
  if (0.0 < dVar4) {
    dVar7 = SQRT(dVar4);
    if (dVar4 < 0.0) {
      sqrt(dVar4);
    }
    dVar9 = dVar9 / dVar7;
    dVar6 = dVar6 / dVar7;
    dVar5 = dVar5 / dVar7;
    dVar10 = dVar10 / dVar7;
  }
  dVar11 = param_1[9];
  dVar7 = param_1[10];
  dVar8 = param_1[8];
  local_a0 = -local_a0;
  local_98 = -local_98;
  local_90 = -local_90;
  param_1[4] = dVar9;
  param_1[5] = dVar6;
  param_1[6] = dVar5;
  dVar4 = local_90 * dVar8 - local_a0 * dVar7;
  dVar5 = local_98 * dVar7 - local_90 * dVar11;
  param_1[7] = dVar10;
  dVar6 = local_a0 * dVar11 - local_98 * dVar8;
  *(uint *)(param_1 + 1) = local_78;
  *(int *)((int)param_1 + 0xc) = iStack_74;
  dVar4 = dVar4 + dVar4;
  dVar5 = dVar5 + dVar5;
  dVar6 = dVar6 + dVar6;
  param_1[10] = (local_a0 * dVar4 - local_98 * dVar5) + dVar7 + local_88 * dVar6;
  param_1[9] = (local_90 * dVar5 - local_a0 * dVar6) + dVar11 + local_88 * dVar4;
  param_1[8] = (local_98 * dVar6 - local_90 * dVar4) + dVar8 + local_88 * dVar5;
  return;
}

