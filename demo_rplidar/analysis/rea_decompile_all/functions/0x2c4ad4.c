// rea decompile_all
// name: FUN_002c4ad4
// address: 0x2c4ad4
// body: available
// range: 0x2c4ad4-0x2c4bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4ad4(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined4 local_90;
  
  iVar2 = 0;
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_3;
  }
  if ((param_2 == (undefined4 *)0x0 || param_3 == 0) || iVar2 < 0) {
    return;
  }
  if (param_5 < 0) {
    FUN_002c08e4(&local_ac,"0 <= shift && shift <= XY_SHIFT && thickness >= 0");
    FUN_002c08e4(local_c4,"PolyLine");
    FUN_002c08e4(local_dc,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,&local_ac,local_c4,local_dc,0x669);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_ac != auStack_a4) {
      operator_delete(local_ac);
      local_94 = (undefined1 *)*param_2;
      local_90 = param_2[1];
      goto joined_r0x002c4bc8;
    }
  }
  local_94 = (undefined1 *)*param_2;
  local_90 = param_2[1];
joined_r0x002c4bc8:
  if (param_3 != 1) {
    uVar1 = 3;
    iVar2 = 1;
    do {
      puVar4 = (undefined1 *)param_2[2];
      iVar2 = iVar2 + 1;
      uVar3 = param_2[3];
      param_2 = param_2 + 2;
      local_ac = puVar4;
      local_a8 = uVar3;
      FUN_002c4d60(param_1,&local_94,&local_ac,param_4,param_5,param_6,uVar1,0x10);
      uVar1 = 2;
      local_90 = uVar3;
      local_94 = puVar4;
    } while (param_3 != iVar2);
  }
  return;
}

