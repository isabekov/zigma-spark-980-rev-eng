// rea decompile_all
// name: FUN_0028c29c
// address: 0x28c29c
// body: available
// range: 0x28c29c-0x28c35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028c29c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [108];
  
  iVar3 = *(int *)param_1[10];
  if (iVar3 != param_2) {
    if (param_2 < 0) {
      FUN_00282598(local_d4,"(int)nelems >= 0");
      FUN_00282598(local_bc,"resize");
      FUN_00282598(local_a4,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(auStack_8c,0xffffff29,local_d4,local_bc,local_a4,0x25d);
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
    if ((*param_1 << 0x10 < 0) ||
       (piVar2 = (int *)param_1[0xb], (uint)param_1[8] < (uint)(*piVar2 * param_2 + param_1[4]))) {
      FUN_0028c01c(param_1,param_2);
      piVar2 = (int *)param_1[0xb];
    }
    iVar1 = param_1[7];
    *(int *)param_1[10] = param_2;
    param_1[7] = *piVar2 * (param_2 - iVar3) + iVar1;
  }
  return;
}

