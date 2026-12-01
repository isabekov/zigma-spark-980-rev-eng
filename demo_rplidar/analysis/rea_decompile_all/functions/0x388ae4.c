// rea decompile_all
// name: FUN_00388ae4
// address: 0x388ae4
// body: available
// range: 0x388ae4-0x388cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00388ae4(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_ec;
  int local_e8;
  int local_e4;
  uint *local_e0;
  uint local_dc;
  uint local_d8 [4];
  char *local_c8;
  undefined4 local_c4;
  char local_c0 [16];
  int *local_b0;
  int local_ac;
  int local_a8 [3];
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;
  undefined4 *local_68;
  undefined4 auStack_64 [16];
  
  (**(code **)(*param_2 + 0x18))(&local_e8,param_2,0xffffffff);
  if ((local_e8 < 1) || (local_e4 < 1)) {
    local_94 = 0x1d;
    local_e0 = local_d8;
    local_e0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_94);
    local_e0[3] = 0x20262620;
    local_d8[0] = local_94;
    *local_e0 = 0x657a6973;
    local_e0[1] = 0x6469772e;
    local_e0[2] = 0x303e6874;
    local_e0[5] = 0x6965682e;
    local_e0[4] = 0x657a6973;
    *(char *)(local_e0 + 7) = '0';
    local_e0[6] = 0x3e746867;
    local_dc = local_94;
    *(char *)((int)local_e0 + local_94) = '\0';
    builtin_strncpy(local_c0,"imshow",7);
    local_ec = 100;
    local_c4 = 6;
    local_c8 = local_c0;
    local_b0 = local_a8;
    local_b0 = (int *)std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_ec);
    local_a8[0] = local_ec;
    memcpy(local_b0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/highgui/src/window.cpp"
           ,100);
    local_ac = local_ec;
    *(undefined1 *)((int)local_b0 + local_ec) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_e0,&local_c8,&local_b0,0x105);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_b0 != local_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
  }
  (**(code **)*param_2)(&local_94,param_2,0xffffffff);
  local_98 = 1;
  if (local_90 != 1) {
    local_98 = local_88;
  }
  local_a8[2] = local_84;
  local_9c = local_8c;
  local_a8[1] = 0;
  local_ac = *local_68;
  local_b0 = (int *)(local_94 & 0x4fff | 0x42420000);
  local_a8[0] = 0;
  FUN_00388a7c(*param_1,&local_b0);
  if (local_80 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_80);
      iVar2 = *local_80;
      bVar1 = (bool)hasExclusiveAccess(local_80);
    } while (!bVar1);
    *local_80 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_94);
    }
  }
  iVar2 = 0;
  local_74 = 0;
  local_78 = 0;
  local_7c = 0;
  local_84 = 0;
  if (0 < local_90) {
    puVar3 = (undefined4 *)(local_6c + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_90);
  }
  local_80 = (int *)0x0;
  if (local_68 != auStack_64) {
    FUN_0027f94c();
  }
  return;
}

