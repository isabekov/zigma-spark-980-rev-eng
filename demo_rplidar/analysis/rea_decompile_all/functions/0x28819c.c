// rea decompile_all
// name: FUN_0028819c
// address: 0x28819c
// body: available
// range: 0x28819c-0x2883bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028819c(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__src;
  void *__dest;
  size_t __n;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_134;
  int local_130;
  int local_128;
  int local_118;
  char **local_114;
  char *local_110;
  char *local_10c [4];
  char *local_fc;
  undefined4 local_f8;
  char local_f4 [16];
  int *local_e4;
  int local_e0;
  int local_dc [4];
  undefined1 auStack_cc [4];
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a4;
  int *local_a0;
  int local_9c [2];
  undefined1 auStack_94 [112];
  
  (**(code **)*param_1)(auStack_cc,param_1,0xffffffff);
  if (local_c8 < 1) {
    __n = 0;
LAB_002881d6:
    local_128 = local_c0;
    if (local_c4 == local_c0) goto LAB_002882ee;
  }
  else {
    __n = local_a0[local_c8 + 0x3fffffff];
    if (local_c8 < 3) goto LAB_002881d6;
  }
  local_fc = (char *)0x1f;
  local_114 = local_10c;
  local_114 = (char **)std::__cxx11::string::_M_create((uint *)&local_114,(uint)&local_fc);
  local_10c[0] = local_fc;
  *local_114 = (char *)0x69642e6d;
  local_114[1] = (char *)0x3c20736d;
  local_114[2] = (char *)0x2032203d;
  local_114[3] = (char *)0x6d202626;
  local_114[4] = (char *)0x776f722e;
  local_114[5] = (char *)0x3d3d2073;
  local_114[6] = (char *)0x632e6d20;
  *(undefined2 *)(local_114 + 7) = 0x6c6f;
  *(char *)((int)local_114 + 0x1e) = 's';
  local_110 = local_fc;
  *(char *)((int)local_114 + (int)local_fc) = '\0';
  builtin_strncpy(local_f4,"completeSymm",0xd);
  local_f8 = 0xc;
  local_118 = 0x61;
  local_fc = local_f4;
  local_e4 = local_dc;
  local_e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_e4,(uint)&local_118);
  local_dc[0] = local_118;
  memcpy(local_e4,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
         ,0x61);
  local_e0 = local_118;
  *(undefined1 *)((int)local_e4 + local_118) = 0;
  FUN_002bfcc8(auStack_94,0xffffff29,&local_114,&local_fc,&local_e4,0x7f9);
  FUN_002c01e0(auStack_94);
  FUN_002bfaa0(auStack_94);
  if (local_e4 != local_dc) {
    operator_delete(local_e4);
  }
  if (local_fc != local_f4) {
    operator_delete(local_fc);
  }
  if (local_114 != local_10c) {
    operator_delete(local_114);
  }
  local_128 = local_c4;
LAB_002882ee:
  if (0 < local_128) {
    iVar4 = 0;
    local_134 = 0;
    local_130 = 0;
    iVar6 = local_128;
    iVar5 = 1;
    do {
      iVar2 = iVar5 + -1;
      if (param_2 != 0) {
        iVar2 = iVar6;
        iVar4 = iVar5;
      }
      if (iVar4 < iVar2) {
        __dest = (void *)(__n * iVar4 + local_130 + local_bc);
        __src = (void *)(iVar4 * local_9c[0] + local_134 + local_bc);
        iVar6 = iVar4;
        do {
          iVar6 = iVar6 + 1;
          memcpy(__dest,__src,__n);
          __src = (void *)((int)__src + local_9c[0]);
          __dest = (void *)((int)__dest + __n);
        } while (iVar2 != iVar6);
      }
      local_130 = local_130 + local_9c[0];
      local_134 = local_134 + __n;
      bVar1 = iVar5 < local_128;
      iVar6 = iVar2;
      iVar5 = iVar5 + 1;
    } while (bVar1);
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar4 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(auStack_cc);
    }
  }
  iVar4 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    puVar3 = (undefined4 *)(local_a4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != local_9c) {
    FUN_0027f94c();
  }
  return;
}

