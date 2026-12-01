// rea decompile_all
// name: FUN_00353b6c
// address: 0x353b6c
// body: available
// range: 0x353b6c-0x353d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00353b6c(uint *param_1,uint *param_2,uint *param_3,undefined4 *param_4,int *param_5,
                 undefined1 param_6)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *local_ec;
  int local_e8;
  uint local_e4;
  uint local_e0;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if ((param_1[1] != (*param_2 & 0xfff)) || (param_1[2] != (*param_3 & 0xfff))) {
    FUN_00351d30(local_dc,"src.type() == srcType && dst.type() == dstType");
    FUN_00351d30(local_c4,"apply");
    FUN_00351d30(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0x1ba);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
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
  local_e4 = param_4[2];
  local_e0 = param_4[3];
  local_ec = (uint *)*param_4;
  local_e8 = param_4[1];
  if ((local_e8 == 0 && local_ec == (uint *)0x0) &&
      (local_e0 == 0xffffffff && local_e4 == 0xffffffff)) {
    local_e4 = param_2[3];
    local_e0 = param_2[2];
    local_ec = (uint *)0x0;
    local_e8 = 0;
  }
  if (local_e0 * local_e4 != 0) {
    if ((((*param_5 < 0) || (param_5[1] < 0)) || ((int)param_3[3] < (int)(local_e4 + *param_5))) ||
       ((int)param_3[2] < (int)(local_e0 + param_5[1]))) {
      FUN_00351d30(local_dc,
                   "dstOfs.x >= 0 && dstOfs.y >= 0 && dstOfs.x + srcRoi.width <= dst.cols && dstOfs.y + srcRoi.height <= dst.rows"
                  );
      FUN_00351d30(local_c4,"apply");
      FUN_00351d30(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0x1c5);
      FUN_002c01e0(auStack_94);
      FUN_002bfaa0(auStack_94);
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
    iVar4 = (**(code **)(*param_1 + 0xc))(param_1,param_2,&local_ec,param_6,0xffffffff);
    uVar5 = param_2[1];
    uVar8 = *param_1;
    puVar2 = param_2 + 0xc;
    puVar3 = param_2 + 4;
    puVar1 = (undefined4 *)(uVar8 + 0x10);
    uVar6 = uVar5;
    if (0 < (int)uVar5) {
      uVar8 = param_2[0xb];
      uVar6 = uVar5 + 0x3fffffff;
      param_2 = local_ec;
    }
    if ((int)uVar5 < 1) {
      param_2 = (uint *)0x0;
    }
    if (0 < (int)uVar5) {
      param_2 = (uint *)(*(int *)(uVar8 + uVar6 * 4) * (int)param_2);
    }
    uVar8 = param_3[1];
    uVar6 = uVar8;
    if (0 < (int)uVar8) {
      uVar6 = uVar8 + 0x40000000;
    }
    if ((int)uVar8 < 1) {
      iVar7 = 0;
    }
    else {
      iVar7 = uVar6 - 1;
    }
    if (0 < (int)uVar8) {
      iVar7 = *(int *)(param_3[0xb] + iVar7 * 4) * *param_5;
    }
    (*(code *)*puVar1)(param_1,(int)param_2 + *puVar3 + *puVar2 * iVar4,*puVar2,
                       param_1[0x26] - param_1[0x24],param_5[1] * param_3[0xc] + iVar7 + param_3[4],
                       param_3[0xc]);
  }
  return;
}

