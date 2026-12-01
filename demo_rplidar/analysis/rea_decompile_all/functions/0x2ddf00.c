// rea decompile_all
// name: FUN_002ddf00
// address: 0x2ddf00
// body: available
// range: 0x2ddf00-0x2de0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002ddf00(int *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  uint *local_94 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_002d9d18(local_dc,"graph pointer is NULL");
    FUN_002d9d18(local_c4,"cvGraphAddEdgeByPtr");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,local_dc,local_c4,local_ac,0xac3);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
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
  puVar7 = param_2;
  if (-1 < *param_1 << 0x11) {
    if ((*param_3 & 0x3ffffff) < (*param_2 & 0x3ffffff)) {
      puVar7 = param_3;
      param_3 = param_2;
    }
    else {
    }
  }
  uVar2 = FUN_002dd600(param_1,puVar7,param_3);
  if (uVar2 == 0) {
    if (puVar7 == param_3) {
      if (puVar7 == (uint *)0x0) {
        uVar3 = 0xffffffe5;
      }
      else {
        uVar3 = 0xfffffffb;
      }
      FUN_002d9d18(local_dc,"vertex pointers coinside (or set to NULL)");
      FUN_002d9d18(local_c4,"cvGraphAddEdgeByPtr");
      FUN_002d9d18(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                  );
      FUN_002bfcc8(local_94,uVar3,local_dc,local_c4,local_ac,0xad7);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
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
    iVar4 = param_1[0x10];
    local_94[0] = *(uint **)(iVar4 + 0x38);
    if (local_94[0] == (uint *)0x0) {
      FUN_002dddb0(iVar4,0,local_94);
      iVar4 = param_1[0x10];
    }
    else {
      uVar2 = *local_94[0];
      iVar5 = *(int *)(iVar4 + 0x3c);
      *(uint *)(iVar4 + 0x38) = local_94[0][1];
      *local_94[0] = uVar2 & 0x3ffffff;
      *(int *)(iVar4 + 0x3c) = iVar5 + 1;
    }
    puVar1 = local_94[0];
    uVar2 = puVar7[1];
    uVar6 = param_3[1];
    __n = *(int *)(iVar4 + 0x1c) - 0x18;
    local_94[0][4] = (uint)puVar7;
    local_94[0][5] = (uint)param_3;
    local_94[0][2] = uVar2;
    local_94[0][3] = uVar6;
    param_3[1] = (uint)local_94[0];
    puVar7[1] = (uint)local_94[0];
    if (param_4 == 0) {
      if (0 < (int)__n) {
        memset(local_94[0] + 6,0,__n);
      }
      puVar1[1] = 0x3f800000;
    }
    else {
      if (0 < (int)__n) {
        memcpy(local_94[0] + 6,(void *)(param_4 + 0x18),__n);
      }
      puVar1[1] = *(uint *)(param_4 + 4);
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = (uint)puVar1;
      return 1;
    }
    uVar3 = 1;
  }
  else {
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar2;
    }
    uVar3 = 0;
  }
  return uVar3;
}

