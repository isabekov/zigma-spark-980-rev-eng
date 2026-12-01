// rea decompile_all
// name: FUN_002fd7e0
// address: 0x2fd7e0
// body: available
// range: 0x2fd7e0-0x2fdb39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd7e0(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  size_t sVar13;
  char *__s;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [4];
  char acStack_b8 [4];
  char acStack_b4 [4];
  undefined2 local_b0;
  undefined1 local_ae;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[1] != 0x28)) {
    FUN_002f8620(&local_dc,"Invalid type info");
    FUN_002f8620(&local_c4,"cvRegisterType");
    FUN_002f8620(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_94,0xffffff37,&local_dc,&local_c4,&local_ac,0x12f5);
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
  if ((((param_1[5] == 0) || (param_1[6] == 0)) || (param_1[7] == 0)) || (param_1[8] == 0)) {
    FUN_002f8620(&local_dc,
                 "Some of required function pointers (is_instance, release, read or write) are NULL"
                );
    FUN_002f8620(&local_c4,"cvRegisterType");
    FUN_002f8620(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x12fb);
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
  __s = (char *)param_1[4];
  uVar7 = (uint)*__s;
  uVar10 = (uVar7 & 0xffffffdf) - 0x41 & 0xff;
  bVar16 = 0x5e < uVar7;
  if (uVar7 != 0x5f) {
    bVar16 = 0x18 < uVar10;
  }
  if (bVar16 && (uVar7 != 0x5f && uVar10 != 0x19)) {
    FUN_002f8620(&local_dc,"Type name should start with a letter or _");
    FUN_002f8620(&local_c4,"cvRegisterType");
    FUN_002f8620(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x12ff);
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
    __s = (char *)param_1[4];
  }
  sVar3 = strlen(__s);
  if (0 < (int)sVar3) {
    sVar13 = 0;
    while( true ) {
      bVar1 = __s[sVar13];
      if (((9 < bVar1 - 0x30) && (0x19 < (bVar1 & 0xffffffdf) - 0x41)) &&
         (bVar1 != 0x2d && bVar1 != 0x5f)) {
        local_94[0] = 0x36;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
        local_d4[0] = local_94[0];
        piVar2 = local_dc;
        piVar15 = (int *)"Type name should contain only letters, digits, - and _";
        do {
          piVar14 = piVar2;
          iVar5 = piVar15[1];
          iVar8 = piVar15[2];
          iVar11 = piVar15[3];
          bVar16 = piVar15 != (int *)0x40dd54;
          *piVar14 = *piVar15;
          piVar14[1] = iVar5;
          piVar14[2] = iVar8;
          piVar14[3] = iVar11;
          piVar2 = piVar14 + 4;
          piVar15 = piVar15 + 4;
        } while (bVar16);
        piVar14[4] = 0x646e6120;
        *(undefined2 *)(piVar14 + 5) = 0x5f20;
        local_d8 = local_94[0];
        local_bc[0] = 'c';
        local_bc[1] = 'v';
        local_bc[2] = 'R';
        local_bc[3] = 'e';
        acStack_b8[0] = 'g';
        acStack_b8[1] = 'i';
        acStack_b8[2] = 's';
        acStack_b8[3] = 't';
        acStack_b4[0] = 'e';
        acStack_b4[1] = 'r';
        acStack_b4[2] = 'T';
        acStack_b4[3] = 'y';
        *(char *)((int)local_dc + local_94[0]) = '\0';
        local_e0 = 0x66;
        local_b0 = 0x6570;
        local_ae = 0;
        local_c0 = 0xe;
        local_c4 = local_bc;
        local_ac = local_a4;
        local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
        local_a4[0] = local_e0;
        memcpy(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
               ,0x66);
        local_a8 = local_e0;
        *(undefined1 *)((int)local_ac + local_e0) = 0;
        FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x1308);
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
      sVar13 = sVar13 + 1;
      if (sVar3 == sVar13) break;
      __s = (char *)param_1[4];
    }
  }
  puVar4 = (undefined4 *)thunk_FUN_0027f95c(sVar3 + 0x29);
  uVar6 = param_1[1];
  uVar9 = param_1[2];
  uVar12 = param_1[3];
  *puVar4 = *param_1;
  puVar4[1] = uVar6;
  puVar4[2] = uVar9;
  puVar4[3] = uVar12;
  uVar6 = param_1[5];
  uVar9 = param_1[6];
  uVar12 = param_1[7];
  puVar4[4] = param_1[4];
  puVar4[5] = uVar6;
  puVar4[6] = uVar9;
  puVar4[7] = uVar12;
  uVar6 = param_1[9];
  puVar4[8] = param_1[8];
  puVar4[9] = uVar6;
  puVar4[4] = puVar4 + 10;
  memcpy(puVar4 + 10,(void *)param_1[4],sVar3 + 1);
  *puVar4 = 0;
  puVar4[2] = 0;
  puVar4[3] = DAT_004e6c3c;
  if (DAT_004e6c3c == (undefined4 *)0x0) {
    DAT_004e6c3c = puVar4;
    DAT_004e6c38 = puVar4;
    return;
  }
  *(undefined4 **)((int)DAT_004e6c3c + 8) = puVar4;
  DAT_004e6c3c = puVar4;
  return;
}

