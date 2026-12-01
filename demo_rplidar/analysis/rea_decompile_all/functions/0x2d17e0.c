// rea decompile_all
// name: thunk_FUN_002d0ea8
// address: 0x2d17e0
// body: available
// range: 0x2d17e0-0x2d17e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002d16f2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void thunk_FUN_002d0ea8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,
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
  int iStack_1258;
  int iStack_124c;
  uint uStack_1240;
  uint uStack_123c;
  int iStack_122c;
  uint uStack_1218;
  uint uStack_1214;
  int iStack_120c;
  int iStack_1208;
  int iStack_1204;
  int *piStack_1200;
  int iStack_11fc;
  int aiStack_11f8 [4];
  int *piStack_11e8;
  int iStack_11e4;
  int aiStack_11e0 [4];
  uint uStack_11d0;
  int iStack_11cc;
  int iStack_11c8;
  int iStack_11c4;
  undefined4 uStack_11c0;
  int *piStack_11bc;
  undefined4 uStack_11b8;
  undefined4 uStack_11b4;
  undefined4 uStack_11b0;
  int iStack_11a8;
  undefined1 *puStack_11a4;
  undefined1 auStack_11a0 [8];
  uint uStack_1198;
  int iStack_1194;
  undefined1 auStack_1190 [4];
  int iStack_118c;
  uint uStack_1188;
  int *piStack_1184;
  uint uStack_1180;
  int iStack_117c;
  int iStack_1178;
  undefined4 uStack_1174;
  undefined1 *puStack_1170;
  uint *puStack_116c;
  uint uStack_1168;
  int iStack_1164;
  uint uStack_1160;
  int iStack_115c;
  undefined1 auStack_1158 [4];
  undefined4 uStack_1154;
  int iStack_1150;
  int *piStack_114c;
  int iStack_1148;
  int iStack_1144;
  int iStack_1140;
  undefined4 uStack_113c;
  undefined1 *puStack_1138;
  int *piStack_1134;
  int iStack_1130;
  int iStack_112c;
  uint uStack_1128;
  int iStack_1124;
  int iStack_1120;
  int iStack_111c;
  uint uStack_1118;
  int *piStack_1114;
  uint uStack_1110;
  int iStack_110c;
  int iStack_1108;
  undefined4 uStack_1104;
  int *piStack_1100;
  uint *puStack_10fc;
  uint uStack_10f8;
  int iStack_10f4;
  undefined4 uStack_10f0;
  int iStack_10ec;
  undefined4 uStack_10e8;
  undefined4 uStack_10e4;
  undefined4 uStack_10e0;
  int *piStack_10dc;
  undefined4 uStack_10d8;
  undefined4 uStack_10d4;
  undefined4 uStack_10d0;
  undefined4 uStack_10cc;
  undefined4 *puStack_10c8;
  undefined4 *puStack_10c4;
  undefined4 uStack_10c0;
  undefined4 uStack_10bc;
  uint auStack_10b8 [2];
  undefined1 auStack_10b0 [8];
  uint uStack_10a8;
  undefined4 uStack_10a4;
  uint uStack_10a0;
  int iStack_109c;
  int iStack_1098;
  undefined4 uStack_1094;
  undefined1 *puStack_1090;
  uint *puStack_108c;
  uint uStack_1088;
  int iStack_1084;
  char *pcStack_1048;
  uint uStack_1044;
  char acStack_1040 [4124];
  
  (**(code **)*param_3)(&uStack_11d0,param_3,0xffffffff);
  iStack_1258 = iStack_11c4;
  uVar5 = uStack_11d0 & 0xfff;
  iStack_124c = (**(code **)(*param_5 + 0x38))(param_5);
  if (iStack_124c == 0) {
    iStack_124c = (**(code **)(*param_6 + 0x38))();
  }
  if (1 < uVar5 - 5) {
    piStack_1200 = aiStack_11f8;
    iStack_1208 = 0x20;
    piStack_1200 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1200,(uint)&iStack_1208);
    pcStack_1048 = acStack_1040;
    piStack_1200[3] = 0x7c204632;
    aiStack_11f8[0] = iStack_1208;
    *piStack_1200 = 0x65707974;
    piStack_1200[1] = 0x203d3d20;
    piStack_1200[2] = 0x335f5643;
    piStack_1200[4] = 0x7974207c;
    piStack_1200[5] = 0x3d206570;
    piStack_1200[6] = 0x5643203d;
    piStack_1200[7] = 0x4634365f;
    iStack_11fc = iStack_1208;
    *(char *)((int)piStack_1200 + iStack_1208) = '\0';
    piStack_11e8 = aiStack_11e0;
    builtin_strncpy(acStack_1040,"_SVDcompute",0xc);
    uStack_1044 = 0xb;
    iStack_1204 = 0x61;
    piStack_11e8 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_11e8,(uint)&iStack_1204);
    aiStack_11e0[0] = iStack_1204;
    memcpy(piStack_11e8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    iStack_11e4 = iStack_1204;
    *(undefined1 *)((int)piStack_11e8 + iStack_1204) = 0;
    FUN_002bfcc8(auStack_10b8,0xffffff29,&piStack_1200,&pcStack_1048);
    FUN_002c01e0(auStack_10b8);
    FUN_002bfaa0(auStack_10b8);
    if (piStack_11e8 != aiStack_11e0) {
      operator_delete(piStack_11e8);
    }
    if (pcStack_1048 != acStack_1040) {
      operator_delete(pcStack_1048);
    }
    if (piStack_1200 != aiStack_11f8) {
      operator_delete(piStack_1200);
    }
  }
  if ((int)(param_7 << 0x1e) < 0) {
    (**(code **)(*param_5 + 0x4c))();
    (**(code **)(*param_6 + 0x4c))();
    uVar6 = 0;
    iStack_124c = 0;
  }
  else {
    uVar6 = (param_7 & 7) >> 2;
  }
  iVar2 = iStack_11c8;
  if (iStack_11c4 <= iStack_11c8) {
    iStack_1258 = iStack_11c8;
    iVar2 = iStack_11c4;
  }
  bVar1 = iStack_11c4 > iStack_11c8;
  iVar3 = iStack_1258;
  if (uVar6 == 0) {
    iVar3 = iVar2;
  }
  if (iStack_11cc < 1) {
    uStack_1214 = 0;
    uVar6 = 0;
    iStack_122c = 0;
    uStack_1218 = 0;
    iStack_120c = 0;
  }
  else {
    pcStack_1048 = acStack_1040;
    iStack_120c = iVar2 * *(int *)(puStack_11a4 + (iStack_11cc + 0x3fffffff) * 4);
    uStack_1218 = iStack_120c + 0xfU & 0xfffffff0;
    uStack_1214 = uStack_1218 * iVar2;
    uVar6 = iStack_1258 * *(int *)(puStack_11a4 + (iStack_11cc + 0x3fffffff) * 4) + 0xfU &
            0xfffffff0;
    iStack_122c = iVar3 * uVar6;
    uStack_1044 = iStack_120c + 0x20 + uStack_1214 + iStack_122c;
    if (0x1008 < uStack_1044) {
      pcStack_1048 = operator_new__(uStack_1044);
      goto LAB_002d10d4;
    }
  }
  pcStack_1048 = acStack_1040;
  uStack_1044 = 0x1008;
LAB_002d10d4:
  uStack_1188 = (uint)(pcStack_1048 + 0xf) & 0xfffffff0;
  iStack_1164 = ((int)uVar5 >> 3) + 1 << (0xba50U >> (uStack_11d0 & 7) * 2 & 3);
  puStack_1170 = auStack_1190;
  uStack_1198 = 0;
  iStack_1194 = 2;
  uStack_1240 = uVar5 + 0x42ff0000;
  puStack_116c = &uStack_1168;
  uStack_10f8 = iStack_1258 * iStack_1164;
  iStack_118c = iStack_1258;
  piStack_1184 = (int *)0x0;
  uStack_1174 = 0;
  uStack_1168 = uStack_10f8;
  if (uVar6 == 0) {
    uStack_1198 = uStack_1240 | 0x4000;
    iStack_117c = 0;
  }
  else {
    if (iVar2 == 1) {
      iStack_117c = 0;
      uStack_1198 = 0x4000;
    }
    else {
      uStack_1168 = uVar6;
      if (uStack_10f8 == uVar6) {
        iStack_117c = 0;
        uStack_1198 = 0x4000;
      }
      else {
        iStack_117c = uStack_10f8 - uVar6;
      }
    }
    uStack_1198 = uStack_1198 | uStack_1240;
  }
  uStack_123c = uStack_1240 | 0x4000;
  iStack_1178 = iVar2 * uStack_1168 + uStack_1188;
  uVar4 = iVar2 * iStack_1164;
  iStack_117c = iStack_117c + iStack_1178;
  iStack_1150 = iStack_122c + uStack_1188;
  iStack_1144 = iStack_1150 + uVar4;
  uStack_1160 = uStack_123c;
  puStack_1138 = auStack_1158;
  piStack_1134 = &iStack_1130;
  uStack_1154 = 1;
  piStack_1100 = &iStack_1120;
  puStack_10fc = &uStack_10f8;
  iStack_115c = 2;
  iStack_1124 = 2;
  iStack_110c = 0;
  iStack_111c = iStack_1258;
  piStack_114c = (int *)0x0;
  uStack_113c = 0;
  piStack_1114 = (int *)0x0;
  uStack_1104 = 0;
  if (uVar6 == 0) {
    uStack_1128 = uStack_123c;
    iStack_1108 = iVar3 * uStack_10f8 + uStack_1188;
  }
  else {
    uStack_1128 = uStack_123c;
    if (iVar3 == 1) {
      iStack_1108 = uStack_1188 + uStack_10f8;
    }
    else {
      iStack_1108 = iStack_1150;
      if (uStack_10f8 == uVar6) {
        uStack_10f8 = uVar6;
      }
      else {
        iStack_110c = uStack_10f8 - uVar6;
        uStack_10f8 = uVar6;
        uStack_1128 = uStack_1240;
      }
    }
  }
  puStack_10c8 = &uStack_10e8;
  iStack_110c = iStack_110c + iStack_1108;
  puStack_10c4 = &uStack_10c0;
  uStack_10f0 = 0x42ff0000;
  iVar9 = 0;
  uStack_10bc = 0;
  uStack_10c0 = 0;
  uStack_10e4 = 0;
  uStack_10e8 = 0;
  iStack_10ec = 0;
  uStack_10d0 = 0;
  uStack_10d4 = 0;
  uStack_10d8 = 0;
  uStack_10e0 = 0;
  piStack_10dc = (int *)0x0;
  uStack_10cc = 0;
  uStack_1180 = uStack_1188;
  iStack_1148 = iStack_1150;
  iStack_1140 = iStack_1144;
  iStack_1130 = iStack_1164;
  iStack_112c = iStack_1164;
  iStack_1120 = iVar3;
  uStack_1118 = uStack_1188;
  uStack_1110 = uStack_1188;
  iStack_10f4 = iStack_1164;
  if (iStack_124c != 0) {
    puStack_1090 = auStack_10b0;
    uStack_10a8 = iStack_122c + iStack_120c + uStack_1188 + 0xf & 0xfffffff0;
    puStack_108c = &uStack_1088;
    uStack_10a4 = 0;
    uStack_1094 = 0;
    auStack_10b8[1] = 2;
    if (uStack_1218 == 0) {
      auStack_10b8[0] = uStack_123c;
      uStack_1214 = iVar2 * uVar4;
      uStack_1218 = uVar4;
    }
    else {
      if (iVar2 == 1) {
        uStack_1240 = uStack_123c;
        uStack_1218 = uVar4;
        uStack_1214 = uVar4;
      }
      else if (uVar4 == uStack_1218) {
        uStack_1240 = uStack_123c;
      }
      else {
        iVar9 = uVar4 - uStack_1218;
      }
      auStack_10b8[0] = uStack_1240;
    }
    iStack_1098 = uStack_10a8 + uStack_1214;
    iStack_109c = iVar9 + iStack_1098;
    uStack_1088 = uStack_1218;
    uStack_10a0 = uStack_10a8;
    iStack_1084 = iStack_1164;
    FUN_0012aa90(&uStack_10f0,auStack_10b8);
    FUN_00050150(auStack_10b8);
  }
  if (iVar2 < iVar3) {
    memset(auStack_10b8,0,0x20);
    FUN_0029c3c0(&uStack_1128,auStack_10b8);
  }
  if (bVar1) {
    FUN_002829f4(auStack_10b8,&uStack_1198);
    FUN_0029c588(&uStack_11d0,auStack_10b8);
  }
  else {
    FUN_0028297c(&piStack_11e8,&uStack_11d0);
    FUN_002829f4(auStack_10b8,&uStack_1198);
    FUN_00287cd4(&piStack_11e8,auStack_10b8);
  }
  if (uVar5 == 5) {
    FUN_002ccdc8(0,param_2,0x34800000,uStack_1188,uStack_10f8,iStack_1150);
  }
  else {
    FUN_002ce470(0,param_2,0,uStack_1188,uStack_10f8,iStack_1150);
  }
  iVar2 = (**(code **)(*param_4 + 0x38))();
  if (iVar2 != 0) {
    FUN_0029c588(&uStack_1160,param_4);
  }
  if (iStack_124c != 0) {
    if (bVar1) {
      iVar2 = (**(code **)(*param_5 + 0x38))(param_5);
      if (iVar2 != 0) {
        FUN_0028297c(auStack_10b8,&uStack_10f0);
        FUN_00287cd4(auStack_10b8,param_5);
      }
      iVar2 = (**(code **)(*param_6 + 0x38))();
      if (iVar2 != 0) {
        FUN_0029c588(&uStack_1128,param_6);
      }
    }
    else {
      iVar2 = (**(code **)(*param_5 + 0x38))(param_5);
      if (iVar2 != 0) {
        FUN_0028297c(auStack_10b8,&uStack_1128);
        FUN_00287cd4(auStack_10b8,param_5);
      }
      iVar2 = (**(code **)(*param_6 + 0x38))();
      if (iVar2 != 0) {
        FUN_0029c588(&uStack_10f0,param_6);
      }
    }
  }
  if (piStack_10dc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piStack_10dc);
      iVar2 = *piStack_10dc;
      bVar1 = (bool)hasExclusiveAccess(piStack_10dc);
    } while (!bVar1);
    *piStack_10dc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_10f0);
    }
  }
  iVar2 = 0;
  uStack_10d0 = 0;
  uStack_10d4 = 0;
  uStack_10d8 = 0;
  uStack_10e0 = 0;
  if (0 < iStack_10ec) {
    puVar8 = puStack_10c8 + -1;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_10ec);
  }
  piStack_10dc = (int *)0x0;
  if (puStack_10c4 != &uStack_10c0) {
    FUN_0027f94c();
  }
  if (piStack_1114 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piStack_1114);
      iVar2 = *piStack_1114;
      bVar1 = (bool)hasExclusiveAccess(piStack_1114);
    } while (!bVar1);
    *piStack_1114 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1128);
    }
  }
  iVar2 = 0;
  iStack_1108 = 0;
  iStack_110c = 0;
  uStack_1110 = 0;
  uStack_1118 = 0;
  if (0 < iStack_1124) {
    piVar7 = piStack_1100 + -1;
    do {
      piVar7 = piVar7 + 1;
      *piVar7 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_1124);
  }
  piStack_1114 = (int *)0x0;
  if (puStack_10fc != &uStack_10f8) {
    FUN_0027f94c();
  }
  if (piStack_114c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piStack_114c);
      iVar2 = *piStack_114c;
      bVar1 = (bool)hasExclusiveAccess(piStack_114c);
    } while (!bVar1);
    *piStack_114c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1160);
    }
  }
  iVar2 = 0;
  iStack_1140 = 0;
  iStack_1144 = 0;
  iStack_1148 = 0;
  iStack_1150 = 0;
  if (0 < iStack_115c) {
    puVar8 = (undefined4 *)(puStack_1138 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_115c);
  }
  piStack_114c = (int *)0x0;
  if (piStack_1134 != &iStack_1130) {
    FUN_0027f94c();
  }
  if (piStack_1184 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piStack_1184);
      iVar2 = *piStack_1184;
      bVar1 = (bool)hasExclusiveAccess(piStack_1184);
    } while (!bVar1);
    *piStack_1184 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1198);
    }
  }
  iVar2 = 0;
  iStack_1178 = 0;
  iStack_117c = 0;
  uStack_1180 = 0;
  uStack_1188 = 0;
  if (0 < iStack_1194) {
    puVar8 = (undefined4 *)(puStack_1170 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_1194);
  }
  piStack_1184 = (int *)0x0;
  if (puStack_116c != &uStack_1168) {
    FUN_0027f94c();
  }
  if (pcStack_1048 != acStack_1040 && pcStack_1048 != (char *)0x0) {
    operator_delete__(pcStack_1048);
  }
  if (piStack_11bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piStack_11bc);
      iVar2 = *piStack_11bc;
      bVar1 = (bool)hasExclusiveAccess(piStack_11bc);
    } while (!bVar1);
    *piStack_11bc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_11d0);
    }
  }
  iVar2 = 0;
  uStack_11b0 = 0;
  uStack_11b4 = 0;
  uStack_11b8 = 0;
  uStack_11c0 = 0;
  if (0 < iStack_11cc) {
    puVar8 = (undefined4 *)(iStack_11a8 + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_11cc);
  }
  piStack_11bc = (int *)0x0;
  if (puStack_11a4 != auStack_11a0) {
    FUN_0027f94c();
  }
  return;
}

