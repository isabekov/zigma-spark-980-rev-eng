// rea decompile_all
// name: FUN_0028ac18
// address: 0x28ac18
// body: available
// range: 0x28ac18-0x28adf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0028ac18(uint *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int local_e0;
  char *local_dc;
  undefined4 local_d8;
  char local_d4 [16];
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  uVar8 = param_2[1];
  if (2 < (int)uVar8) {
    local_e0 = 0x61;
    local_bc = 0x67616964;
    builtin_strncpy(local_d4,"dims <= 2",10);
    local_b8 = 0;
    local_d8 = 9;
    local_c0 = 4;
    local_dc = local_d4;
    local_c4 = &local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
           ,0x61);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x195);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
    uVar8 = param_2[1];
  }
  piVar5 = (int *)param_2[5];
  uVar2 = param_2[6];
  *param_1 = *param_2;
  uVar3 = param_2[2];
  param_1[1] = uVar8;
  uVar8 = param_2[3];
  param_1[2] = uVar3;
  param_1[3] = uVar8;
  uVar3 = param_2[4];
  param_1[6] = uVar2;
  uVar8 = param_2[8];
  param_1[4] = uVar3;
  uVar2 = param_2[7];
  param_1[5] = (uint)piVar5;
  param_1[8] = uVar8;
  param_1[7] = uVar2;
  uVar8 = param_2[9];
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  param_1[9] = uVar8;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((int)param_2[1] < 3) {
    piVar6 = (int *)param_2[0xb];
    piVar5 = (int *)param_1[0xb];
    *piVar5 = *piVar6;
    piVar5[1] = piVar6[1];
  }
  else {
    param_1[1] = 0;
    FUN_00288510(param_1,param_2);
    piVar5 = (int *)param_1[0xb];
  }
  if ((int)param_2[1] < 1) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2[0xb] + (param_2[1] + 0x3fffffff) * 4);
  }
  if (param_3 < 0) {
    uVar8 = param_2[3];
    if ((int)(param_2[2] + param_3) <= (int)param_2[3]) {
      uVar8 = param_2[2] + param_3;
    }
    param_1[4] = param_1[4] - *(int *)param_2[0xb] * param_3;
  }
  else {
    uVar8 = param_2[3] - param_3;
    if ((int)param_2[2] <= (int)(param_2[3] - param_3)) {
      uVar8 = param_2[2];
    }
    param_1[4] = iVar4 * param_3 + param_1[4];
  }
  puVar7 = (uint *)param_1[10];
  param_1[2] = uVar8;
  if ((int)uVar8 < 2) {
    iVar4 = 0;
  }
  *puVar7 = uVar8;
  param_1[3] = 1;
  puVar7[1] = 1;
  *piVar5 = iVar4 + *piVar5;
  piVar5 = (int *)param_2[10];
  if ((int)param_1[2] < 2) {
    uVar8 = *param_1 | 0x4000;
  }
  else {
    uVar8 = *param_1 & 0xffffbfff;
  }
  *param_1 = uVar8;
  if (*piVar5 != 1 || piVar5[1] != 1) {
    *param_1 = uVar8 | 0x8000;
  }
  return param_1;
}

