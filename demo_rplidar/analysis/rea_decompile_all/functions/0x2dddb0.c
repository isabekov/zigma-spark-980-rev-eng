// rea decompile_all
// name: FUN_002dddb0
// address: 0x2dddb0
// body: available
// range: 0x2dddb0-0x2ddebd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002dddb0(int param_1,void *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *__dest;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [108];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_d4,"");
    FUN_002d9d18(local_bc,"cvSetAdd");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d4,local_bc,local_a4,0x9c5);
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
  __dest = *(uint **)(param_1 + 0x38);
  if (__dest == (uint *)0x0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar5 = *(uint *)(param_1 + 0x18);
    FUN_002ddb48(param_1);
    __dest = *(uint **)(param_1 + 0x24);
    puVar7 = *(uint **)(param_1 + 0x20);
    *(uint **)(param_1 + 0x38) = __dest;
    if (puVar7 < (uint *)((int)__dest + iVar3)) {
      puVar6 = __dest;
    }
    else {
      puVar2 = __dest;
      puVar1 = (uint *)((int)__dest + iVar3);
      do {
        puVar6 = puVar1;
        puVar2[1] = (uint)puVar6;
        *puVar2 = uVar5 | 0x80000000;
        uVar5 = uVar5 + 1;
        puVar2 = (uint *)((int)puVar2 + iVar3);
        puVar1 = (uint *)((int)puVar6 + iVar3);
      } while ((uint *)((int)puVar6 + iVar3) <= puVar7);
    }
    piVar4 = *(int **)(param_1 + 0x34);
    *(undefined4 *)((int)puVar6 + (4 - iVar3)) = 0;
    *(uint *)(*piVar4 + 0xc) = *(int *)(*piVar4 + 0xc) + (uVar5 - *(int *)(param_1 + 0x18));
    *(uint *)(param_1 + 0x18) = uVar5;
    *(uint **)(param_1 + 0x24) = puVar7;
  }
  uVar5 = *__dest;
  *(uint *)(param_1 + 0x38) = __dest[1];
  if (param_2 != (void *)0x0) {
    __dest = memcpy(__dest,param_2,*(size_t *)(param_1 + 0x1c));
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  *__dest = uVar5 & 0x3ffffff;
  *(int *)(param_1 + 0x3c) = iVar3 + 1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = __dest;
  }
  return uVar5 & 0x3ffffff;
}

