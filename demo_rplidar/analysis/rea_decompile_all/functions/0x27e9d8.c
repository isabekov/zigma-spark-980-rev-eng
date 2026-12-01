// rea decompile_all
// name: FUN_0027e9d8
// address: 0x27e9d8
// body: available
// range: 0x27e9d8-0x27ec69 inclusive
// range: 0x27ec78-0x27ed07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027e9d8(uint *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  double in_d0;
  double in_d1;
  uint *local_150;
  uint *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140 [20];
  undefined1 *local_12c;
  undefined4 local_128;
  undefined1 auStack_124 [16];
  uint *local_114;
  uint *local_110;
  uint local_10c [4];
  undefined1 *local_fc;
  uint local_f8;
  undefined1 auStack_f4 [8];
  uint local_ec;
  int local_e8;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  int *local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint *local_b4;
  int *local_b0;
  int local_ac;
  int local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_94;
  undefined4 local_74;
  
  if (2.220446049250313e-16 <= ABS(in_d0 - 1.0)) {
    iVar8 = 0;
  }
  else if (ABS(in_d1) < 2.220446049250313e-16) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  if ((int)param_3 < 0) {
    iVar5 = (**(code **)(*param_2 + 0x34))(param_2);
    if (iVar5 == 0) {
      local_dc = *param_1;
      uVar7 = local_dc & 0xfff;
    }
    else {
      uVar7 = (**(code **)(*param_2 + 0x20))(param_2,0xffffffff);
      local_dc = *param_1;
    }
  }
  else {
    local_dc = *param_1;
    uVar7 = local_dc & 0xff8 | param_3 & 7;
  }
  uVar6 = local_dc & 7;
  if ((uVar7 & 7) == uVar6) {
    local_ac = iVar8;
  }
  else {
    local_ac = 0;
  }
  if (local_ac != 0) {
    FUN_0029c588(param_1,param_2);
    return;
  }
  local_d4 = param_1[2];
  local_b4 = &local_d4;
  local_d0 = param_1[3];
  local_cc = param_1[4];
  local_c4 = param_1[6];
  local_c0 = param_1[7];
  local_c8 = (int *)param_1[5];
  local_bc = param_1[8];
  local_d8 = param_1[1];
  local_b8 = param_1[9];
  local_b0 = &local_ac;
  uVar3 = local_d8;
  if (local_c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c8);
      bVar1 = (bool)hasExclusiveAccess(local_c8);
    } while (!bVar1);
    *local_c8 = *local_c8 + 1;
    DataMemoryBarrier(0x1b);
    uVar3 = param_1[1];
  }
  if ((int)uVar3 < 3) {
    local_ac = *(int *)param_1[0xb];
    local_a8 = ((int *)param_1[0xb])[1];
  }
  else {
    local_d8 = 0;
    local_a8 = local_ac;
    FUN_00288510(&local_dc,param_1);
  }
  if (iVar8 == 0) {
    pcVar4 = (code *)FUN_0027d904(uVar6,uVar7 & 7);
  }
  else {
    pcVar4 = (code *)FUN_0027d8e8();
  }
  local_150 = &local_dc;
  iVar8 = ((*param_1 & 0xfff) >> 3) + 1;
  if (pcVar4 == (code *)0x0) {
    FUN_0027d880(&local_12c,"func != 0");
    FUN_0027d880(&local_114,"convertTo");
    FUN_0027d880(&local_fc,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
                );
    FUN_002bfcc8(&local_a4,0xffffff29,&local_12c,&local_114,&local_fc,0x45b);
    FUN_002c01e0(&local_a4);
    FUN_002bfaa0(&local_a4);
    if (local_fc != auStack_f4) {
      operator_delete(local_fc);
    }
    if (local_114 != local_10c) {
      operator_delete(local_114);
    }
    if (local_12c != auStack_124) {
      operator_delete(local_12c);
    }
  }
  if ((int)param_1[1] < 3) {
    local_a0 = *(undefined4 *)param_1[10];
    local_a4 = ((undefined4 *)param_1[10])[1];
    (**(code **)(*param_2 + 0x40))(param_2,&local_a4,uVar7,0xffffffff,0,0);
    (**(code **)*param_2)(&local_a4,param_2,0xffffffff);
    if (((int)((local_a4 & local_dc) << 0x11) < 0) &&
       (lVar2 = (longlong)(int)local_d0 * (longlong)(int)local_d4 * (longlong)iVar8,
       local_fc = (undefined1 *)lVar2, (int)((ulonglong)lVar2 >> 0x20) == (int)local_fc >> 0x1f)) {
      local_f8 = 1;
    }
    else {
      local_fc = (undefined1 *)(local_d0 * iVar8);
      local_f8 = local_d4;
    }
    (*pcVar4)(local_cc,local_ac,0,0,local_94,local_74,&local_fc,local_140);
  }
  else {
    (**(code **)(*param_2 + 0x48))(param_2,param_1[1],param_1[10],uVar7,0xffffffff,0,0);
    (**(code **)*param_2)(&local_a4,param_2,0xffffffff);
    local_114 = local_150;
    local_10c[0] = 0;
    local_110 = &local_a4;
    FUN_0028abf0(&local_fc,&local_114,&local_148,0xffffffff);
    for (uVar7 = 0; uVar7 < local_ec; uVar7 = uVar7 + 1) {
      local_128 = 1;
      local_12c = (undefined1 *)(local_e8 * iVar8);
      (*pcVar4)(local_148,0,0,0,local_144,0,&local_12c,local_140);
      FUN_00282c00(&local_fc);
    }
  }
  local_14c = &local_a4;
  FUN_00050150(local_14c);
  FUN_00050150(local_150);
  return;
}

