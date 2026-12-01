// rea decompile_all
// name: FUN_002ffa78
// address: 0x2ffa78
// body: available
// range: 0x2ffa78-0x2ffc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ffa78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_2e4;
  int local_2e0;
  int *local_2dc;
  int local_2d8;
  int local_2d4 [4];
  int *local_2c4;
  int local_2c0;
  int local_2bc [4];
  int *local_2ac;
  int local_2a8;
  int local_2a4 [4];
  int local_294 [27];
  int local_228;
  uint local_224;
  
  iVar1 = FUN_002ff638(param_1,&local_228);
  if ((iVar1 != 1) || (4 < local_228)) {
    local_294[0] = 0x21;
    local_2dc = local_2d4;
    local_2dc = (int *)std::__cxx11::string::_M_create((uint *)&local_2dc,(uint)local_294);
    local_2d4[0] = local_294[0];
    piVar4 = local_2dc;
    piVar6 = (int *)"Too complex format for the matrix";
    do {
      piVar5 = piVar4 + 4;
      iVar1 = piVar6[1];
      iVar2 = piVar6[2];
      iVar3 = piVar6[3];
      bVar7 = piVar6 != (int *)0x40d260;
      *piVar4 = *piVar6;
      piVar4[1] = iVar1;
      piVar4[2] = iVar2;
      piVar4[3] = iVar3;
      piVar4 = piVar5;
      piVar6 = piVar6 + 4;
    } while (bVar7);
    *(char *)piVar5 = 'x';
    local_2d8 = local_294[0];
    *(char *)((int)local_2dc + local_294[0]) = '\0';
    local_2e4 = 0x15;
    local_2c4 = local_2bc;
    local_2c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_2c4,(uint)&local_2e4);
    local_2bc[0] = local_2e4;
    *local_2c4 = 0x44766369;
    local_2c4[1] = 0x646f6365;
    local_2c4[3] = 0x46656c70;
    *(char *)(local_2c4 + 5) = 't';
    local_2c0 = local_2e4;
    local_2c4[2] = 0x6d695365;
    local_2c4[4] = 0x616d726f;
    *(char *)((int)local_2c4 + local_2e4) = '\0';
    local_2e0 = 0x66;
    local_2ac = local_2a4;
    local_2ac = (int *)std::__cxx11::string::_M_create((uint *)&local_2ac,(uint)&local_2e0);
    local_2a4[0] = local_2e0;
    memcpy(local_2ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
           ,0x66);
    local_2a8 = local_2e0;
    *(undefined1 *)((int)local_2ac + local_2e0) = 0;
    FUN_002bfcc8(local_294,0xfffffffe,&local_2dc,&local_2c4,&local_2ac,0xc2d);
    FUN_002c01e0(local_294);
    FUN_002bfaa0(local_294);
    if (local_2ac != local_2a4) {
      operator_delete(local_2ac);
    }
    if (local_2c4 != local_2bc) {
      operator_delete(local_2c4);
    }
    if (local_2dc != local_2d4) {
      operator_delete(local_2dc);
    }
  }
  return (local_224 & 7) + (local_228 + -1) * 8;
}

