// rea decompile_all
// name: FUN_00359b5c
// address: 0x359b5c
// body: available
// range: 0x359b5c-0x359cb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00359b5c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_dc;
  int local_d8;
  undefined1 *local_d4;
  undefined4 *local_d0;
  undefined1 local_cc [16];
  int *local_bc;
  int local_b8;
  int local_b4 [4];
  int *local_a4;
  int local_a0;
  int local_9c [4];
  int local_8c;
  int local_88;
  
  if (param_1 == (undefined4 *)0x0) {
    local_dc = 0x11;
    local_cc[0] = 0;
    local_d4 = local_cc;
    local_d0 = param_1;
    local_bc = local_b4;
    local_bc = (int *)std::__cxx11::string::_M_create((uint *)&local_bc,(uint)&local_dc);
    local_b4[0] = local_dc;
    *local_bc = 0x6e457663;
    local_bc[1] = 0x6e694664;
    local_bc[3] = 0x72756f74;
    *(char *)(local_bc + 4) = 's';
    local_bc[2] = 0x6e6f4364;
    local_b8 = local_dc;
    *(char *)((int)local_bc + local_dc) = '\0';
    local_d8 = 0x66;
    local_a4 = local_9c;
    local_a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_a4,(uint)&local_d8);
    local_9c[0] = local_d8;
    memcpy(local_a4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_a0 = local_d8;
    *(undefined1 *)((int)local_a4 + local_d8) = 0;
    FUN_002bfcc8(&local_8c,0xffffffe5,&local_d4,&local_bc,&local_a4,0x4ea);
    FUN_002c01e0(&local_8c);
    FUN_002bfaa0(&local_8c);
    if (local_a4 != local_9c) {
      operator_delete(local_a4);
    }
    if (local_bc != local_b4) {
      operator_delete(local_bc);
    }
    if (local_d4 != local_cc) {
      operator_delete(local_d4);
    }
  }
  piVar1 = (int *)*param_1;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[0x16];
    if (iVar2 != 0) {
      if (piVar1[0x3e] != 0) {
        FUN_002da154(piVar1[1],&local_8c);
        if (local_8c == piVar1[8]) {
          if (local_88 == piVar1[9]) {
            FUN_002da288(piVar1[1],piVar1 + 6);
          }
        }
        piVar1[0x3e] = 0;
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_002dd79c(*(int *)(iVar2 + 0xc),*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),piVar1 + 0x2d)
        ;
      }
      piVar1[0x16] = 0;
    }
    if (*piVar1 != piVar1[1]) {
      FUN_002defc4(piVar1);
    }
    if (piVar1[2] != 0) {
      FUN_002defc4(piVar1 + 2);
    }
    iVar2 = piVar1[0x32];
    thunk_FUN_0027f94c(*param_1);
    *param_1 = 0;
  }
  return iVar2;
}

