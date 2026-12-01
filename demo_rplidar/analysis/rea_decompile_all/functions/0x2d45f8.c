// rea decompile_all
// name: FUN_002d45f8
// address: 0x2d45f8
// body: available
// range: 0x2d45f8-0x2d4791 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d45f8(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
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
  undefined4 local_94 [28];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_002d31f4(&local_dc,"");
    FUN_002d31f4(&local_c4,"cvReleaseSparseMat");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xfffffff7,&local_dc,&local_c4,&local_ac,0x246);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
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
  puVar2 = (uint *)*param_1;
  if (puVar2 != (uint *)0x0) {
    if ((*puVar2 & 0xffff0000) != 0x42440000) {
      local_e4 = 0x12;
      local_d8 = 0;
      local_d4[0] = 0;
      local_dc = local_d4;
      local_c4 = local_bc;
      local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
      local_bc[0] = local_e4;
      *local_c4 = 0x65527663;
      local_c4[2] = 0x61705365;
      *(undefined2 *)(local_c4 + 4) = 0x7461;
      local_c4[3] = 0x4d657372;
      local_c4[1] = 0x7361656c;
      local_c0 = local_e4;
      *(char *)((int)local_c4 + local_e4) = '\0';
      local_e0 = 0x60;
      local_ac = local_a4;
      local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
      local_a4[0] = local_e0;
      memcpy(local_ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
             ,0x60);
      local_a8 = local_e0;
      *(undefined1 *)((int)local_ac + local_e0) = 0;
      FUN_002bfcc8(local_94,0xffffff32,&local_dc,&local_c4,&local_ac,0x24d);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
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
    uVar1 = puVar2[4];
    *param_1 = 0;
    local_94[0] = *(undefined4 *)(uVar1 + 0x2c);
    FUN_002defc4(local_94);
    thunk_FUN_0027f94c(puVar2[5]);
    puVar2[5] = 0;
    thunk_FUN_0027f94c(puVar2);
  }
  return;
}

