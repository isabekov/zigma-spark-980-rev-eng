// rea decompile_all
// name: FUN_0028e1d0
// address: 0x28e1d0
// body: available
// range: 0x28e1d0-0x28e525 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0028e1d0(uint *param_1,uint *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined1 auStack_9c [16];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  if (param_2 == (uint *)0x0) {
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[9] = 0;
    *param_1 = 0x42ff0000;
    param_1[10] = (uint)(param_1 + 2);
    param_1[0xb] = (uint)(param_1 + 0xc);
    return param_1;
  }
  uVar3 = *param_2;
  uVar4 = uVar3 & 0xffff0000;
  if (uVar4 == 0x42420000) {
    if (((0 < (int)param_2[6]) && (0 < (int)param_2[5])) && (param_2[4] != 0)) {
      FUN_00282a18();
      return param_1;
    }
  }
  else if (uVar4 == 0x42430000) {
    if (param_2[4] != 0) {
      FUN_0028dca0();
      return param_1;
    }
  }
  else {
    if ((uVar3 == 0x70) && (param_2[0x11] != 0)) {
      if ((param_5 == 0) && (((int *)param_2[0xc] != (int *)0x0 && (0 < *(int *)param_2[0xc])))) {
        FUN_00282598(local_d4,"COI is not supported by the function");
        FUN_00282598(local_bc,"cvarrToMat");
        FUN_00282598(&local_a4,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_8c,0xffffffe8,local_d4,local_bc,&local_a4,0x2ad);
        FUN_002c01e0(&local_8c);
        FUN_002bfaa0(&local_8c);
        if (local_a4 != auStack_9c) {
          operator_delete(local_a4);
        }
        if (local_bc[0] != auStack_b4) {
          operator_delete(local_bc[0]);
        }
        if (local_d4[0] != auStack_cc) {
          operator_delete(local_d4[0]);
        }
      }
      FUN_0028d884(param_1,param_2,param_3);
      return param_1;
    }
    if (uVar4 == 0x42990000) {
      puVar1 = (undefined1 *)param_2[6];
      if (((int)puVar1 < 1) ||
         (((uVar3 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar3 & 7) << 1) & 3) != param_2[7])) {
        FUN_00282598(local_d4,"seq->total > 0 && CV_ELEM_SIZE(seq->flags) == seq->elem_size");
        FUN_00282598(local_bc,"cvarrToMat");
        FUN_00282598(&local_a4,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_8c,0xffffff29,local_d4,local_bc,&local_a4,0x2b3);
        FUN_002c01e0(&local_8c);
        FUN_002bfaa0(&local_8c);
        if (local_a4 != auStack_9c) {
          operator_delete(local_a4);
        }
        if (local_bc[0] != auStack_b4) {
          operator_delete(local_bc[0]);
        }
        if (local_d4[0] != auStack_cc) {
          operator_delete(local_d4[0]);
        }
        puVar1 = (undefined1 *)param_2[6];
        uVar3 = *param_2;
      }
      if ((param_3 == 0) && (uVar4 = param_2[0xd], uVar4 == *(uint *)(uVar4 + 4))) {
        uVar5 = *(uint *)(uVar4 + 0x10);
        param_1[2] = (uint)puVar1;
        param_1[5] = 0;
        uVar2 = ((int)(uVar3 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar3 & 7) << 1) & 3);
        param_1[4] = uVar5;
        uVar4 = uVar2 * (int)puVar1 + uVar5;
        param_1[6] = uVar5;
        param_1[9] = 0;
        param_1[0xc] = uVar2;
        param_1[8] = uVar4;
        param_1[7] = uVar4;
        param_1[0xd] = uVar2;
        *param_1 = (uVar3 & 0xfff) + 0x42ff0000 | 0x4000;
        param_1[1] = 2;
        param_1[3] = 1;
        param_1[10] = (uint)(param_1 + 2);
        param_1[0xb] = (uint)(param_1 + 0xc);
        return param_1;
      }
      local_64 = &local_84;
      local_60 = &local_5c;
      local_8c = 0x42ff0000;
      local_58 = 0;
      local_5c = 0;
      local_80 = 0;
      local_84 = 0;
      local_88 = 0;
      local_6c = 0;
      local_70 = 0;
      local_74 = 0;
      local_7c = 0;
      local_78 = 0;
      local_68 = 0;
      local_a0 = 1;
      local_a4 = puVar1;
      FUN_00284354(&local_8c,2,&local_a4,uVar3 & 0xfff);
      local_a4 = (undefined1 *)0x0;
      local_a0 = 0x3fffffff;
      FUN_002dbb88(param_2,local_7c,0,0x3fffffff);
      FUN_0012a850(param_1,&local_8c);
      FUN_00050150(&local_8c);
      return param_1;
    }
  }
  FUN_00282598(local_d4,"Unknown array type");
  FUN_00282598(local_bc,"cvarrToMat");
  FUN_00282598(&local_a4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
              );
  FUN_002bfcc8(&local_8c,0xfffffffb,local_d4,local_bc,&local_a4,0x2ba);
  FUN_002c01e0(&local_8c);
  FUN_002bfaa0(&local_8c);
  if (local_a4 != auStack_9c) {
    operator_delete(local_a4);
  }
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  *param_1 = 0x42ff0000;
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  return param_1;
}

