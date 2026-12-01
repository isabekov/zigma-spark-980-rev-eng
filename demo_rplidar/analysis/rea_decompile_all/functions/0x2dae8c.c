// rea decompile_all
// name: FUN_002dae8c
// address: 0x2dae8c
// body: available
// range: 0x2dae8c-0x2daf9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dae8c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_e4;
  int local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [16];
  int *local_c4;
  int local_c0;
  int local_bc [4];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    local_e4 = 0x12;
    local_d8 = 0;
    local_d4[0] = 0;
    local_dc = local_d4;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    *local_c4 = 0x74537663;
    local_c4[1] = 0x41747261;
    local_c4[3] = 0x536f5464;
    *(undefined2 *)(local_c4 + 4) = 0x7165;
    local_c4[2] = 0x6e657070;
    local_c0 = local_e4;
    *(char *)((int)local_c4 + local_e4) = '\0';
    local_e0 = 0x66;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
           ,0x66);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(auStack_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x32e);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x34);
  *param_2 = 0x18;
  param_2[1] = param_1;
  uVar4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = *puVar3;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  param_2[2] = uVar4;
  param_2[3] = uVar1;
  param_2[5] = uVar2;
  return;
}

