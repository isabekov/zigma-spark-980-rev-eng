// rea decompile_all
// name: FUN_002adaa0
// address: 0x2adaa0
// body: available
// range: 0x2adaa0-0x2adbf5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002adaa0(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint local_d8;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (((param_1[1] == param_2) && (param_1[2] == param_3)) &&
     ((param_4 & 0xfff) == (*param_1 & 0xfff))) {
    if (param_1[4] != 0) {
      return;
    }
  }
  else if (param_1[4] != 0) {
    FUN_002ad080(param_1);
  }
  uVar4 = param_2;
  if (0 < (int)param_2) {
    uVar4 = param_3;
  }
  if ((int)uVar4 < 1) {
    return;
  }
  uVar4 = (param_4 & 0xfff) + 0x42ff0000;
  param_1[1] = param_2;
  *param_1 = uVar4;
  param_1[2] = param_3;
  local_d8 = 0;
  iVar3 = ((param_4 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar4 & 7) << 1) & 3);
  piVar1 = (int *)FUN_002acf6c();
  if (*(code **)(*piVar1 + 0x1c) == FUN_002ad20c + 1) {
    FUN_002acfd0(local_d4,"The library is compiled without CUDA support");
    FUN_002acfd0(local_bc,"mallocPitch");
    FUN_002acfd0(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/dynamicuda/include/opencv2/dynamicuda/dynamicuda.hpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffff28,local_d4,local_bc,local_a4,0x7e);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
  }
  else {
    (**(code **)(*piVar1 + 0x1c))(piVar1,&local_d8,param_1 + 3,param_1[2] * iVar3,param_1[1]);
  }
  if (param_1[1] == 1) {
    uVar4 = param_1[2] * iVar3;
    param_1[3] = uVar4;
  }
  else {
    uVar4 = param_1[3];
    if (param_1[2] * iVar3 != uVar4) goto LAB_002adb94;
  }
  *param_1 = *param_1 | 0x4000;
LAB_002adb94:
  param_1[4] = local_d8;
  param_1[6] = local_d8;
  param_1[7] = local_d8 + uVar4 * param_1[1];
  puVar2 = (undefined4 *)FUN_0027f95c(4);
  param_1[5] = (uint)puVar2;
  *puVar2 = 1;
  return;
}

