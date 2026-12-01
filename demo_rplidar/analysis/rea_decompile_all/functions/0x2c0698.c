// rea decompile_all
// name: FUN_002c0698
// address: 0x2c0698
// body: available
// range: 0x2c0698-0x2c0877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c0698(undefined4 *param_1)

{
  int *piVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  void *__dest;
  char *__s;
  char *__s_00;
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
  
  if (((param_1 == (undefined4 *)0x0) || (__s = (char *)param_1[1], __s == (char *)0x0)) ||
     (__s_00 = (char *)param_1[2], __s_00 == (char *)0x0)) {
    local_94[0] = 0x38;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    piVar11 = (int *)"module != 0 && module->name != 0 && module->version != 0";
    piVar1 = local_dc;
    do {
      piVar12 = piVar1;
      iVar6 = piVar11[1];
      iVar8 = piVar11[2];
      iVar10 = piVar11[3];
      bVar13 = piVar11 != (int *)0x3f3ae0;
      *piVar12 = *piVar11;
      piVar12[1] = iVar6;
      piVar12[2] = iVar8;
      piVar12[3] = iVar10;
      piVar11 = piVar11 + 4;
      piVar1 = piVar12 + 4;
    } while (bVar13);
    piVar12[4] = 0x206e6f69;
    piVar12[5] = 0x30203d21;
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_e4 = 0x10;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    *local_c4 = 0x65527663;
    local_c4[1] = 0x74736967;
    local_c4[3] = 0x656c7564;
    local_c4[2] = 0x6f4d7265;
    local_c0 = local_e4;
    *(char *)((int)local_c4 + local_e4) = '\0';
    local_e0 = 0x61;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/system.cpp"
           ,0x61);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x313);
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
    __s = (char *)param_1[1];
    __s_00 = (char *)param_1[2];
  }
  sVar2 = strlen(__s);
  sVar3 = strlen(__s_00);
  puVar4 = malloc(sVar3 + sVar2 + 0x12);
  uVar5 = param_1[1];
  uVar7 = param_1[2];
  uVar9 = param_1[3];
  __dest = (void *)(sVar2 + 0x11 + (int)puVar4);
  *puVar4 = *param_1;
  puVar4[1] = uVar5;
  puVar4[2] = uVar7;
  puVar4[3] = uVar9;
  puVar4[1] = puVar4 + 4;
  puVar4[2] = __dest;
  memcpy(puVar4 + 4,__s,sVar2 + 1);
  memcpy(__dest,__s_00,sVar3 + 1);
  *puVar4 = 0;
  if (DAT_004e6ae0 == (undefined4 *)0x0) {
    DAT_004e6ae0 = puVar4;
    DAT_004e6adc = puVar4;
    return 0;
  }
  *DAT_004e6adc = puVar4;
  DAT_004e6adc = puVar4;
  return 0;
}

