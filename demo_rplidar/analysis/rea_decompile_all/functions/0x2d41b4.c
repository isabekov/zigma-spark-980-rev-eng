// rea decompile_all
// name: FUN_002d41b4
// address: 0x2d41b4
// body: available
// range: 0x2d41b4-0x2d454d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d41b4(uint param_1,void *param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  void *__s;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  int local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  int *local_c4;
  int local_c0;
  int local_bc [4];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  uVar6 = 0x48442211U >> ((param_3 & 7) << 2) & 0xf;
  iVar7 = ((int)(param_3 & 0xfff) >> 3) * uVar6 + uVar6;
  if (iVar7 == 0) {
    FUN_002d31f4(&local_dc,"invalid array data type");
    FUN_002d31f4(&local_c4,"cvCreateSparseMat");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff2e,&local_dc,&local_c4,&local_ac,0x21a);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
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
  if (0x3ff < param_1 - 1) {
    FUN_002d31f4(&local_dc,"bad number of dimensions");
    FUN_002d31f4(&local_c4,"cvCreateSparseMat");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x21d);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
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
  if (param_2 == (void *)0x0) {
    FUN_002d31f4(&local_dc,"NULL <sizes> pointer");
    FUN_002d31f4(&local_c4,"cvCreateSparseMat");
    FUN_002d31f4(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x220);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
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
  if (0 < (int)param_1) {
    uVar9 = 0;
    piVar10 = (int *)((int)param_2 + -4);
    do {
      while (piVar10 = piVar10 + 1, 0 < *piVar10) {
LAB_002d421a:
        uVar9 = uVar9 + 1;
        if (param_1 == uVar9) goto LAB_002d436a;
      }
      local_94[0] = 0x25;
      local_dc = local_d4;
      local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
      local_d4[0] = local_94[0];
      piVar1 = local_dc;
      piVar12 = (int *)"one of dimesion sizes is non-positive";
      do {
        piVar11 = piVar1;
        iVar4 = piVar12[1];
        iVar5 = piVar12[2];
        iVar8 = piVar12[3];
        bVar13 = piVar12 != (int *)0x409b68;
        *piVar11 = *piVar12;
        piVar11[1] = iVar4;
        piVar11[2] = iVar5;
        piVar11[3] = iVar8;
        piVar1 = piVar11 + 4;
        piVar12 = piVar12 + 4;
      } while (bVar13);
      piVar11[4] = 0x76697469;
      *(char *)(piVar11 + 5) = 'e';
      local_d8 = local_94[0];
      *(char *)((int)local_dc + local_94[0]) = '\0';
      local_e4 = 0x11;
      local_c4 = local_bc;
      local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
      local_bc[0] = local_e4;
      *local_c4 = 0x72437663;
      local_c4[1] = 0x65746165;
      *(char *)(local_c4 + 4) = 't';
      local_c4[2] = 0x72617053;
      local_c4[3] = 0x614d6573;
      local_c0 = local_e4;
      *(char *)((int)local_c4 + local_e4) = '\0';
      local_e0 = 0x60;
      local_ac = local_a4;
      local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
      local_a4[0] = local_e0;
      memcpy(local_ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
             ,0x60);
      local_a8 = local_e0;
      *(undefined1 *)((int)local_ac + local_e0) = 0;
      FUN_002bfcc8(local_94,0xffffff37,&local_dc,&local_c4,&local_ac,0x225);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc == local_d4) goto LAB_002d421a;
      uVar9 = uVar9 + 1;
      operator_delete(local_dc);
    } while (param_1 != uVar9);
LAB_002d436a:
    if (0x20 < (int)param_1) {
      iVar4 = (param_1 + 9) * 4;
      goto LAB_002d4376;
    }
  }
  iVar4 = 0xa4;
LAB_002d4376:
  puVar2 = (uint *)thunk_FUN_0027f95c(iVar4);
  puVar2[2] = 0;
  puVar2[3] = 1;
  *puVar2 = param_3 & 0xfff | 0x42440000;
  puVar2[1] = param_1;
  memcpy(puVar2 + 9,param_2,param_1 * 4);
  uVar6 = uVar6 + 7 & -uVar6;
  puVar2[7] = uVar6;
  uVar6 = iVar7 + uVar6 + 3 & 0xfffffffc;
  puVar2[8] = uVar6;
  uVar3 = FUN_002d9e18(0x1000);
  uVar6 = FUN_002dd2f0(0,0x40,param_1 * 4 + uVar6 + 7 & 0xfffffff8,uVar3);
  puVar2[4] = uVar6;
  puVar2[6] = 0x400;
  __s = (void *)thunk_FUN_0027f95c(0x1000);
  puVar2[5] = (uint)__s;
  memset(__s,0,0x1000);
  return puVar2;
}

