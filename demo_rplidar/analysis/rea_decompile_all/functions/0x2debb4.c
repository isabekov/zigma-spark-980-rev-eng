// rea decompile_all
// name: FUN_002debb4
// address: 0x2debb4
// body: available
// range: 0x2debb4-0x2def37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002debb4(uint *param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint local_f4;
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
  int local_94 [2];
  int local_8c;
  int local_88;
  int local_80;
  
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42990000)) {
    local_94[0] = 0x17;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    *local_dc = 0x61766e49;
    local_dc[1] = 0x2064696c;
    local_dc[2] = 0x75716573;
    local_dc[3] = 0x65636e65;
    local_dc[4] = 0x61656820;
    *(undefined2 *)(local_dc + 5) = 0x6564;
    *(char *)((int)local_dc + 0x16) = 'r';
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_e0 = 0x66;
    builtin_strncpy(local_bc,"cvSeqSlice",0xb);
    local_c0 = 10;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
           ,0x66);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x644);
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
  local_f4 = param_4;
  if ((param_4 == 0) && (local_f4 = param_1[0xb], local_f4 == 0)) {
    FUN_002d9d18(&local_dc,"NULL storage pointer");
    FUN_002d9d18(&local_c4,"cvSeqSlice");
    FUN_002d9d18(&local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x64a);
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
  uVar9 = param_1[7];
  uVar1 = FUN_002d9de4(param_2,param_3,param_1);
  uVar6 = param_1[6];
  if ((int)param_2 < 0) {
    param_2 = param_2 + uVar6;
  }
  else if ((int)uVar6 <= (int)param_2) {
    param_2 = param_2 - uVar6;
  }
  if (uVar1 <= uVar6) {
    if (param_2 < uVar6) goto LAB_002ded16;
    if (uVar1 == 0) {
      iVar2 = FUN_002da9b8(*param_1,param_1[1],uVar9,local_f4);
      return iVar2;
    }
  }
  FUN_002d9d18(&local_dc,"Bad sequence slice");
  FUN_002d9d18(&local_c4,"cvSeqSlice");
  FUN_002d9d18(&local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
              );
  FUN_002bfcc8(local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x655);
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
LAB_002ded16:
  iVar2 = FUN_002da9b8(*param_1,param_1[1],uVar9,local_f4);
  if (0 < (int)uVar1) {
    FUN_002db5a8(param_1,local_94,0);
    FUN_002db8d0(local_94,param_2,0);
    iVar4 = local_88;
    uVar6 = __aeabi_idiv(local_80 - local_88,uVar9);
    if (param_5 != 0) {
      do {
        if ((int)uVar1 <= (int)uVar6) {
          uVar6 = uVar1;
        }
        uVar1 = uVar1 - uVar6;
        FUN_002de950(iVar2,iVar4,uVar6,0);
        local_8c = *(int *)(local_8c + 4);
        iVar4 = *(int *)(local_8c + 0x10);
        uVar6 = *(uint *)(local_8c + 0xc);
        local_88 = iVar4;
      } while (0 < (int)uVar1);
      return iVar2;
    }
    piVar7 = (int *)0x0;
    piVar8 = (int *)0x0;
    while( true ) {
      while( true ) {
        uVar9 = uVar6;
        if ((int)uVar1 <= (int)uVar6) {
          uVar9 = uVar1;
        }
        piVar3 = (int *)FUN_002da53c(local_f4,0x14);
        uVar1 = uVar1 - uVar9;
        if (piVar8 != (int *)0x0) break;
        piVar3[1] = (int)piVar3;
        local_8c = *(int *)(local_8c + 4);
        iVar4 = *(int *)(iVar2 + 0x18);
        *piVar3 = (int)piVar3;
        *(int **)(iVar2 + 0x34) = piVar3;
        piVar3[4] = local_88;
        local_88 = *(int *)(local_8c + 0x10);
        piVar3[3] = uVar9;
        piVar3[2] = 0;
        uVar6 = *(uint *)(local_8c + 0xc);
        *(uint *)(iVar2 + 0x18) = iVar4 + uVar9;
        if ((int)uVar1 < 1) {
          return iVar2;
        }
        piVar7 = piVar3;
        piVar8 = piVar3;
      }
      *piVar3 = (int)piVar7;
      piVar3[1] = (int)piVar8;
      *piVar8 = (int)piVar3;
      piVar7[1] = (int)piVar3;
      local_8c = *(int *)(local_8c + 4);
      iVar4 = piVar7[2];
      iVar10 = piVar7[3];
      iVar5 = *(int *)(iVar2 + 0x18);
      piVar3[4] = local_88;
      local_88 = *(int *)(local_8c + 0x10);
      piVar3[3] = uVar9;
      piVar3[2] = iVar4 + iVar10;
      uVar6 = *(uint *)(local_8c + 0xc);
      *(uint *)(iVar2 + 0x18) = iVar5 + uVar9;
      if ((int)uVar1 < 1) break;
      piVar7 = piVar3;
    }
  }
  return iVar2;
}

