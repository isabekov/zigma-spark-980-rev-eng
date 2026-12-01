// rea decompile_all
// name: FUN_002dd600
// address: 0x2dd600
// body: available
// range: 0x2dd600-0x2dd763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002dd600(int *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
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
  
  if (param_1 == (int *)0x0 || (param_3 == (uint *)0x0 || param_2 == (uint *)0x0)) {
    local_e4 = 0x14;
    local_d8 = 0;
    local_d4[0] = 0;
    local_dc = local_d4;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    local_c4[3] = 0x42656764;
    *local_c4 = 0x69467663;
    local_c4[1] = 0x7247646e;
    local_c4[4] = 0x72745079;
    local_c4[2] = 0x45687061;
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
    FUN_002bfcc8(auStack_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0xa8a);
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
  if (param_2 == param_3) {
    uVar1 = 0;
  }
  else {
    puVar4 = param_2;
    if (-1 < *param_1 << 0x11) {
      if ((*param_3 & 0x3ffffff) < (*param_2 & 0x3ffffff)) {
        puVar4 = param_3;
        param_3 = param_2;
      }
      else {
      }
    }
    uVar1 = puVar4[1];
    if (uVar1 != 0) {
      puVar2 = *(uint **)(uVar1 + 0x14);
      iVar3 = (int)puVar4 - (int)puVar2;
      while ((param_3 != puVar2 && (uVar1 = *(uint *)(uVar1 + ((iVar3 == 0) + 2) * 4), uVar1 != 0)))
      {
        puVar2 = *(uint **)(uVar1 + 0x14);
        iVar3 = (int)puVar2 - (int)puVar4;
      }
    }
  }
  return uVar1;
}

