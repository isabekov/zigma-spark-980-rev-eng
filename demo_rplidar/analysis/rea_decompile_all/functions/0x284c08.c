// rea decompile_all
// name: FUN_00284c08
// address: 0x284c08
// body: available
// range: 0x284c08-0x284d5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00284c08(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  int local_a8;
  undefined1 auStack_a4 [16];
  int local_94;
  int local_90;
  
  uVar1 = param_1[1];
  if ((2 < (int)uVar1) || (*(int *)param_1[0xb] == 0)) {
    FUN_00282598(local_dc,"dims <= 2 && step[0] > 0");
    FUN_00282598(local_c4,"adjustROI");
    FUN_00282598(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,&local_ac,0x2d5);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac != auStack_a4) {
      operator_delete(local_ac);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    uVar1 = param_1[1];
  }
  iVar5 = 0;
  local_ac = (undefined1 *)0x0;
  local_a8 = 0;
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    uVar2 = uVar1 + 0x40000000;
  }
  local_94 = 0;
  if (0 < (int)uVar1) {
    uVar2 = uVar2 - 1;
  }
  local_90 = 0;
  if (0 < (int)uVar1) {
    iVar5 = *(int *)(param_1[0xb] + uVar2 * 4);
  }
  FUN_00284a24(param_1,&local_ac,&local_94);
  uVar2 = local_94 - param_4 & ~(local_94 - param_4 >> 0x1f);
  uVar1 = local_90 - param_2 & ~(local_90 - param_2 >> 0x1f);
  param_3 = param_3 + param_1[2] + local_90;
  param_5 = param_1[3] + local_94 + param_5;
  if ((int)local_ac < param_5) {
    uVar6 = (int)local_ac - uVar2;
  }
  else {
    uVar6 = param_5 - uVar2;
  }
  puVar4 = (uint *)param_1[10];
  param_1[3] = uVar6;
  if (local_a8 < param_3) {
    uVar6 = local_a8 - uVar1;
  }
  else {
    uVar6 = param_3 - uVar1;
  }
  param_1[4] = param_1[4] + param_1[0xc] * (uVar1 - local_90) + iVar5 * (uVar2 - local_94);
  param_1[2] = uVar6;
  *puVar4 = uVar6;
  piVar3 = (int *)param_1[0xb];
  puVar4[1] = param_1[3];
  if ((param_1[3] * iVar5 == *piVar3) || (param_1[2] == 1)) {
    *param_1 = *param_1 | 0x4000;
    return param_1;
  }
  *param_1 = *param_1 & 0xffffbfff;
  return param_1;
}

