// rea decompile_all
// name: FUN_002d98b0
// address: 0x2d98b0
// body: available
// range: 0x2d98b0-0x2d9a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002d98b0(int *param_1)

{
  void *__dest;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [4];
  char acStack_b8 [4];
  char acStack_b4 [4];
  undefined1 local_b0;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0x70)) {
    local_94[0] = 0x10;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    *local_dc = 0x20646142;
    local_dc[1] = 0x67616d69;
    local_dc[2] = 0x65682065;
    local_dc[3] = 0x72656461;
    local_bc[0] = 'c';
    local_bc[1] = 'v';
    local_bc[2] = 'C';
    local_bc[3] = 'l';
    acStack_b8[0] = 'o';
    acStack_b8[1] = 'n';
    acStack_b8[2] = 'e';
    acStack_b8[3] = 'I';
    acStack_b4[0] = 'm';
    acStack_b4[1] = 'a';
    acStack_b4[2] = 'g';
    acStack_b4[3] = 'e';
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_e0 = 0x60;
    local_b0 = 0;
    local_c0 = 0xc;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
           ,0x60);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0xc24);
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
  if (DAT_004e6bf8 == (code *)0x0) {
    __dest = (void *)thunk_FUN_0027f95c(0x70);
    memcpy(__dest,param_1,0x70);
    *(undefined4 *)((int)__dest + 0x30) = 0;
    puVar1 = (undefined4 *)param_1[0xc];
    *(undefined4 *)((int)__dest + 0x6c) = 0;
    *(undefined4 *)((int)__dest + 0x44) = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar5 = *puVar1;
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      uVar6 = puVar1[4];
      if (DAT_004e6bf4 == (code *)0x0) {
        puVar1 = (undefined4 *)thunk_FUN_0027f95c(0x14);
        *puVar1 = uVar5;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1[4] = uVar6;
      }
      else {
        puVar1 = (undefined4 *)(*DAT_004e6bf4)(uVar5);
      }
      *(undefined4 **)((int)__dest + 0x30) = puVar1;
    }
    if (param_1[0x11] != 0) {
      __n = param_1[0x10];
      FUN_002d4c1c(__dest);
      memcpy(*(void **)((int)__dest + 0x44),(void *)param_1[0x11],__n);
      return __dest;
    }
  }
  else {
    __dest = (void *)(*DAT_004e6bf8)(param_1);
  }
  return __dest;
}

