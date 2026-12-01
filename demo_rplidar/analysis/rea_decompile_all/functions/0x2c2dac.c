// rea decompile_all
// name: FUN_002c2dac
// address: 0x2c2dac
// body: available
// range: 0x2c2dac-0x2c2fb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_002c2dac(int *param_1,int param_2,uint *param_3,uint *param_4,int param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined4 local_94;
  undefined4 local_90;
  
  param_1[5] = -1;
  if ((param_5 - 4U & 0xfffffffb) != 0) {
    FUN_002c08e4(local_dc,"connectivity == 8 || connectivity == 4");
    FUN_002c08e4(local_c4,"LineIterator");
    FUN_002c08e4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x9c);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  uVar5 = *param_3;
  if ((uVar5 < *(uint *)(param_2 + 0xc)) && (uVar11 = *param_4, uVar11 < *(uint *)(param_2 + 0xc)))
  {
    uVar10 = param_3[1];
    if ((uVar10 < *(uint *)(param_2 + 8)) && (uVar8 = param_4[1], uVar8 < *(uint *)(param_2 + 8)))
    goto LAB_002c2e0a;
  }
  local_90 = **(undefined4 **)(param_2 + 0x28);
  local_94 = (*(undefined4 **)(param_2 + 0x28))[1];
  iVar1 = FUN_002c13b4(&local_94,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[4] = 0;
    *param_1 = iVar1;
    return param_1;
  }
  uVar11 = *param_4;
  uVar8 = param_4[1];
  uVar5 = *param_3;
  uVar10 = param_3[1];
LAB_002c2e0a:
  uVar9 = *(uint *)(param_2 + 0x30);
  if (*(int *)(param_2 + 4) < 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(*(int *)(param_2 + 0x2c) + (*(int *)(param_2 + 4) + 0x3fffffff) * 4);
  }
  uVar2 = uVar11 - uVar5;
  uVar3 = (int)uVar2 >> 0x1f;
  iVar1 = -uVar3;
  uVar4 = uVar8 - uVar10;
  if (param_6 == '\0') {
    uVar11 = iVar1 + (uVar3 ^ uVar7);
  }
  else {
    if ((int)uVar2 < 0) {
      uVar10 = uVar8;
      uVar5 = uVar11;
    }
    uVar4 = (uVar4 ^ uVar3) + iVar1;
    *param_3 = uVar5;
    param_3[1] = uVar10;
    uVar11 = uVar7;
  }
  uVar3 = (uVar2 ^ uVar3) + iVar1;
  uVar8 = (int)uVar4 >> 0x1f;
  iVar1 = *(int *)(param_2 + 0x10);
  uVar2 = (uVar4 ^ uVar8) + -uVar8;
  uVar4 = (uVar8 ^ uVar9) + -uVar8;
  uVar8 = 0xffffffff;
  if ((int)uVar2 <= (int)uVar3) {
    uVar8 = 0;
  }
  *param_1 = uVar9 * uVar10 + uVar5 * uVar7 + iVar1;
  uVar3 = uVar2 & uVar8 ^ uVar3;
  uVar11 = uVar4 & uVar8 ^ uVar11;
  uVar2 = uVar3 & uVar8 ^ uVar2;
  uVar4 = uVar11 & uVar8 ^ uVar4;
  uVar3 = uVar2 & uVar8 ^ uVar3;
  uVar11 = uVar8 & uVar4 ^ uVar11;
  if (param_5 == 8) {
    param_1[9] = uVar4;
    param_1[8] = uVar11;
    param_1[4] = uVar3 + uVar2 * -2;
    param_1[6] = uVar2 * -2;
    param_1[7] = uVar3 << 1;
    param_1[5] = uVar3 + 1;
  }
  else {
    param_1[8] = uVar11;
    param_1[9] = uVar4 - uVar11;
    param_1[7] = uVar2 * 2 + uVar3 * 2;
    param_1[6] = uVar2 * -2;
    param_1[5] = uVar2 + uVar3 + 1;
    param_1[4] = 0;
  }
  iVar6 = *(int *)(param_2 + 0x30);
  param_1[1] = iVar1;
  param_1[3] = uVar7;
  param_1[2] = iVar6;
  return param_1;
}

