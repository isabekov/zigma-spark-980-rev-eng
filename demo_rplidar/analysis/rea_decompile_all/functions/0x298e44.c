// rea decompile_all
// name: FUN_00298e44
// address: 0x298e44
// body: available
// range: 0x298e44-0x299033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00298e44(byte *param_1,byte *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  int *piVar10;
  bool bVar11;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  if (param_4 == 1) {
    iVar2 = FUN_00296fc8();
  }
  else {
    if (param_4 == 2) {
      puVar9 = &DAT_003f0a54;
    }
    else if (param_4 == 4) {
      puVar9 = &UNK_003f0b54;
    }
    else {
      local_94[0] = 0x2c;
      local_dc = local_d4;
      local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
      local_d4[0] = local_94[0];
      piVar8 = (int *)"bad cell size (not 1, 2 or 4) in normHamming";
      piVar1 = local_dc;
      do {
        piVar10 = piVar1;
        iVar2 = piVar8[1];
        iVar4 = piVar8[2];
        iVar7 = piVar8[3];
        bVar11 = piVar8 != (int *)0x3f0658;
        *piVar10 = *piVar8;
        piVar10[1] = iVar2;
        piVar10[2] = iVar4;
        piVar10[3] = iVar7;
        piVar8 = piVar8 + 4;
        piVar1 = piVar10 + 4;
      } while (bVar11);
      piVar10[4] = 0x726f6e20;
      piVar10[5] = 0x6d61486d;
      piVar10[6] = 0x676e696d;
      local_d8 = local_94[0];
      *(char *)((int)local_dc + local_94[0]) = '\0';
      builtin_strncpy(local_bc,"normHamming",0xc);
      local_e0 = 0x5f;
      local_c0 = 0xb;
      local_c4 = local_bc;
      local_ac = local_a4;
      local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
      local_a4[0] = local_e0;
      memcpy(local_ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
             ,0x5f);
      local_a8 = local_e0;
      *(undefined1 *)((int)local_ac + local_e0) = 0;
      FUN_002bfcc8(local_94,0xffffff37,&local_dc,&local_c4,&local_ac,0x570);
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
      puVar9 = (undefined *)0x0;
    }
    if (param_3 < 4) {
      iVar2 = 0;
      iVar4 = 0;
    }
    else {
      iVar2 = 0;
      pbVar3 = param_2;
      pbVar5 = param_1;
      do {
        pbVar6 = pbVar5 + 4;
        iVar2 = iVar2 + (uint)(byte)puVar9[*pbVar5 ^ *pbVar3] +
                        (uint)(byte)puVar9[pbVar5[1] ^ pbVar3[1]] +
                        (uint)(byte)puVar9[pbVar5[2] ^ pbVar3[2]] +
                        (uint)(byte)puVar9[pbVar5[3] ^ pbVar3[3]];
        pbVar3 = pbVar3 + 4;
        pbVar5 = pbVar6;
      } while (param_1 + (param_3 - 4U & 0xfffffffc) + 4 != pbVar6);
      iVar4 = (param_3 - 4U & 0xfffffffc) + 4;
    }
    if (iVar4 < param_3) {
      pbVar3 = param_2 + iVar4;
      pbVar5 = param_1 + iVar4;
      do {
        pbVar6 = pbVar5 + 1;
        iVar2 = iVar2 + (uint)(byte)puVar9[*pbVar5 ^ *pbVar3];
        pbVar3 = pbVar3 + 1;
        pbVar5 = pbVar6;
      } while (param_1 + param_3 != pbVar6);
    }
  }
  return iVar2;
}

