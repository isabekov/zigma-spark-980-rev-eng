// rea decompile_all
// name: FUN_002de618
// address: 0x2de618
// body: available
// range: 0x2de618-0x2de713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de618(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_dc;
  int local_d8;
  undefined1 *local_d4;
  undefined4 local_d0;
  undefined1 local_cc [16];
  int *local_bc;
  int local_b8;
  int local_b4 [4];
  int *local_a4;
  int local_a0;
  int local_9c [4];
  undefined1 auStack_8c [108];
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 4), iVar3 == 0)) {
    local_dc = 0x10;
    local_d0 = 0;
    local_cc[0] = 0;
    local_d4 = local_cc;
    local_bc = local_b4;
    local_bc = (int *)std::__cxx11::string::_M_create((uint *)&local_bc,(uint)&local_dc);
    local_b4[0] = local_dc;
    *local_bc = 0x72437663;
    local_bc[1] = 0x65746165;
    local_bc[3] = 0x6b636f6c;
    local_bc[2] = 0x42716553;
    local_b8 = local_dc;
    *(char *)((int)local_bc + local_dc) = '\0';
    local_d8 = 0x66;
    local_a4 = local_9c;
    local_a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_a4,(uint)&local_d8);
    local_9c[0] = local_d8;
    memcpy(local_a4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
           ,0x66);
    local_a0 = local_d8;
    *(undefined1 *)((int)local_a4 + local_d8) = 0;
    FUN_002bfcc8(auStack_8c,0xffffffe5,&local_d4,&local_bc,&local_a4,0x38a);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a4 != local_9c) {
      operator_delete(local_a4);
    }
    if (local_bc != local_b4) {
      operator_delete(local_bc);
    }
    if (local_d4 != local_cc) {
      operator_delete(local_d4);
    }
    iVar3 = *(int *)(param_1 + 4);
  }
  FUN_002db0ec(param_1);
  FUN_002ddb48(iVar3);
  uVar1 = *(undefined4 *)(iVar3 + 0x20);
  uVar2 = **(undefined4 **)(iVar3 + 0x34);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}

