// rea decompile_all
// name: FUN_0038718c
// address: 0x38718c
// body: available
// range: 0x38718c-0x38740b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0038718c(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int local_d8;
  char *local_d4;
  undefined4 local_d0;
  char local_cc [16];
  char *local_bc;
  undefined4 local_b8;
  char local_b4 [16];
  int *local_a4;
  int local_a0;
  int local_9c [4];
  undefined1 auStack_8c [112];
  
  iVar1 = (**(code **)(*(int *)param_1[4] + 0x14))();
  param_1[2] = iVar1;
  (**(code **)(*param_1 + 0x4c))(param_1,iVar1);
  iVar1 = FUN_002c04cc();
  if (iVar1 < 0) {
    cVar2 = '\0';
    FUN_002c04d0(0xffffffff,s_CvDTree__do_train_00474914,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0x66b);
  }
  else {
    iVar1 = param_1[2];
    if (*(int *)(iVar1 + 0x1c) == 0) {
      cVar2 = '\0';
    }
    else {
      if (*(int *)(iVar1 + 0x14) == 0) {
        local_d8 = 0x5d;
        builtin_strncpy(local_cc,"root->left",0xb);
        builtin_strncpy(local_b4,"do_train",9);
        local_d0 = 10;
        local_b8 = 8;
        local_d4 = local_cc;
        local_bc = local_b4;
        local_a4 = local_9c;
        local_a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_a4,(uint)&local_d8);
        local_9c[0] = local_d8;
        memcpy(local_a4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
               ,0x5d);
        local_a0 = local_d8;
        *(undefined1 *)((int)local_a4 + local_d8) = 0;
        FUN_002bfcc8(auStack_8c,0xffffff29,&local_d4,&local_bc,&local_a4,0x66f);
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
        iVar1 = param_1[2];
      }
      if (*(int *)(iVar1 + 0x18) == 0) {
        local_d8 = 0x5d;
        builtin_strncpy(local_cc,"root->right",0xc);
        builtin_strncpy(local_b4,"do_train",9);
        local_d0 = 0xb;
        local_b8 = 8;
        local_d4 = local_cc;
        local_bc = local_b4;
        local_a4 = local_9c;
        local_a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_a4,(uint)&local_d8);
        local_9c[0] = local_d8;
        memcpy(local_a4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
               ,0x5d);
        local_a0 = local_d8;
        *(undefined1 *)((int)local_a4 + local_d8) = 0;
        FUN_002bfcc8(auStack_8c,0xffffff29,&local_d4,&local_bc,&local_a4,0x670);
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
      }
      piVar3 = (int *)param_1[4];
      if (0 < piVar3[0x1f]) {
        (**(code **)(*param_1 + 0x80))(param_1);
        iVar1 = FUN_002c04cc();
        if (iVar1 < 0) {
          FUN_002c04d0(0xffffffff,s_CvDTree__do_train_00474914,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x673);
          return '\0';
        }
        piVar3 = (int *)param_1[4];
      }
      cVar2 = (char)piVar3[0xf];
      if (cVar2 == '\0') {
        if (*(code **)(*piVar3 + 0x54) == FUN_00379d94 + 1) {
          FUN_002d389c(piVar3 + 0x14);
          FUN_002d389c(piVar3 + 0x15);
          FUN_002d389c(piVar3 + 0x16);
          FUN_002d389c(piVar3 + 0x17);
          FUN_002defc4(piVar3 + 0x24);
          FUN_002d389c(piVar3 + 0xc);
          piVar3[0x29] = 0;
          piVar3[0x28] = 0;
          return '\x01';
        }
        cVar2 = '\x01';
        (**(code **)(*piVar3 + 0x54))(piVar3);
      }
    }
  }
  return cVar2;
}

