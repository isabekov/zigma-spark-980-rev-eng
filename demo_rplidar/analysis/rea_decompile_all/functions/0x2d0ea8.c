// rea decompile_all
// name: FUN_002d0ea8
// address: 0x2d0ea8
// body: available
// range: 0x2d0ea8-0x2d15ab inclusive
// range: 0x2d15d0-0x2d175b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002d16f2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002d0ea8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,
                 int *param_5,int *param_6,uint param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_1258;
  int local_124c;
  uint local_1240;
  uint local_123c;
  int local_122c;
  uint local_1218;
  uint local_1214;
  int local_120c;
  int local_1208;
  int iStack_1204;
  int *piStack_1200;
  int local_11fc;
  int local_11f8 [4];
  int *local_11e8;
  int local_11e4;
  int local_11e0 [4];
  uint uStack_11d0;
  int local_11cc;
  int local_11c8;
  int local_11c4;
  undefined4 local_11c0;
  int *local_11bc;
  undefined4 local_11b8;
  undefined4 local_11b4;
  undefined4 local_11b0;
  int local_11a8;
  undefined1 *local_11a4;
  undefined1 auStack_11a0 [8];
  uint uStack_1198;
  int local_1194;
  undefined1 local_1190 [4];
  int local_118c;
  uint local_1188;
  int *local_1184;
  uint local_1180;
  int local_117c;
  int local_1178;
  undefined4 local_1174;
  undefined1 *local_1170;
  uint *local_116c;
  uint local_1168;
  int local_1164;
  uint uStack_1160;
  int local_115c;
  undefined1 local_1158 [4];
  undefined4 local_1154;
  int local_1150;
  int *local_114c;
  int local_1148;
  int local_1144;
  int local_1140;
  undefined4 local_113c;
  undefined1 *local_1138;
  int *local_1134;
  int local_1130;
  int local_112c;
  uint local_1128;
  int local_1124;
  int local_1120;
  int local_111c;
  uint local_1118;
  int *local_1114;
  uint local_1110;
  int local_110c;
  int local_1108;
  undefined4 local_1104;
  int *local_1100;
  uint *local_10fc;
  uint local_10f8;
  int local_10f4;
  undefined4 local_10f0;
  int local_10ec;
  undefined4 local_10e8;
  undefined4 local_10e4;
  undefined4 local_10e0;
  int *local_10dc;
  undefined4 local_10d8;
  undefined4 local_10d4;
  undefined4 local_10d0;
  undefined4 local_10cc;
  undefined4 *local_10c8;
  undefined4 *local_10c4;
  undefined4 local_10c0;
  undefined4 local_10bc;
  uint auStack_10b8 [2];
  undefined1 local_10b0 [8];
  uint local_10a8;
  undefined4 local_10a4;
  uint local_10a0;
  int local_109c;
  int local_1098;
  undefined4 local_1094;
  undefined1 *local_1090;
  uint *local_108c;
  uint local_1088;
  int local_1084;
  char *local_1048;
  uint local_1044;
  char local_1040 [4124];
  
  (**(code **)*param_3)(&uStack_11d0,param_3,0xffffffff);
  local_1258 = local_11c4;
  uVar5 = uStack_11d0 & 0xfff;
  local_124c = (**(code **)(*param_5 + 0x38))(param_5);
  if (local_124c == 0) {
    local_124c = (**(code **)(*param_6 + 0x38))();
  }
  if (1 < uVar5 - 5) {
    piStack_1200 = local_11f8;
    local_1208 = 0x20;
    piStack_1200 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1200,(uint)&local_1208);
    local_1048 = local_1040;
    piStack_1200[3] = 0x7c204632;
    local_11f8[0] = local_1208;
    *piStack_1200 = 0x65707974;
    piStack_1200[1] = 0x203d3d20;
    piStack_1200[2] = 0x335f5643;
    piStack_1200[4] = 0x7974207c;
    piStack_1200[5] = 0x3d206570;
    piStack_1200[6] = 0x5643203d;
    piStack_1200[7] = 0x4634365f;
    local_11fc = local_1208;
    *(char *)((int)piStack_1200 + local_1208) = '\0';
    local_11e8 = local_11e0;
    builtin_strncpy(local_1040,"_SVDcompute",0xc);
    local_1044 = 0xb;
    iStack_1204 = 0x61;
    local_11e8 = (int *)std::__cxx11::string::_M_create((uint *)&local_11e8,(uint)&iStack_1204);
    local_11e0[0] = iStack_1204;
    memcpy(local_11e8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    local_11e4 = iStack_1204;
    *(undefined1 *)((int)local_11e8 + iStack_1204) = 0;
    FUN_002bfcc8(auStack_10b8,0xffffff29,&piStack_1200,&local_1048);
    FUN_002c01e0(auStack_10b8);
    FUN_002bfaa0(auStack_10b8);
    if (local_11e8 != local_11e0) {
      operator_delete(local_11e8);
    }
    if (local_1048 != local_1040) {
      operator_delete(local_1048);
    }
    if (piStack_1200 != local_11f8) {
      operator_delete(piStack_1200);
    }
  }
  if ((int)(param_7 << 0x1e) < 0) {
    (**(code **)(*param_5 + 0x4c))();
    (**(code **)(*param_6 + 0x4c))();
    uVar6 = 0;
    local_124c = 0;
  }
  else {
    uVar6 = (param_7 & 7) >> 2;
  }
  iVar2 = local_11c8;
  if (local_11c4 <= local_11c8) {
    local_1258 = local_11c8;
    iVar2 = local_11c4;
  }
  bVar1 = local_11c4 > local_11c8;
  iVar3 = local_1258;
  if (uVar6 == 0) {
    iVar3 = iVar2;
  }
  if (local_11cc < 1) {
    local_1214 = 0;
    uVar6 = 0;
    local_122c = 0;
    local_1218 = 0;
    local_120c = 0;
  }
  else {
    local_1048 = local_1040;
    local_120c = iVar2 * *(int *)(local_11a4 + (local_11cc + 0x3fffffff) * 4);
    local_1218 = local_120c + 0xfU & 0xfffffff0;
    local_1214 = local_1218 * iVar2;
    uVar6 = local_1258 * *(int *)(local_11a4 + (local_11cc + 0x3fffffff) * 4) + 0xfU & 0xfffffff0;
    local_122c = iVar3 * uVar6;
    local_1044 = local_120c + 0x20 + local_1214 + local_122c;
    if (0x1008 < local_1044) {
      local_1048 = operator_new__(local_1044);
      goto LAB_002d10d4;
    }
  }
  local_1048 = local_1040;
  local_1044 = 0x1008;
LAB_002d10d4:
  local_1188 = (uint)(local_1048 + 0xf) & 0xfffffff0;
  local_1164 = ((int)uVar5 >> 3) + 1 << (0xba50U >> (uStack_11d0 & 7) * 2 & 3);
  local_1170 = local_1190;
  uStack_1198 = 0;
  local_1194 = 2;
  local_1240 = uVar5 + 0x42ff0000;
  local_116c = &local_1168;
  local_10f8 = local_1258 * local_1164;
  local_118c = local_1258;
  local_1184 = (int *)0x0;
  local_1174 = 0;
  local_1168 = local_10f8;
  if (uVar6 == 0) {
    uStack_1198 = local_1240 | 0x4000;
    local_117c = 0;
  }
  else {
    if (iVar2 == 1) {
      local_117c = 0;
      uStack_1198 = 0x4000;
    }
    else {
      local_1168 = uVar6;
      if (local_10f8 == uVar6) {
        local_117c = 0;
        uStack_1198 = 0x4000;
      }
      else {
        local_117c = local_10f8 - uVar6;
      }
    }
    uStack_1198 = uStack_1198 | local_1240;
  }
  local_123c = local_1240 | 0x4000;
  local_1178 = iVar2 * local_1168 + local_1188;
  uVar4 = iVar2 * local_1164;
  local_117c = local_117c + local_1178;
  local_1150 = local_122c + local_1188;
  local_1144 = local_1150 + uVar4;
  uStack_1160 = local_123c;
  local_1138 = local_1158;
  local_1134 = &local_1130;
  local_1154 = 1;
  local_1100 = &local_1120;
  local_10fc = &local_10f8;
  local_115c = 2;
  local_1124 = 2;
  local_110c = 0;
  local_111c = local_1258;
  local_114c = (int *)0x0;
  local_113c = 0;
  local_1114 = (int *)0x0;
  local_1104 = 0;
  if (uVar6 == 0) {
    local_1128 = local_123c;
    local_1108 = iVar3 * local_10f8 + local_1188;
  }
  else {
    local_1128 = local_123c;
    if (iVar3 == 1) {
      local_1108 = local_1188 + local_10f8;
    }
    else {
      local_1108 = local_1150;
      if (local_10f8 == uVar6) {
        local_10f8 = uVar6;
      }
      else {
        local_110c = local_10f8 - uVar6;
        local_10f8 = uVar6;
        local_1128 = local_1240;
      }
    }
  }
  local_10c8 = &local_10e8;
  local_110c = local_110c + local_1108;
  local_10c4 = &local_10c0;
  local_10f0 = 0x42ff0000;
  iVar9 = 0;
  local_10bc = 0;
  local_10c0 = 0;
  local_10e4 = 0;
  local_10e8 = 0;
  local_10ec = 0;
  local_10d0 = 0;
  local_10d4 = 0;
  local_10d8 = 0;
  local_10e0 = 0;
  local_10dc = (int *)0x0;
  local_10cc = 0;
  local_1180 = local_1188;
  local_1148 = local_1150;
  local_1140 = local_1144;
  local_1130 = local_1164;
  local_112c = local_1164;
  local_1120 = iVar3;
  local_1118 = local_1188;
  local_1110 = local_1188;
  local_10f4 = local_1164;
  if (local_124c != 0) {
    local_1090 = local_10b0;
    local_10a8 = local_122c + local_120c + local_1188 + 0xf & 0xfffffff0;
    local_108c = &local_1088;
    local_10a4 = 0;
    local_1094 = 0;
    auStack_10b8[1] = 2;
    if (local_1218 == 0) {
      auStack_10b8[0] = local_123c;
      local_1214 = iVar2 * uVar4;
      local_1218 = uVar4;
    }
    else {
      if (iVar2 == 1) {
        local_1240 = local_123c;
        local_1218 = uVar4;
        local_1214 = uVar4;
      }
      else if (uVar4 == local_1218) {
        local_1240 = local_123c;
      }
      else {
        iVar9 = uVar4 - local_1218;
      }
      auStack_10b8[0] = local_1240;
    }
    local_1098 = local_10a8 + local_1214;
    local_109c = iVar9 + local_1098;
    local_1088 = local_1218;
    local_10a0 = local_10a8;
    local_1084 = local_1164;
    FUN_0012aa90(&local_10f0,auStack_10b8);
    FUN_00050150(auStack_10b8);
  }
  if (iVar2 < iVar3) {
    memset(auStack_10b8,0,0x20);
    FUN_0029c3c0(&local_1128,auStack_10b8);
  }
  if (bVar1) {
    FUN_002829f4(auStack_10b8,&uStack_1198);
    FUN_0029c588(&uStack_11d0,auStack_10b8);
  }
  else {
    FUN_0028297c(&local_11e8,&uStack_11d0);
    FUN_002829f4(auStack_10b8,&uStack_1198);
    FUN_00287cd4(&local_11e8,auStack_10b8);
  }
  if (uVar5 == 5) {
    FUN_002ccdc8(0,param_2,0x34800000,local_1188,local_10f8,local_1150);
  }
  else {
    FUN_002ce470(0,param_2,0,local_1188,local_10f8,local_1150);
  }
  iVar2 = (**(code **)(*param_4 + 0x38))();
  if (iVar2 != 0) {
    FUN_0029c588(&uStack_1160,param_4);
  }
  if (local_124c != 0) {
    if (bVar1) {
      iVar2 = (**(code **)(*param_5 + 0x38))(param_5);
      if (iVar2 != 0) {
        FUN_0028297c(auStack_10b8,&local_10f0);
        FUN_00287cd4(auStack_10b8,param_5);
      }
      iVar2 = (**(code **)(*param_6 + 0x38))();
      if (iVar2 != 0) {
        FUN_0029c588(&local_1128,param_6);
      }
    }
    else {
      iVar2 = (**(code **)(*param_5 + 0x38))(param_5);
      if (iVar2 != 0) {
        FUN_0028297c(auStack_10b8,&local_1128);
        FUN_00287cd4(auStack_10b8,param_5);
      }
      iVar2 = (**(code **)(*param_6 + 0x38))();
      if (iVar2 != 0) {
        FUN_0029c588(&local_10f0,param_6);
      }
    }
  }
  if (local_10dc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_10dc);
      iVar2 = *local_10dc;
      bVar1 = (bool)hasExclusiveAccess(local_10dc);
    } while (!bVar1);
    *local_10dc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_10f0);
    }
  }
  iVar2 = 0;
  local_10d0 = 0;
  local_10d4 = 0;
  local_10d8 = 0;
  local_10e0 = 0;
  if (0 < local_10ec) {
    puVar8 = local_10c8 + -1;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_10ec);
  }
  local_10dc = (int *)0x0;
  if (local_10c4 != &local_10c0) {
    FUN_0027f94c();
  }
  if (local_1114 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1114);
      iVar2 = *local_1114;
      bVar1 = (bool)hasExclusiveAccess(local_1114);
    } while (!bVar1);
    *local_1114 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_1128);
    }
  }
  iVar2 = 0;
  local_1108 = 0;
  local_110c = 0;
  local_1110 = 0;
  local_1118 = 0;
  if (0 < local_1124) {
    piVar7 = local_1100 + -1;
    do {
      piVar7 = piVar7 + 1;
      *piVar7 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_1124);
  }
  local_1114 = (int *)0x0;
  if (local_10fc != &local_10f8) {
    FUN_0027f94c();
  }
  if (local_114c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_114c);
      iVar2 = *local_114c;
      bVar1 = (bool)hasExclusiveAccess(local_114c);
    } while (!bVar1);
    *local_114c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1160);
    }
  }
  iVar2 = 0;
  local_1140 = 0;
  local_1144 = 0;
  local_1148 = 0;
  local_1150 = 0;
  if (0 < local_115c) {
    puVar8 = (undefined4 *)(local_1138 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_115c);
  }
  local_114c = (int *)0x0;
  if (local_1134 != &local_1130) {
    FUN_0027f94c();
  }
  if (local_1184 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1184);
      iVar2 = *local_1184;
      bVar1 = (bool)hasExclusiveAccess(local_1184);
    } while (!bVar1);
    *local_1184 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1198);
    }
  }
  iVar2 = 0;
  local_1178 = 0;
  local_117c = 0;
  local_1180 = 0;
  local_1188 = 0;
  if (0 < local_1194) {
    puVar8 = (undefined4 *)(local_1170 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_1194);
  }
  local_1184 = (int *)0x0;
  if (local_116c != &local_1168) {
    FUN_0027f94c();
  }
  if (local_1048 != local_1040 && local_1048 != (char *)0x0) {
    operator_delete__(local_1048);
  }
  if (local_11bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_11bc);
      iVar2 = *local_11bc;
      bVar1 = (bool)hasExclusiveAccess(local_11bc);
    } while (!bVar1);
    *local_11bc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_11d0);
    }
  }
  iVar2 = 0;
  local_11b0 = 0;
  local_11b4 = 0;
  local_11b8 = 0;
  local_11c0 = 0;
  if (0 < local_11cc) {
    puVar8 = (undefined4 *)(local_11a8 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_11cc);
  }
  local_11bc = (int *)0x0;
  if (local_11a4 != auStack_11a0) {
    FUN_0027f94c();
  }
  return;
}

