// rea decompile_all
// name: FUN_002f7870
// address: 0x2f7870
// body: available
// range: 0x2f7870-0x2f7ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002f7952 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002f7870(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 in_d0;
  undefined4 in_s3;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  uint *local_1b4;
  uint *local_1b0;
  int *local_1ac;
  undefined4 local_1a8;
  undefined1 *local_1a4 [2];
  undefined1 auStack_19c [16];
  undefined1 *local_18c [2];
  undefined1 auStack_184 [16];
  undefined1 *local_174 [2];
  undefined1 auStack_16c [16];
  undefined1 auStack_15c [16];
  uint local_14c;
  int local_148;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  int *local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_114;
  undefined1 *local_110;
  undefined1 auStack_10c [8];
  uint local_104;
  int local_100;
  undefined4 local_f4;
  int *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [8];
  int local_cc [4];
  undefined4 local_bc;
  undefined1 auStack_94 [112];
  
  (**(code **)*param_1)(&local_13c,param_1,0xffffffff);
  (**(code **)*param_2)(&local_104,param_2,0xffffffff);
  uVar6 = local_13c;
  uVar9 = local_13c & 7;
  if ((local_104 & 0xfff) != (local_13c & 0xfff)) {
    FUN_002e2cc8(local_1a4,"src1.type() == src2.type()");
    FUN_002e2cc8(local_18c,"scaleAdd");
    FUN_002e2cc8(local_174,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_1a4,local_18c);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_174[0] != auStack_16c) {
      operator_delete(local_174[0]);
    }
    if (local_18c[0] != auStack_184) {
      operator_delete(local_18c[0]);
    }
    if (local_1a4[0] != auStack_19c) {
      operator_delete(local_1a4[0]);
    }
  }
  if (uVar9 < 5) {
    FUN_002be000((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0,in_s3,0,param_1,param_2,param_3,uVar9)
    ;
  }
  else {
    (**(code **)(*param_3 + 0x48))(param_3,local_138,local_114,local_13c & 0xfff);
    (**(code **)*param_3)(local_cc,param_3,0xffffffff);
    if (uVar9 == 5) {
      pcVar8 = (code *)&UNK_002e19c5;
    }
    else {
      pcVar8 = FUN_002e1be0 + 1;
    }
    iVar2 = ((uVar6 & 0xfff) >> 3) + 1;
    if (((-1 < (int)(local_13c << 0x11)) || (-1 < (int)(local_104 << 0x11))) ||
       (-1 < local_cc[0] << 0x11)) {
      local_1a8 = 0;
      local_1b4 = &local_13c;
      local_1b0 = &local_104;
      local_1ac = local_cc;
      FUN_0028abf0(auStack_15c,&local_1b4,&local_1c0,0xffffffff);
      uVar6 = 0;
      if (local_14c != 0) {
        do {
          (*pcVar8)(local_1c0,uStack_1bc,local_1b8,local_148 * iVar2);
          uVar6 = uVar6 + 1;
          FUN_00282c00(auStack_15c);
        } while (uVar6 < local_14c);
      }
      FUN_00050150(local_cc);
      FUN_00050150(&local_104);
      FUN_00050150(&local_13c);
      return;
    }
    if (local_138 < 3) {
      local_130 = local_130 * local_134;
    }
    else {
      if (local_138 < 9) {
        iVar7 = 0;
        local_130 = 1;
      }
      else {
        local_130 = 1;
        iVar7 = 0;
        iVar5 = local_114 + 0x74;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar5);
          local_130 = *(int *)(iVar5 + -0x58) *
                      *(int *)(iVar5 + -0x5c) *
                      *(int *)(iVar5 + -0x60) *
                      *(int *)(iVar5 + -100) *
                      *(int *)(iVar5 + -0x68) *
                      *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) *
                      local_130;
          iVar5 = iVar5 + 0x20;
        } while (iVar7 != (local_138 - 9U & 0xfffffff8) + 8);
      }
      piVar4 = (int *)(local_114 + iVar7 * 4);
      do {
        iVar7 = iVar7 + 1;
        local_130 = *piVar4 * local_130;
        piVar4 = piVar4 + 1;
      } while (iVar7 < local_138);
    }
    (*pcVar8)(local_12c,local_f4,local_bc,local_130 * iVar2);
    FUN_00050150(local_cc);
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar2 = *local_f0;
      bVar1 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar1);
    *local_f0 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_104);
    }
  }
  iVar2 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f4 = 0;
  if (0 < local_100) {
    puVar3 = (undefined4 *)(local_dc + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != auStack_d4) {
    FUN_0027f94c();
  }
  if (local_128 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_128);
      iVar2 = *local_128;
      bVar1 = (bool)hasExclusiveAccess(local_128);
    } while (!bVar1);
    *local_128 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_13c);
    }
  }
  iVar2 = 0;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_12c = 0;
  if (0 < local_138) {
    puVar3 = (undefined4 *)(local_114 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_138);
  }
  local_128 = (int *)0x0;
  if (local_110 != auStack_10c) {
    FUN_0027f94c();
  }
  return;
}

