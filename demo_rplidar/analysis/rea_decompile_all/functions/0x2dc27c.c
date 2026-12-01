// rea decompile_all
// name: FUN_002dc27c
// address: 0x2dc27c
// body: available
// range: 0x2dc27c-0x2dc5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002dc27c(uint *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_ec;
  int local_e8;
  int *local_e4;
  int local_e0;
  int local_dc [4];
  int *local_cc;
  int local_c8;
  int local_c4 [4];
  int *local_b4;
  int local_b0;
  int local_ac;
  void *local_a8;
  void *local_a4;
  void *local_a0;
  int local_94 [3];
  void *local_88;
  void *local_84;
  void *local_80;
  
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42990000)) {
    local_94[0] = 0x17;
    local_e4 = local_dc;
    local_e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_e4,(uint)local_94);
    local_dc[0] = local_94[0];
    *local_e4 = 0x61766e49;
    local_e4[1] = 0x2064696c;
    local_e4[2] = 0x75716573;
    local_e4[4] = 0x61656820;
    *(undefined2 *)(local_e4 + 5) = 0x6564;
    local_e4[3] = 0x65636e65;
    *(char *)((int)local_e4 + 0x16) = 'r';
    local_e0 = local_94[0];
    *(char *)((int)local_e4 + local_94[0]) = '\0';
    local_ec = 0x10;
    local_cc = local_c4;
    local_cc = (int *)std::__cxx11::string::_M_create((uint *)&local_cc,(uint)&local_ec);
    local_c4[0] = local_ec;
    *local_cc = 0x65537663;
    local_cc[2] = 0x5365766f;
    local_cc[3] = 0x6563696c;
    local_cc[1] = 0x6d655271;
    local_c8 = local_ec;
    *(char *)((int)local_cc + local_ec) = '\0';
    local_e8 = 0x66;
    local_b4 = &local_ac;
    local_b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_b4,(uint)&local_e8);
    local_ac = local_e8;
    memcpy(local_b4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
           ,0x66);
    local_b0 = local_e8;
    *(undefined1 *)((int)local_b4 + local_e8) = 0;
    FUN_002bfcc8(local_94,0xfffffffb,&local_e4,&local_cc,&local_b4,0x68d);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_b4 != &local_ac) {
      operator_delete(local_b4);
    }
    if (local_cc != local_c4) {
      operator_delete(local_cc);
    }
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
  }
  iVar1 = FUN_002d9de4(param_2,param_3,param_1);
  uVar4 = param_1[6];
  if ((int)param_2 < 0) {
    param_2 = param_2 + uVar4;
  }
  else if ((int)uVar4 <= (int)param_2) {
    param_2 = param_2 - uVar4;
  }
  if (uVar4 <= param_2) {
    FUN_002d9d18(&local_e4,"start slice index is out of range");
    FUN_002d9d18(&local_cc,"cvSeqRemoveSlice");
    FUN_002d9d18(&local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff2d,&local_e4,&local_cc,&local_b4,0x698);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_b4 != &local_ac) {
      operator_delete(local_b4);
    }
    if (local_cc != local_c4) {
      operator_delete(local_cc);
    }
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
  }
  uVar2 = iVar1 + param_2;
  if (uVar2 != param_2) {
    if ((int)uVar4 <= (int)uVar2) {
      FUN_002dbec0(param_1,0,uVar4 - param_2);
      FUN_002dbec0(param_1,0,uVar2 - uVar4,1);
      return;
    }
    __n = param_1[7];
    FUN_002db5a8(param_1,&local_b4,0);
    FUN_002db5a8(param_1,local_94,0);
    if ((int)param_2 <= (int)(uVar4 - uVar2)) {
      FUN_002db8d0(&local_b4,uVar2,0);
      FUN_002db8d0(local_94,param_2,0);
      if (0 < (int)param_2) {
        uVar4 = 0;
        do {
          local_a8 = (void *)((int)local_a8 + -__n);
          if (local_a8 < local_a4) {
            FUN_002db6e0(&local_b4,0xffffffff);
          }
          local_88 = (void *)((int)local_88 + -__n);
          if (local_88 < local_84) {
            FUN_002db6e0(local_94,0xffffffff);
          }
          uVar4 = uVar4 + 1;
          memcpy(local_a8,local_88,__n);
        } while (param_2 != uVar4);
      }
      FUN_002dbec0(param_1,0,iVar1,1);
      return;
    }
    uVar4 = param_1[6];
    FUN_002db8d0(&local_b4,param_2,0);
    FUN_002db8d0(local_94,uVar2,0);
    if (0 < (int)(uVar4 - uVar2)) {
      iVar3 = 0;
      do {
        memcpy(local_a8,local_88,__n);
        local_a8 = (void *)((int)local_a8 + __n);
        if (local_a0 <= local_a8) {
          FUN_002db6e0(&local_b4,1);
        }
        local_88 = (void *)((int)local_88 + __n);
        if (local_80 <= local_88) {
          FUN_002db6e0(local_94,1);
        }
        iVar3 = iVar3 + 1;
      } while (uVar4 - uVar2 != iVar3);
    }
    FUN_002dbec0(param_1,0,iVar1);
  }
  return;
}

