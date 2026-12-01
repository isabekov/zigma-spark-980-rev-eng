// rea decompile_all
// name: FUN_002dd2f0
// address: 0x2dd2f0
// body: available
// range: 0x2dd2f0-0x2dd45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dd2f0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  int local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [16];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  undefined1 auStack_94 [112];
  
  if (param_4 == 0) {
    FUN_002d9d18(&local_dc,"");
    FUN_002d9d18(&local_c4,"cvCreateSet");
    FUN_002d9d18(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x9b0);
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
  bVar4 = SBORROW4(param_3,7);
  iVar1 = param_3 - 7;
  bVar3 = param_3 == 7;
  if (7 < (int)param_3) {
    bVar4 = SBORROW4(param_2,0x3f);
    iVar1 = param_2 + -0x3f;
    bVar3 = param_2 == 0x3f;
  }
  if ((bVar3 || iVar1 < 0 != bVar4) || ((param_3 & 3) != 0)) {
    local_e0 = 0x66;
    local_d8 = 0;
    local_d4[0] = 0;
    builtin_strncpy(local_bc,"cvCreateSet",0xc);
    local_c0 = 0xb;
    local_dc = local_d4;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
           ,0x66);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(auStack_94,0xffffff37,&local_dc,&local_c4,&local_ac,0x9b4);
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
  puVar2 = (uint *)FUN_002da9b8(param_1,param_2,param_3,param_4);
  *puVar2 = (ushort)*puVar2 | 0x42980000;
  return;
}

