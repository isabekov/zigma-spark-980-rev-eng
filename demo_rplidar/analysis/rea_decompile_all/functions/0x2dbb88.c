// rea decompile_all
// name: FUN_002dbb88
// address: 0x2dbb88
// body: available
// range: 0x2dbb88-0x2dbcbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002dbb88(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  void *__dest;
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
  undefined1 auStack_94 [8];
  int local_8c;
  void *local_88;
  void *local_80;
  
  if (param_2 == (void *)0x0 || param_1 == 0) {
    local_e0 = 0x66;
    local_d8 = 0;
    local_d4[0] = 0;
    builtin_strncpy(local_bc,"cvCvtSeqToArray",0x10);
    local_c0 = 0xf;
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
    FUN_002bfcc8(auStack_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x221);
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
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_002d9de4(param_3,param_4,param_1);
  sVar2 = iVar1 * iVar3;
  if (sVar2 == 0) {
    return (void *)0x0;
  }
  FUN_002db5a8(param_1,auStack_94,0);
  FUN_002db8d0(auStack_94,param_3,0);
  __dest = param_2;
  do {
    iVar1 = local_8c;
    __n = (int)local_80 - (int)local_88;
    if ((int)sVar2 <= (int)local_80 - (int)local_88) {
      __n = sVar2;
    }
    sVar2 = sVar2 - __n;
    memcpy(__dest,local_88,__n);
    local_8c = *(int *)(iVar1 + 4);
    __dest = (void *)((int)__dest + __n);
    local_88 = *(void **)(local_8c + 0x10);
    local_80 = (void *)(*(int *)(local_8c + 0xc) * iVar3 + (int)local_88);
  } while (0 < (int)sVar2);
  return param_2;
}

