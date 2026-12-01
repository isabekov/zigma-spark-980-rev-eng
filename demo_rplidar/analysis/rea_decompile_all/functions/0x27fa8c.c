// rea decompile_all
// name: thunk_FUN_0027f95c
// address: 0x27fa8c
// body: available
// range: 0x27fa8c-0x27fa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint thunk_FUN_0027f95c(int param_1)

{
  void *pvVar1;
  uint uVar2;
  int iStack_dc;
  int iStack_d8;
  int *piStack_d4;
  int iStack_d0;
  int aiStack_cc [4];
  int *piStack_bc;
  int iStack_b8;
  int aiStack_b4 [4];
  undefined1 *apuStack_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  pvVar1 = malloc(param_1 + 0x14);
  if (pvVar1 == (void *)0x0) {
    FUN_002bfb84(apuStack_a4,"Failed to allocate %lu bytes",param_1);
    iStack_dc = 0x10;
    piStack_bc = aiStack_b4;
    piStack_bc = (int *)std::__cxx11::string::_M_create((uint *)&piStack_bc,(uint)&iStack_dc);
    aiStack_b4[0] = iStack_dc;
    *piStack_bc = 0x4f74754f;
    piStack_bc[1] = 0x6d654d66;
    piStack_bc[3] = 0x726f7272;
    piStack_bc[2] = 0x4579726f;
    iStack_b8 = iStack_dc;
    *(char *)((int)piStack_bc + iStack_dc) = '\0';
    iStack_d8 = 0x60;
    piStack_d4 = aiStack_cc;
    piStack_d4 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_d4,(uint)&iStack_d8);
    aiStack_cc[0] = iStack_d8;
    memcpy(piStack_d4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/alloc.cpp"
           ,0x60);
    iStack_d0 = iStack_d8;
    *(undefined1 *)((int)piStack_d4 + iStack_d8) = 0;
    FUN_002bfcc8(auStack_8c,0xfffffffc,apuStack_a4,&piStack_bc,&piStack_d4,0x34);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (piStack_d4 != aiStack_cc) {
      operator_delete(piStack_d4);
    }
    if (piStack_bc != aiStack_b4) {
      operator_delete(piStack_bc);
    }
    if (apuStack_a4[0] != auStack_9c) {
      operator_delete(apuStack_a4[0]);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
    *(void **)(uVar2 - 4) = pvVar1;
  }
  return uVar2;
}

