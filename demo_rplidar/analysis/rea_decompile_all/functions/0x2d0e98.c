// rea decompile_all
// name: FUN_002d0e98
// address: 0x2d0e98
// body: available
// range: 0x2d070c-0x2d0de5 inclusive
// range: 0x2d0e98-0x2d0ea1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d0e98(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_12bc;
  int local_12a8;
  int iStack_12a4;
  int iStack_12a0;
  int iStack_129c;
  int *piStack_1298;
  int local_1294;
  int local_1290 [4];
  int *piStack_1280;
  int local_127c;
  int local_1278 [4];
  int *local_1268;
  int local_1264;
  int local_1260 [4];
  int *piStack_1250;
  int local_124c;
  int local_1248 [4];
  uint uStack_1238;
  int local_1234;
  int local_1230;
  int local_122c;
  undefined4 local_1228;
  int *local_1224;
  undefined4 local_1220;
  undefined4 local_121c;
  undefined4 local_1218;
  int local_1210;
  undefined1 *local_120c;
  undefined1 auStack_1208 [8];
  undefined4 uStack_1200;
  int local_11fc;
  undefined4 local_11f8;
  undefined4 local_11f4;
  undefined4 local_11f0;
  int *local_11ec;
  undefined4 local_11e8;
  undefined4 local_11e4;
  undefined4 local_11e0;
  undefined4 local_11dc;
  undefined4 *local_11d8;
  undefined4 *local_11d4;
  undefined4 local_11d0;
  undefined4 local_11cc;
  undefined1 auStack_11c8 [4];
  int local_11c4;
  undefined4 local_11b8;
  int *local_11b4;
  undefined4 local_11b0;
  undefined4 local_11ac;
  undefined4 local_11a8;
  int local_11a0;
  undefined1 *local_119c;
  undefined1 auStack_1198 [8];
  uint uStack_1190;
  int local_118c;
  int local_1188;
  int local_1184;
  uint local_1180;
  int *local_117c;
  uint local_1178;
  int local_1174;
  int local_1170;
  undefined4 local_116c;
  int *local_1168;
  uint *local_1164;
  uint local_1160;
  int local_115c;
  uint uStack_1158;
  int local_1154;
  int local_1150 [3];
  int *local_1144;
  int local_1140;
  int local_113c;
  int local_1138;
  undefined4 local_1134;
  int *local_1130;
  int *local_112c;
  int local_1128;
  int local_1124;
  undefined1 auStack_1120 [108];
  undefined1 auStack_10b4 [108];
  char *local_1048;
  uint local_1044;
  char local_1040 [4124];
  
  (**(code **)*param_1)(&uStack_1238,param_1,0xffffffff);
  uVar4 = uStack_1238 & 0xfff;
  if (local_1230 != local_122c) {
    piStack_1298 = local_1290;
    local_12a8 = 0x14;
    piStack_1298 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1298,(uint)&local_12a8);
    local_1290[0] = local_12a8;
    *piStack_1298 = 0x2e637273;
    piStack_1298[2] = 0x203d3d20;
    piStack_1298[1] = 0x73776f72;
    piStack_1298[4] = 0x736c6f63;
    piStack_1298[3] = 0x2e637273;
    local_1048 = local_1040;
    local_1294 = local_12a8;
    *(char *)((int)piStack_1298 + local_12a8) = '\0';
    piStack_1280 = local_1278;
    builtin_strncpy(local_1040,"eigen",6);
    local_1044 = 5;
    iStack_12a4 = 0x61;
    piStack_1280 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1280,(uint)&iStack_12a4);
    local_1278[0] = iStack_12a4;
    memcpy(piStack_1280,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    local_127c = iStack_12a4;
    *(undefined1 *)((int)piStack_1280 + iStack_12a4) = 0;
    FUN_002bfcc8(auStack_1120,0xffffff29,&piStack_1298,&local_1048,&piStack_1280,0x5c0);
    FUN_002c01e0(auStack_1120);
    FUN_002bfaa0(auStack_1120);
    if (piStack_1280 != local_1278) {
      operator_delete(piStack_1280);
    }
    if (local_1048 != local_1040) {
      operator_delete(local_1048);
    }
    if (piStack_1298 != local_1290) {
      operator_delete(piStack_1298);
    }
  }
  if (1 < uVar4 - 5) {
    local_1268 = local_1260;
    iStack_12a0 = 0x20;
    local_1268 = (int *)std::__cxx11::string::_M_create((uint *)&local_1268,(uint)&iStack_12a0);
    local_1260[0] = iStack_12a0;
    local_1268[3] = 0x7c204632;
    *local_1268 = 0x65707974;
    local_1268[1] = 0x203d3d20;
    local_1268[2] = 0x335f5643;
    local_1268[4] = 0x7974207c;
    local_1268[5] = 0x3d206570;
    local_1268[7] = 0x4634365f;
    local_1268[6] = 0x5643203d;
    local_1264 = iStack_12a0;
    *(char *)((int)local_1268 + iStack_12a0) = '\0';
    local_1048 = local_1040;
    builtin_strncpy(local_1040,"eigen",6);
    local_1044 = 5;
    iStack_129c = 0x61;
    piStack_1250 = local_1248;
    piStack_1250 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1250,(uint)&iStack_129c);
    local_1248[0] = iStack_129c;
    memcpy(piStack_1250,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    local_124c = iStack_129c;
    *(undefined1 *)((int)piStack_1250 + iStack_129c) = 0;
    FUN_002bfcc8(auStack_10b4,0xffffff29,&local_1268,&local_1048,&piStack_1250,0x5c1);
    FUN_002c01e0(auStack_10b4);
    FUN_002bfaa0(auStack_10b4);
    if (piStack_1250 != local_1248) {
      operator_delete(piStack_1250);
    }
    if (local_1048 != local_1040) {
      operator_delete(local_1048);
    }
    if (local_1268 != local_1260) {
      operator_delete(local_1268);
    }
  }
  local_11d8 = &local_11f8;
  uStack_1200 = 0x42ff0000;
  local_11d4 = &local_11d0;
  local_11cc = 0;
  local_11d0 = 0;
  local_11f4 = 0;
  local_11f8 = 0;
  local_11fc = 0;
  local_11e0 = 0;
  local_11e4 = 0;
  local_11e8 = 0;
  local_11f0 = 0;
  local_11ec = (int *)0x0;
  local_11dc = 0;
  (**(code **)(*param_3 + 0x44))(param_3,local_1230,local_1230,uVar4,0xffffffff,0,0);
  (**(code **)*param_3)(auStack_11c8,param_3,0xffffffff);
  FUN_0012aa90(&uStack_1200,auStack_11c8);
  if (local_11b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_11b4);
      iVar9 = *local_11b4;
      bVar1 = (bool)hasExclusiveAccess(local_11b4);
    } while (!bVar1);
    *local_11b4 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(auStack_11c8);
    }
  }
  iVar9 = 0;
  local_11a8 = 0;
  local_11ac = 0;
  local_11b0 = 0;
  local_11b8 = 0;
  if (0 < local_11c4) {
    puVar6 = (undefined4 *)(local_11a0 + -4);
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_11c4);
  }
  local_11b4 = (int *)0x0;
  if (local_119c != auStack_1198) {
    FUN_0027f94c();
  }
  if (local_1234 < 1) {
    local_1048 = local_1040;
    local_12bc = 0;
    local_1044 = 0x1008;
    iVar9 = 0;
    uVar8 = 0;
  }
  else {
    iVar7 = *(int *)(local_120c + (local_1234 + 0x3fffffff) * 4);
    local_1048 = local_1040;
    uVar8 = local_1230 * iVar7 + 0xfU & 0xfffffff0;
    iVar9 = local_1230 * uVar8;
    local_1044 = local_1230 * iVar7 * 5 + 0x20 + iVar9;
    if (local_1044 < 0x1009) {
      local_12bc = local_1230 * (iVar7 + uVar8);
      local_1044 = 0x1008;
    }
    else {
      local_1048 = operator_new__(local_1044);
      local_12bc = local_1230 * (iVar7 + uVar8);
    }
  }
  local_1180 = (uint)(local_1048 + 0xf) & 0xfffffff0;
  local_118c = 2;
  local_1168 = &local_1188;
  local_115c = ((int)uVar4 >> 3) + 1 << (0xba50U >> ((uStack_1238 & 7) << 1) & 3);
  local_1188 = local_1230;
  local_1164 = &local_1160;
  local_1184 = local_1230;
  uVar2 = local_115c * local_1230;
  uStack_1158 = uVar4 + 0x42ff0000;
  local_117c = (int *)0x0;
  local_116c = 0;
  if (uVar8 == 0) {
    uStack_1190 = uStack_1158 | 0x4000;
    local_1174 = 0;
    local_1170 = uVar2 * local_1230;
    local_1160 = uVar2;
  }
  else {
    if (local_1230 == 1) {
      local_1174 = 0;
      uStack_1190 = 0x4000;
      local_1170 = local_115c;
      uVar8 = uVar2;
    }
    else {
      local_1170 = iVar9;
      if (uVar2 == uVar8) {
        local_1174 = 0;
        uStack_1190 = 0x4000;
      }
      else {
        uStack_1190 = 0;
        local_1174 = uVar2 - uVar8;
      }
    }
    uStack_1190 = uStack_1158 | uStack_1190;
    local_1160 = uVar8;
  }
  uStack_1158 = uStack_1158 | 0x4000;
  local_1150[2] = local_1180 + iVar9;
  local_1170 = local_1170 + local_1180;
  local_113c = uVar2 + local_1150[2];
  local_1174 = local_1174 + local_1170;
  local_12bc = local_12bc + local_1180;
  local_1130 = local_1150;
  local_112c = &local_1128;
  local_1150[0] = local_1230;
  local_1154 = 2;
  local_1150[1] = 1;
  local_1144 = (int *)0x0;
  local_1134 = 0;
  local_1178 = local_1180;
  local_1140 = local_1150[2];
  local_1138 = local_113c;
  local_1128 = local_115c;
  local_1124 = local_115c;
  FUN_002829f4(auStack_10b4,&uStack_1190);
  FUN_0029c588(&uStack_1238,auStack_10b4);
  if (uVar4 == 5) {
    uVar3 = FUN_002cac40(local_1180,local_1160,local_1150[2],local_11f0,local_11d0,local_1230,
                         local_12bc);
  }
  else {
    uVar3 = FUN_002cbea8(local_1180);
  }
  FUN_0029c588(&uStack_1158,param_2);
  if (local_1144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1144);
      iVar9 = *local_1144;
      bVar1 = (bool)hasExclusiveAccess(local_1144);
    } while (!bVar1);
    *local_1144 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&uStack_1158);
    }
  }
  iVar9 = 0;
  local_1138 = 0;
  local_113c = 0;
  local_1140 = 0;
  local_1150[2] = 0;
  if (0 < local_1154) {
    piVar5 = local_1130 + -1;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_1154);
  }
  local_1144 = (int *)0x0;
  if (local_112c != &local_1128) {
    FUN_0027f94c();
  }
  if (local_117c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_117c);
      iVar9 = *local_117c;
      bVar1 = (bool)hasExclusiveAccess(local_117c);
    } while (!bVar1);
    *local_117c = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&uStack_1190);
    }
  }
  iVar9 = 0;
  local_1170 = 0;
  local_1174 = 0;
  local_1178 = 0;
  local_1180 = 0;
  if (0 < local_118c) {
    piVar5 = local_1168 + -1;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_118c);
  }
  local_117c = (int *)0x0;
  if (local_1164 != &local_1160) {
    FUN_0027f94c();
  }
  if (local_1048 != local_1040 && local_1048 != (char *)0x0) {
    operator_delete__(local_1048);
  }
  if (local_11ec != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_11ec);
      iVar9 = *local_11ec;
      bVar1 = (bool)hasExclusiveAccess(local_11ec);
    } while (!bVar1);
    *local_11ec = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&uStack_1200);
    }
  }
  iVar9 = 0;
  local_11e0 = 0;
  local_11e4 = 0;
  local_11e8 = 0;
  local_11f0 = 0;
  if (0 < local_11fc) {
    puVar6 = local_11d8 + -1;
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_11fc);
  }
  local_11ec = (int *)0x0;
  if (local_11d4 != &local_11d0) {
    FUN_0027f94c();
  }
  if (local_1224 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1224);
      iVar9 = *local_1224;
      bVar1 = (bool)hasExclusiveAccess(local_1224);
    } while (!bVar1);
    *local_1224 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&uStack_1238);
    }
  }
  iVar9 = 0;
  local_1218 = 0;
  local_121c = 0;
  local_1220 = 0;
  local_1228 = 0;
  if (0 < local_1234) {
    puVar6 = (undefined4 *)(local_1210 + -4);
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_1234);
  }
  local_1224 = (int *)0x0;
  if (local_120c != auStack_1208) {
    FUN_0027f94c();
  }
  return uVar3;
}

