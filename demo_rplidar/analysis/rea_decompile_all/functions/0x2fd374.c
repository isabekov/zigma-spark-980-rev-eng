// rea decompile_all
// name: FUN_002fd374
// address: 0x2fd374
// body: available
// range: 0x2fd374-0x2fd521 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd374(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_e8;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (param_1 == (int *)0x0) {
    local_e8 = 0xffffffe5;
  }
  else {
    if (*param_1 == 0x4c4d4159) goto LAB_002fd494;
    local_e8 = 0xfffffffb;
  }
  local_94[0] = 0x1f;
  local_dc = local_d4;
  local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
  local_d4[0] = local_94[0];
  *local_dc = 0x61766e49;
  local_dc[1] = 0x2064696c;
  local_dc[2] = 0x6e696f70;
  local_dc[3] = 0x20726574;
  local_dc[4] = 0x66206f74;
  local_dc[5] = 0x20656c69;
  local_dc[6] = 0x726f7473;
  *(undefined2 *)(local_dc + 7) = 0x6761;
  *(char *)((int)local_dc + 0x1e) = 'e';
  local_d8 = local_94[0];
  *(char *)((int)local_dc + local_94[0]) = '\0';
  builtin_strncpy(local_bc,"cvWriteString",0xe);
  local_e0 = 0x66;
  local_c0 = 0xd;
  local_c4 = local_bc;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
         ,0x66);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(local_94,local_e8,&local_dc,&local_c4,&local_ac,0xbb5);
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
LAB_002fd494:
  if (param_1[2] == 0) {
    FUN_002f8620(&local_dc,"The file storage is opened for reading");
    FUN_002f8620(&local_c4,"cvWriteString");
    FUN_002f8620(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_94,0xfffffffe,&local_dc,&local_c4,&local_ac,0xbb5);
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
  (*(code *)param_1[0x3d])(param_1,param_2,param_3,param_4);
  return;
}

