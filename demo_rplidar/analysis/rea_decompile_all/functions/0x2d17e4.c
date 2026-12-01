// rea decompile_all
// name: FUN_002d17e4
// address: 0x2d17e4
// body: available
// range: 0x2d17e4-0x2d204d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002d17e4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int local_1428;
  uint local_1414;
  int iStack_13f4;
  int iStack_13f0;
  int iStack_13ec;
  undefined1 *apuStack_13e8 [2];
  undefined1 auStack_13e0 [16];
  undefined1 *apuStack_13d0 [2];
  undefined1 auStack_13c8 [16];
  undefined1 *apuStack_13b8 [2];
  undefined1 auStack_13b0 [16];
  undefined1 *apuStack_13a0 [2];
  undefined1 auStack_1398 [16];
  undefined1 *apuStack_1388 [2];
  undefined1 auStack_1380 [16];
  undefined1 *apuStack_1370 [2];
  undefined1 auStack_1368 [16];
  int *piStack_1358;
  int local_1354;
  int local_1350 [4];
  int *piStack_1340;
  int local_133c;
  int local_1338 [4];
  int *local_1328;
  int local_1324;
  int local_1320 [4];
  uint uStack_1310;
  int local_130c;
  int local_1308;
  int local_1304;
  int local_1300;
  int *local_12fc;
  undefined4 local_12f8;
  undefined4 local_12f4;
  undefined4 local_12f0;
  int *local_12e8;
  uint *local_12e4;
  uint local_12e0 [2];
  uint uStack_12d8;
  int local_12d4;
  int local_12d0;
  int local_12cc;
  int local_12c8;
  int *local_12c4;
  undefined4 local_12c0;
  undefined4 local_12bc;
  undefined4 local_12b8;
  int local_12b0;
  uint *local_12ac;
  uint local_12a8 [2];
  uint uStack_12a0;
  int local_129c;
  int local_1298;
  int local_1294;
  int local_1290;
  int *local_128c;
  undefined4 local_1288;
  undefined4 local_1284;
  undefined4 local_1280;
  int local_1278;
  uint *local_1274;
  uint local_1270 [2];
  uint local_1268;
  int local_1264;
  int local_1260;
  int local_125c;
  int local_1258;
  int *local_1254;
  undefined4 local_1250;
  undefined4 local_124c;
  undefined4 local_1248;
  int local_1240;
  uint *local_123c;
  uint local_1238 [2];
  undefined1 auStack_1230 [4];
  int local_122c;
  undefined4 local_1220;
  int *local_121c;
  undefined4 local_1218;
  undefined4 local_1214;
  undefined4 local_1210;
  int local_1208;
  uint *local_1204;
  uint local_1200 [2];
  undefined1 auStack_11f8 [108];
  undefined1 *puStack_118c;
  undefined4 local_1188;
  undefined1 local_1184 [100];
  char *local_1120;
  undefined4 local_111c;
  char local_1118 [100];
  char *pcStack_10b4;
  undefined4 local_10b0;
  char local_10ac [100];
  undefined1 *local_1048;
  uint local_1044;
  undefined1 auStack_1040 [4124];
  
  (**(code **)*param_1)(&uStack_1310,param_1,0xffffffff);
  (**(code **)*param_2)(&uStack_12d8,param_2,0xffffffff);
  (**(code **)*param_3)(&uStack_12a0,param_3,0xffffffff);
  (**(code **)*param_4)(&local_1268,param_4,0xffffffff);
  uVar3 = uStack_1310 & 0xfff;
  if (local_130c < 1) {
    local_1414 = 0;
  }
  else {
    local_1414 = local_12e4[local_130c + 0x3fffffff];
  }
  if (local_1258 == 0) {
    local_1428 = local_12d0;
  }
  else {
    local_1428 = local_125c;
  }
  iVar2 = local_12d0;
  if (local_1294 <= local_12d0) {
    iVar2 = local_1294;
  }
  if (local_1308 != 1) {
    if (local_1304 != 1) {
      local_12e0[0] = local_1414 + local_12e0[0];
    }
    local_1414 = local_12e0[0];
  }
  local_1048 = auStack_1040;
  local_1044 = (local_1428 + 2) * 8;
  if (local_1044 < 0x1009) {
    local_1044 = 0x1008;
    uStack_1310 = uVar3;
    if ((uStack_12d8 & 0xfff) != uVar3) goto LAB_002d18d6;
LAB_002d1f20:
    if (((((uStack_12a0 & 0xfff) != uStack_1310) || (local_12c8 == 0)) || (local_1290 == 0)) ||
       (local_1300 == 0)) goto LAB_002d18d6;
  }
  else {
    local_1048 = operator_new__(local_1044);
    uStack_1310 = uStack_1310 & 0xfff;
    if ((uStack_12d8 & 0xfff) == uStack_1310) goto LAB_002d1f20;
LAB_002d18d6:
    FUN_002c84a8(apuStack_13e8,
                 "w.type() == u.type() && u.type() == vt.type() && u.data && vt.data && w.data");
    FUN_002c84a8(apuStack_13d0,"backSubst");
    FUN_002c84a8(apuStack_13b8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
                );
    FUN_002bfcc8(auStack_11f8,0xffffff29,apuStack_13e8,apuStack_13d0,apuStack_13b8,0x63e);
    FUN_002c01e0(auStack_11f8);
    FUN_002bfaa0(auStack_11f8);
    if (apuStack_13b8[0] != auStack_13b0) {
      operator_delete(apuStack_13b8[0]);
    }
    if (apuStack_13d0[0] != auStack_13c8) {
      operator_delete(apuStack_13d0[0]);
    }
    if (apuStack_13e8[0] != auStack_13e0) {
      operator_delete(apuStack_13e8[0]);
    }
  }
  if ((iVar2 <= local_12cc) && (iVar2 <= local_1298)) {
    iVar4 = local_12e8[1];
    iVar6 = *local_12e8;
    if ((iVar6 == 1 && iVar4 == iVar2) ||
       ((iVar4 == 1 && iVar6 == iVar2 || (local_1298 == iVar4 && local_12cc == iVar6))))
    goto LAB_002d19f4;
  }
  FUN_002c84a8(apuStack_13a0,
               "u.cols >= nm && vt.rows >= nm && (w.size() == Size(nm, 1) || w.size() == Size(1, nm) || w.size() == Size(vt.rows, u.cols))"
              );
  FUN_002c84a8(apuStack_1388,"backSubst");
  FUN_002c84a8(apuStack_1370,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
              );
  FUN_002bfcc8(&puStack_118c,0xffffff29,apuStack_13a0,apuStack_1388,apuStack_1370,0x640);
  FUN_002c01e0(&puStack_118c);
  FUN_002bfaa0(&puStack_118c);
  if (apuStack_1370[0] != auStack_1368) {
    operator_delete(apuStack_1370[0]);
  }
  if (apuStack_1388[0] != auStack_1380) {
    operator_delete(apuStack_1388[0]);
  }
  if (apuStack_13a0[0] != auStack_1398) {
    operator_delete(apuStack_13a0[0]);
  }
LAB_002d19f4:
  if ((local_1258 != 0) && (((local_1268 & 0xfff) != uVar3 || (local_12d0 != local_1260)))) {
    piStack_1358 = local_1350;
    iStack_13f4 = 0x36;
    piStack_1358 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1358,(uint)&iStack_13f4);
    local_1350[0] = iStack_13f4;
    piVar7 = (int *)"rhs.data == 0 || (rhs.type() == type && rhs.rows == m)";
    piVar1 = piStack_1358;
    do {
      piVar8 = piVar1;
      iVar2 = piVar7[1];
      iVar4 = piVar7[2];
      iVar6 = piVar7[3];
      *piVar8 = *piVar7;
      piVar8[1] = iVar2;
      piVar8[2] = iVar4;
      piVar8[3] = iVar6;
      bVar9 = piVar7 != (int *)0x409320;
      piVar7 = piVar7 + 4;
      piVar1 = piVar8 + 4;
    } while (bVar9);
    pcStack_10b4 = local_10ac;
    piVar8[4] = 0x203d3d20;
    *(undefined2 *)(piVar8 + 5) = 0x296d;
    local_1354 = iStack_13f4;
    *(char *)((int)piStack_1358 + iStack_13f4) = '\0';
    piStack_1340 = local_1338;
    builtin_strncpy(local_10ac,"backSubst",10);
    local_10b0 = 9;
    iStack_13f0 = 0x61;
    piStack_1340 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1340,(uint)&iStack_13f0);
    local_1338[0] = iStack_13f0;
    memcpy(piStack_1340,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    local_133c = iStack_13f0;
    *(undefined1 *)((int)piStack_1340 + iStack_13f0) = 0;
    FUN_002bfcc8(&local_1120,0xffffff29,&piStack_1358,&pcStack_10b4,&piStack_1340,0x641);
    FUN_002c01e0(&local_1120);
    FUN_002bfaa0(&local_1120);
    if (piStack_1340 != local_1338) {
      operator_delete(piStack_1340);
    }
    if (pcStack_10b4 != local_10ac) {
      operator_delete(pcStack_10b4);
    }
    if (piStack_1358 != local_1350) {
      operator_delete(piStack_1358);
    }
  }
  (**(code **)(*param_5 + 0x44))(param_5,local_1294,local_1428,uVar3,0xffffffff,0,0);
  (**(code **)*param_5)(auStack_1230,param_5,0xffffffff);
  if (uVar3 == 5) {
    if (local_1414 == 0) {
      local_1414 = 1;
    }
    else {
      local_1414 = local_1414 >> 2;
    }
    FUN_002c8b08(local_12d0,local_1294,local_1300,local_1414,local_12c8,local_12a8[0] >> 2,0,
                 local_1290,local_1270[0] >> 2,local_1258,local_1238[0] >> 2,local_1428,local_1220,
                 local_1200[0] >> 2,(uint)(local_1048 + 7) & 0xfffffff8);
  }
  else if (uVar3 == 6) {
    if (local_1414 == 0) {
      local_1414 = 1;
    }
    else {
      local_1414 = local_1414 >> 3;
    }
    FUN_002c8510(local_12d0,local_1294,local_1300,local_1414,local_12c8,local_12a8[0] >> 3,0,
                 local_1290,local_1270[0] >> 3,local_1258,local_1238[0] >> 3,local_1428,local_1220,
                 local_1200[0] >> 3,(uint)(local_1048 + 7) & 0xfffffff8);
  }
  else {
    local_1120 = local_1118;
    puStack_118c = local_1184;
    builtin_strncpy(local_1118,"backSubst",10);
    local_1328 = local_1320;
    local_1188 = 0;
    local_1184[0] = 0;
    local_111c = 9;
    iStack_13ec = 0x61;
    local_1328 = (int *)std::__cxx11::string::_M_create((uint *)&local_1328,(uint)&iStack_13ec);
    local_1320[0] = iStack_13ec;
    memcpy(local_1328,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/lapack.cpp"
           ,0x61);
    local_1324 = iStack_13ec;
    *(undefined1 *)((int)local_1328 + iStack_13ec) = 0;
    FUN_002bfcc8(&pcStack_10b4,0xffffff2e,&puStack_118c,&local_1120,&local_1328,0x64e);
    FUN_002c01e0(&pcStack_10b4);
    FUN_002bfaa0(&pcStack_10b4);
    if (local_1328 != local_1320) {
      operator_delete(local_1328);
    }
    if (local_1120 != local_1118) {
      operator_delete(local_1120);
    }
    if (puStack_118c != local_1184) {
      operator_delete(puStack_118c);
    }
  }
  if (local_121c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_121c);
      iVar2 = *local_121c;
      bVar9 = (bool)hasExclusiveAccess(local_121c);
    } while (!bVar9);
    *local_121c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(auStack_1230);
    }
  }
  iVar2 = 0;
  local_1210 = 0;
  local_1214 = 0;
  local_1218 = 0;
  local_1220 = 0;
  if (0 < local_122c) {
    puVar5 = (undefined4 *)(local_1208 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_122c);
  }
  local_121c = (int *)0x0;
  if (local_1204 != local_1200) {
    FUN_0027f94c();
  }
  if (local_1048 != auStack_1040 && local_1048 != (undefined1 *)0x0) {
    operator_delete__(local_1048);
  }
  if (local_1254 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1254);
      iVar2 = *local_1254;
      bVar9 = (bool)hasExclusiveAccess(local_1254);
    } while (!bVar9);
    *local_1254 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_1268);
    }
  }
  iVar2 = 0;
  local_1248 = 0;
  local_124c = 0;
  local_1250 = 0;
  local_1258 = 0;
  if (0 < local_1264) {
    puVar5 = (undefined4 *)(local_1240 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_1264);
  }
  local_1254 = (int *)0x0;
  if (local_123c != local_1238) {
    FUN_0027f94c();
  }
  if (local_128c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_128c);
      iVar2 = *local_128c;
      bVar9 = (bool)hasExclusiveAccess(local_128c);
    } while (!bVar9);
    *local_128c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_12a0);
    }
  }
  iVar2 = 0;
  local_1280 = 0;
  local_1284 = 0;
  local_1288 = 0;
  local_1290 = 0;
  if (0 < local_129c) {
    puVar5 = (undefined4 *)(local_1278 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_129c);
  }
  local_128c = (int *)0x0;
  if (local_1274 != local_1270) {
    FUN_0027f94c();
  }
  if (local_12c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c4);
      iVar2 = *local_12c4;
      bVar9 = (bool)hasExclusiveAccess(local_12c4);
    } while (!bVar9);
    *local_12c4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_12d8);
    }
  }
  iVar2 = 0;
  local_12b8 = 0;
  local_12bc = 0;
  local_12c0 = 0;
  local_12c8 = 0;
  if (0 < local_12d4) {
    puVar5 = (undefined4 *)(local_12b0 + -4);
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_12d4);
  }
  local_12c4 = (int *)0x0;
  if (local_12ac != local_12a8) {
    FUN_0027f94c();
  }
  if (local_12fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12fc);
      iVar2 = *local_12fc;
      bVar9 = (bool)hasExclusiveAccess(local_12fc);
    } while (!bVar9);
    *local_12fc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1310);
    }
  }
  iVar2 = 0;
  local_12f0 = 0;
  local_12f4 = 0;
  local_12f8 = 0;
  local_1300 = 0;
  if (0 < local_130c) {
    local_12e8 = local_12e8 + -1;
    do {
      local_12e8 = local_12e8 + 1;
      *local_12e8 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_130c);
  }
  local_12fc = (int *)0x0;
  if (local_12e4 != local_12e0) {
    FUN_0027f94c();
  }
  return;
}

