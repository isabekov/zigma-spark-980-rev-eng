// rea decompile_all
// name: FUN_0027f95c
// address: 0x27f95c
// body: available
// range: 0x27f95c-0x27fa4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0027f95c(int param_1)

{
  void *pvVar1;
  uint uVar2;
  int local_dc;
  int local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [4];
  int *local_bc;
  int local_b8;
  int local_b4 [4];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  pvVar1 = malloc(param_1 + 0x14);
  if (pvVar1 == (void *)0x0) {
    FUN_002bfb84(local_a4,"Failed to allocate %lu bytes",param_1);
    local_dc = 0x10;
    local_bc = local_b4;
    local_bc = (int *)std::__cxx11::string::_M_create((uint *)&local_bc,(uint)&local_dc);
    local_b4[0] = local_dc;
    *local_bc = 0x4f74754f;
    local_bc[1] = 0x6d654d66;
    local_bc[3] = 0x726f7272;
    local_bc[2] = 0x4579726f;
    local_b8 = local_dc;
    *(char *)((int)local_bc + local_dc) = '\0';
    local_d8 = 0x60;
    local_d4 = local_cc;
    local_d4 = (int *)std::__cxx11::string::_M_create((uint *)&local_d4,(uint)&local_d8);
    local_cc[0] = local_d8;
    memcpy(local_d4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/alloc.cpp"
           ,0x60);
    local_d0 = local_d8;
    *(undefined1 *)((int)local_d4 + local_d8) = 0;
    FUN_002bfcc8(auStack_8c,0xfffffffc,local_a4,&local_bc,&local_d4,0x34);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_d4 != local_cc) {
      operator_delete(local_d4);
    }
    if (local_bc != local_b4) {
      operator_delete(local_bc);
    }
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
    *(void **)(uVar2 - 4) = pvVar1;
  }
  return uVar2;
}

