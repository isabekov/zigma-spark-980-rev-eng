// rea decompile_all
// name: FUN_002de134
// address: 0x2de134
// body: available
// range: 0x2de134-0x2de213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002de134(int param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  uint *local_8c [27];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_d4,"");
    FUN_002d9d18(local_bc,"cvGraphAddVtx");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(local_8c,0xffffffe5,local_d4,local_bc,local_a4,0xa35);
    FUN_002c01e0(local_8c);
    FUN_002bfaa0(local_8c);
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_d4[0] == auStack_cc) goto LAB_002de142;
    operator_delete(local_d4[0]);
    local_8c[0] = puRam00000038;
    if (puRam00000038 == (uint *)0x0) goto LAB_002de1fc;
LAB_002de14a:
    iVar2 = *(int *)(param_1 + 0x3c);
    uVar3 = *local_8c[0] & 0x3ffffff;
    *(uint *)(param_1 + 0x38) = local_8c[0][1];
    *local_8c[0] = uVar3;
    *(int *)(param_1 + 0x3c) = iVar2 + 1;
  }
  else {
LAB_002de142:
    local_8c[0] = *(uint **)(param_1 + 0x38);
    if (local_8c[0] != (uint *)0x0) goto LAB_002de14a;
LAB_002de1fc:
    FUN_002dddb0(param_1,local_8c[0],local_8c);
    if (local_8c[0] == (uint *)0x0) {
      uVar3 = 0xffffffff;
      goto LAB_002de176;
    }
    uVar3 = *local_8c[0];
  }
  puVar1 = local_8c[0];
  if (param_2 != 0) {
    memcpy(local_8c[0] + 2,(void *)(param_2 + 8),*(int *)(param_1 + 0x1c) - 8);
  }
  puVar1[1] = 0;
  local_8c[0] = puVar1;
LAB_002de176:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_8c[0];
  }
  return uVar3;
}

