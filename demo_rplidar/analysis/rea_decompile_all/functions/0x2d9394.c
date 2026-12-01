// rea decompile_all
// name: FUN_002d9394
// address: 0x2d9394
// body: available
// range: 0x2d9394-0x2d95d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d9394(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_f0;
  int *local_ec;
  int local_e8;
  int local_e4 [4];
  char *local_d4;
  undefined4 local_d0;
  char local_cc [16];
  int *local_bc;
  int local_b8;
  int local_b4 [4];
  int local_a4 [28];
  
  if (param_1 == 0) {
    FUN_002d31f4(&local_ec,"");
    FUN_002d31f4(&local_d4,"cvSetImageROI");
    FUN_002d31f4(&local_bc,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_a4,0xfffffff7,&local_ec,&local_d4,&local_bc,3000);
    FUN_002c01e0(local_a4);
    FUN_002bfaa0(local_a4);
    if (local_bc != local_b4) {
      operator_delete(local_bc);
    }
    if (local_d4 != local_cc) {
      operator_delete(local_d4);
    }
    if (local_ec != local_e4) {
      operator_delete(local_ec);
    }
  }
  if ((((param_4 < 0) || (param_5 < 0)) || (iVar4 = *(int *)(param_1 + 0x28), iVar4 <= (int)param_2)
      ) || (((iVar3 = *(int *)(param_1 + 0x2c), iVar3 <= (int)param_3 ||
             ((int)(param_4 + param_2) < (int)(uint)(0 < param_4))) ||
            ((int)(param_5 + param_3) < (int)(uint)(0 < param_5))))) {
    local_a4[0] = 0xb8;
    local_ec = local_e4;
    local_ec = (int *)std::__cxx11::string::_M_create((uint *)&local_ec,(uint)local_a4);
    local_e4[0] = local_a4[0];
    memcpy(local_ec,
           "rect.width >= 0 && rect.height >= 0 && rect.x < image->width && rect.y < image->height && rect.x + rect.width >= (int)(rect.width > 0) && rect.y + rect.height >= (int)(rect.height > 0)"
           ,0xb8);
    local_e8 = local_a4[0];
    *(undefined1 *)((int)local_ec + local_a4[0]) = 0;
    local_f0 = 0x60;
    builtin_strncpy(local_cc,"cvSetImageROI",0xe);
    local_d0 = 0xd;
    local_d4 = local_cc;
    local_bc = local_b4;
    local_bc = (int *)std::__cxx11::string::_M_create((uint *)&local_bc,(uint)&local_f0);
    local_b4[0] = local_f0;
    memcpy(local_bc,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
           ,0x60);
    local_b8 = local_f0;
    *(undefined1 *)((int)local_bc + local_f0) = 0;
    FUN_002bfcc8(local_a4,0xffffff29,&local_ec,&local_d4,&local_bc,0xbbe);
    FUN_002c01e0(local_a4);
    FUN_002bfaa0(local_a4);
    if (local_bc != local_b4) {
      operator_delete(local_bc);
    }
    if (local_d4 != local_cc) {
      operator_delete(local_d4);
    }
    if (local_ec != local_e4) {
      operator_delete(local_ec);
    }
    iVar4 = *(int *)(param_1 + 0x28);
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  iVar1 = *(int *)(param_1 + 0x30);
  uVar5 = param_2 & ~((int)param_2 >> 0x1f);
  uVar6 = param_3 & ~((int)param_3 >> 0x1f);
  if ((int)(param_4 + param_2) < iVar4) {
    iVar4 = (param_4 + param_2) - uVar5;
  }
  else {
    iVar4 = iVar4 - uVar5;
  }
  if (iVar3 < (int)(param_5 + param_3)) {
    iVar3 = iVar3 - uVar6;
  }
  else {
    iVar3 = (param_5 + param_3) - uVar6;
  }
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 4) = uVar5;
    *(uint *)(iVar1 + 8) = uVar6;
    *(int *)(iVar1 + 0xc) = iVar4;
    *(int *)(iVar1 + 0x10) = iVar3;
    return;
  }
  if (DAT_004e6bf4 == (code *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_0027f95c(0x14);
    *puVar2 = 0;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4;
    puVar2[4] = iVar3;
  }
  else {
    puVar2 = (undefined4 *)(*DAT_004e6bf4)(0,uVar5,uVar6,iVar4,iVar3);
  }
  *(undefined4 **)(param_1 + 0x30) = puVar2;
  return;
}

