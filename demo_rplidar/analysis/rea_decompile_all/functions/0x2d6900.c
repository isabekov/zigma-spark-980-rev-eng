// rea decompile_all
// name: FUN_002d6900
// address: 0x2d6900
// body: available
// range: 0x2d6900-0x2d6bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002d6900(uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int local_104;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined2 local_b8;
  undefined1 local_b6;
  undefined1 local_b5;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (param_2 == (uint *)0x0) {
    FUN_002d31f4(&local_dc,"NULL pointer to indices");
    FUN_002d31f4(&local_c4,&DAT_00409714);
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x757);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  if (param_1 == (uint *)0x0) goto LAB_002d6aba;
  uVar3 = *param_1 & 0xffff0000;
  if (uVar3 == 0x42440000) {
    uVar3 = FUN_002d5fcc(param_1,param_2,param_3,param_4,param_5);
  }
  else if (uVar3 == 0x42430000) {
    uVar3 = param_1[4];
    if (uVar3 == 0) goto LAB_002d6aba;
    uVar2 = param_1[1];
    if (0 < (int)uVar2) {
      local_104 = 0;
      puVar5 = param_1;
      do {
        uVar4 = *param_2;
        if (puVar5[5] <= uVar4) {
          local_94[0] = 0x15;
          local_dc = local_d4;
          local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
          local_d4[0] = local_94[0];
          *local_dc = 0x65646e69;
          local_dc[1] = 0x73692078;
          local_dc[4] = 0x676e6172;
          local_dc[2] = 0x74756f20;
          *(char *)(local_dc + 5) = 'e';
          local_dc[3] = 0x20666f20;
          local_bc = 0x74507663;
          local_d8 = local_94[0];
          *(char *)((int)local_dc + local_94[0]) = '\0';
          local_b8 = 0x4e72;
          local_b6 = 0x44;
          local_e0 = 0x60;
          local_b5 = 0;
          local_c0 = 7;
          local_c4 = &local_bc;
          local_ac = local_a4;
          local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
          local_a4[0] = local_e0;
          memcpy(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                 ,0x60);
          local_a8 = local_e0;
          *(undefined1 *)((int)local_ac + local_e0) = 0;
          FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x765);
          FUN_002c01e0(local_94);
          FUN_002bfaa0(local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != &local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
          uVar2 = param_1[1];
          uVar4 = *param_2;
        }
        param_2 = param_2 + 1;
        puVar1 = puVar5 + 6;
        puVar5 = puVar5 + 2;
        local_104 = local_104 + 1;
        uVar3 = *puVar1 * uVar4 + uVar3;
      } while (local_104 < (int)uVar2);
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = *param_1 & 0xfff;
      return uVar3;
    }
  }
  else {
    if (uVar3 == 0x42420000) {
      if (((int)param_1[6] < 1) || ((int)param_1[5] < 1)) goto LAB_002d6aba;
    }
    else if (*param_1 != 0x70) {
LAB_002d6aba:
      FUN_002d31f4(&local_dc,"unrecognized or unsupported array type");
      FUN_002d31f4(&local_c4,&DAT_00409714);
      FUN_002d31f4(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                  );
      FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x76f);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != &local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
      return 0;
    }
    uVar3 = FUN_002d6394(param_1,*param_2,param_2[1],param_3);
  }
  return uVar3;
}

