// rea decompile_all
// name: FUN_002a4e84
// address: 0x2a4e84
// body: available
// range: 0x2a4e84-0x2a5c91 inclusive
// range: 0x2a5cc0-0x2a6921 inclusive
// range: 0x2a6944-0x2a6a57 inclusive
// range: 0x2a6ad0-0x2a6b91 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002a4e84(undefined4 *param_1,int *param_2,uint param_3,undefined2 *param_4)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined2 **ppuVar14;
  undefined2 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined2 *puVar24;
  uint uVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  uint uVar29;
  size_t sVar30;
  int iVar31;
  undefined2 *puVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined4 *puVar36;
  bool bVar37;
  uint in_fpscr;
  double dVar38;
  undefined4 uVar39;
  code *local_1368;
  undefined2 *local_1364;
  undefined4 *local_1360;
  undefined4 *local_135c;
  undefined1 *local_1354;
  uint local_1350;
  undefined2 **local_134c;
  undefined4 *local_1344;
  undefined4 *local_133c;
  code *local_1338;
  undefined2 *local_1334;
  undefined2 *local_1330;
  uint local_131c;
  undefined2 *local_1308;
  undefined4 *local_12fc;
  int local_12f8;
  uint local_12f4;
  int iStack_12c8;
  int iStack_12c4;
  int iStack_12c0;
  int iStack_12bc;
  int *piStack_12b8;
  int local_12b4;
  int local_12b0 [4];
  int *piStack_12a0;
  int local_129c;
  int local_1298 [4];
  int *piStack_1288;
  int local_1284;
  int local_1280 [4];
  int *local_1270;
  int local_126c;
  int local_1268 [4];
  uint uStack_1258;
  undefined2 **local_1254;
  undefined2 *local_1250;
  undefined2 *local_124c;
  undefined4 *local_1248;
  int *local_1244;
  undefined4 local_1240;
  undefined4 local_123c;
  undefined4 local_1238;
  undefined4 local_1234;
  int local_1230;
  uint *local_122c;
  uint auStack_1228 [2];
  uint local_1220;
  undefined2 **local_121c;
  undefined2 *local_1218;
  undefined2 *local_1214;
  undefined4 *local_1210;
  int *local_120c;
  undefined4 local_1208;
  undefined4 local_1204;
  undefined4 local_1200;
  undefined4 local_11fc;
  undefined2 **local_11f8;
  uint *local_11f4;
  uint local_11f0;
  uint local_11ec;
  uint uStack_11e8;
  undefined2 **local_11e4;
  undefined2 *local_11e0;
  undefined2 *local_11dc;
  undefined4 *local_11d8;
  int *local_11d4;
  undefined4 local_11d0;
  undefined4 local_11cc;
  undefined4 local_11c8;
  undefined4 local_11c4;
  int local_11c0;
  uint *local_11bc;
  uint local_11b8 [2];
  undefined1 auStack_11b0 [108];
  undefined1 auStack_1144 [108];
  undefined2 *local_10d8 [2];
  undefined2 local_10d0;
  undefined1 local_10ce;
  undefined1 local_10cd;
  undefined1 *local_1050;
  uint local_104c;
  undefined1 auStack_1048 [4124];
  
  local_1050 = auStack_1048;
  local_104c = 0x1008;
  (**(code **)*param_1)(&uStack_1258,param_1,0xffffffff);
  local_11f8 = &local_1218;
  local_1220 = uStack_1258;
  local_1214 = local_124c;
  local_1210 = local_1248;
  local_1208 = local_1240;
  local_1204 = local_123c;
  local_1200 = local_1238;
  local_1218 = local_1250;
  local_11fc = local_1234;
  local_11f4 = &local_11f0;
  local_121c = local_1254;
  local_120c = local_1244;
  local_11ec = 0;
  local_11f0 = 0;
  if (local_1244 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1244);
      bVar1 = (bool)hasExclusiveAccess(local_1244);
    } while (!bVar1);
    *local_1244 = *local_1244 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((int)local_1254 < 3) {
    local_11f0 = *local_122c;
    local_11ec = local_122c[1];
  }
  else {
    local_121c = (undefined2 **)0x0;
    FUN_00288510(&local_1220,&uStack_1258);
  }
  puVar15 = (undefined2 *)(param_3 & 1);
  uVar5 = (local_1220 & 0xfff) >> 3;
  if (uVar5 == 0) {
    local_131c = 1;
  }
  else {
    local_131c = (uint)((param_3 & 0x21) == 0x21);
  }
  uVar16 = local_1220 & 7;
  uVar35 = local_1220 & 0xfff;
  uVar17 = 0x48442211U >> (uVar16 << 2) & 0xf;
  uVar18 = uVar17 * 2;
  if (1 < (local_1220 & 0xff7) - 5) {
    iStack_12c8 = 0x4c;
    piStack_12b8 = local_12b0;
    piStack_12b8 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_12b8,(uint)&iStack_12c8);
    local_12b0[0] = iStack_12c8;
    memcpy(piStack_12b8,
           "type == CV_32FC1 || type == CV_32FC2 || type == CV_64FC1 || type == CV_64FC2",0x4c);
    local_12b4 = iStack_12c8;
    *(undefined1 *)((int)piStack_12b8 + iStack_12c8) = 0;
    local_10d0 = 0x6664;
    piStack_12a0 = local_1298;
    local_10ce = 0x74;
    local_10cd = 0;
    local_10d8[1] = (undefined2 *)0x3;
    iStack_12c4 = 0x5e;
    local_10d8[0] = &local_10d0;
    piStack_12a0 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_12a0,(uint)&iStack_12c4);
    local_1298[0] = iStack_12c4;
    memcpy(piStack_12a0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/dxt.cpp"
           ,0x5e);
    local_129c = iStack_12c4;
    *(undefined1 *)((int)piStack_12a0 + iStack_12c4) = 0;
    FUN_002bfcc8(auStack_11b0,0xffffff29,&piStack_12b8,local_10d8,&piStack_12a0,0x60a);
    FUN_002c01e0(auStack_11b0);
    FUN_002bfaa0(auStack_11b0);
    if (piStack_12a0 != local_1298) {
      operator_delete(piStack_12a0);
    }
    if (local_10d8[0] != &local_10d0) {
      operator_delete(local_10d8[0]);
    }
    if (piStack_12b8 != local_12b0) {
      operator_delete(piStack_12b8);
    }
    uVar5 = (local_1220 & 0xfff) >> 3;
  }
  local_1308 = &local_10d0;
  local_134c = local_10d8;
  if (puVar15 == (undefined2 *)0x0) {
    if ((uVar5 == 0) && ((int)(param_3 << 0x1b) < 0)) {
      local_10d8[1] = *local_11f8;
      local_10d8[0] = local_11f8[1];
      (**(code **)(*param_2 + 0x40))(param_2,local_134c,uVar16 + 8,0xffffffff,0,0);
      goto LAB_002a5000;
    }
LAB_002a4fce:
    iVar3 = *param_2;
  }
  else {
    if ((uVar5 != 1) || (-1 < (int)(param_3 << 0x1a))) goto LAB_002a4fce;
    iVar3 = *param_2;
    uVar35 = uVar16;
  }
  local_10d8[1] = *local_11f8;
  local_10d8[0] = local_11f8[1];
  (**(code **)(iVar3 + 0x40))(param_2,local_134c,uVar35,0xffffffff,0,0);
LAB_002a5000:
  (**(code **)*param_2)(&uStack_11e8,param_2,0xffffffff);
  uVar5 = uVar17;
  if (local_131c == 0) {
    uVar5 = uVar18;
  }
  if (0 < (int)param_4 && local_1214 == (undefined2 *)0x1) {
    piStack_1288 = local_1280;
    iStack_12c0 = 0xbe;
    piStack_1288 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1288,(uint)&iStack_12c0);
    local_1280[0] = iStack_12c0;
    memcpy(piStack_1288,
           "This mode (using nonzero_rows with a single-column matrix) breaks the function\'s logic, so it is prohibited.\nFor fast convolution/correlation use 2-column matrix or single-row matrix instead"
           ,0xbe);
    local_1284 = iStack_12c0;
    *(undefined1 *)((int)piStack_1288 + iStack_12c0) = 0;
    local_1270 = local_1268;
    iStack_12bc = 0x5e;
    local_10d0 = 0x6664;
    local_10d8[0] = local_1308;
    local_10ce = 0x74;
    local_10cd = 0;
    local_10d8[1] = (undefined2 *)0x3;
    local_1270 = (int *)std::__cxx11::string::_M_create((uint *)&local_1270,(uint)&iStack_12bc);
    local_1268[0] = iStack_12bc;
    memcpy(local_1270,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/dxt.cpp"
           ,0x5e);
    local_126c = iStack_12bc;
    *(undefined1 *)((int)local_1270 + iStack_12bc) = 0;
    FUN_002bfcc8(auStack_1144,0xffffff2b,&piStack_1288,local_134c,&local_1270,0x61b);
    FUN_002c01e0(auStack_1144);
    FUN_002bfaa0(auStack_1144);
    if (local_1270 != local_1268) {
      operator_delete(local_1270);
    }
    if (local_10d8[0] != local_1308) {
      operator_delete(local_10d8[0]);
    }
    if (piStack_1288 != local_1280) {
      operator_delete(piStack_1288);
    }
  }
  uVar35 = param_3 & 4;
  local_1330 = param_4;
  if ((uVar35 == 0) && (local_1350 = 0, 1 < (int)local_1218)) {
    if (local_1214 == (undefined2 *)0x1) {
      local_1350 = local_1220 & 0x4000;
      if (local_1350 == 0) goto LAB_002a5440;
      local_1350 = uStack_11e8 & 0x4000;
      if (local_1350 == 0) goto LAB_002a5440;
    }
    else if ((1 < (int)local_1214) && ((local_131c & (uint)puVar15) != 0)) goto LAB_002a5440;
  }
  local_1350 = 0;
  if (puVar15 == (undefined2 *)0x0) goto LAB_002a5a48;
LAB_002a5158:
  puVar24 = local_11dc;
  local_1334 = local_1218;
  if (local_11dc == (undefined2 *)0x1) goto LAB_002a5a52;
LAB_002a5162:
  uVar33 = local_131c;
  if (local_131c != 0) {
    uVar33 = (uint)puVar24 & 1;
  }
  do {
    uVar34 = 0;
    iVar3 = 0;
    if (puVar24 == (undefined2 *)0x0) goto LAB_002a5468;
LAB_002a5178:
    local_12f8 = uVar18 + 4;
    if (5 < (int)puVar24) {
      local_1350 = FUN_002a4cac(puVar24,local_134c);
      goto LAB_002a5468;
    }
    local_10d8[0] = puVar24;
    iVar3 = (int)puVar24 * local_12f8 + iVar3;
    if (uVar34 == 0) {
      local_1350 = 1;
      uVar11 = 0;
      uVar29 = uVar33;
      goto joined_r0x002a5b38;
    }
    uVar25 = 0;
    local_1350 = uVar34;
LAB_002a519a:
    bVar1 = false;
    uVar29 = iVar3 + 0x20;
    if (local_104c < uVar29) goto LAB_002a54e8;
LAB_002a51a8:
    local_1354 = local_1050;
LAB_002a51ae:
    sVar30 = uVar18 * (int)puVar24;
    iVar3 = (int)puVar24 * 4;
    puVar9 = local_1354 + sVar30;
    puVar19 = (undefined4 *)((uint)(puVar9 + iVar3 + 0xf) & 0xfffffff0);
    if (puVar24 == (undefined2 *)0x0) {
      uVar29 = local_131c & (uint)puVar15;
      uVar25 = uVar25 & uVar29;
      local_1360 = local_1210;
      if (uVar25 != 0) goto LAB_002a51d4;
    }
    else {
      uVar25 = local_131c & (uint)puVar15;
LAB_002a51d4:
      FUN_002a4398(puVar24,local_1350,local_134c,puVar9,uVar18,local_1354,(uVar34 ^ 1) & uVar25);
      uVar29 = uVar25;
      local_1360 = local_1210;
    }
    local_135c = local_11d8;
    local_1210 = local_1360;
    if (uVar34 == 0) {
      local_135c = (undefined4 *)((int)puVar24 * uVar5);
      if (((uStack_11e8 & 0xfff) >> 3) + 1 == ((local_1220 & 0xfff) >> 3) + 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0x200;
      }
      uVar34 = iVar3 + (int)puVar15;
      if (bVar1) {
        local_1360 = (undefined4 *)((int)puVar19 + sVar30);
        puVar20 = puVar19;
        if ((uVar33 & ~param_3) == 0) goto LAB_002a5aaa;
        if ((int)puVar24 < 2) goto LAB_002a5ab6;
        if (-1 < (int)(uVar34 * 0x400000)) {
          sVar30 = uVar5;
          goto LAB_002a524c;
        }
LAB_002a5abe:
        sVar30 = 0;
        uVar33 = uVar18;
        if (((uint)puVar24 & 1) != 0) {
          uVar33 = uVar5;
        }
        local_135c = (undefined4 *)((int)local_135c + uVar33);
        if (local_131c == 0) goto LAB_002a5adc;
LAB_002a5254:
        if (puVar15 == (undefined2 *)0x0) {
          pcVar10 = (code *)&LAB_002a8ecc_1;
          local_1368 = (code *)&LAB_002ab4d0_1;
        }
        else {
          pcVar10 = FUN_002a89ec + 1;
          local_1368 = (code *)&LAB_002aaf40_1;
        }
      }
      else {
        puVar20 = (undefined4 *)0x0;
        local_1360 = puVar19;
LAB_002a5aaa:
        sVar30 = 0;
        if (puVar15 == (undefined2 *)0x0) {
LAB_002a5ab6:
          sVar30 = 0;
          if ((uVar34 & 0x200) != 0) goto LAB_002a5abe;
        }
LAB_002a524c:
        if (local_131c != 0) goto LAB_002a5254;
LAB_002a5adc:
        pcVar10 = FUN_002a8edc + 1;
        local_1368 = (code *)&LAB_002ab4e0_1;
      }
      if (uVar16 == 6) {
        local_1368 = pcVar10;
      }
      if (((int)local_1334 < 2 || uVar35 != 0) || ((~param_3 & 1) == 0 && local_131c == 1)) {
        if ((param_3 & 2) == 0) {
          uVar39 = 0;
          bVar1 = false;
        }
        else {
          bVar1 = false;
          puVar32 = local_1334;
          if (uVar35 != 0) {
            puVar32 = (undefined2 *)0x1;
          }
          dVar38 = (double)VectorSignedToFloat((int)puVar32 * (int)puVar24,
                                               (byte)(in_fpscr >> 0x16) & 3);
          uVar39 = SUB84(1.0 / dVar38,0);
        }
      }
      else {
        uVar39 = 0;
        bVar1 = true;
      }
      bVar37 = local_1334 == local_1330;
      puVar32 = (undefined2 *)((int)local_1334 - (int)local_1330);
      if ((int)local_1334 >= (int)local_1330) {
        bVar37 = local_1330 == (undefined2 *)0x0;
        puVar32 = local_1330;
      }
      if (bVar37 || (int)puVar32 < 0 !=
                    ((int)local_1334 < (int)local_1330 && SBORROW4((int)local_1334,(int)local_1330))
         ) {
        if (0 < (int)local_1334) {
          local_1330 = local_1334;
          goto LAB_002a52c0;
        }
        local_1330 = (undefined2 *)0x0;
        puVar24 = local_1334;
      }
      else {
LAB_002a52c0:
        if (puVar20 == (undefined4 *)0x0) {
          puVar32 = (undefined2 *)0x0;
          do {
            (*local_1368)(uVar39,(undefined4 *)(local_11f0 * (int)puVar32 + (int)local_1210),
                          (undefined4 *)(local_11b8[0] * (int)puVar32 + (int)local_11d8),puVar24,
                          local_1350,local_134c,puVar9,local_1354,puVar24,0,local_1360,uVar34);
            puVar32 = (undefined2 *)((int)puVar32 + 1);
          } while (local_1330 != puVar32);
        }
        else {
          puVar32 = (undefined2 *)0x0;
          do {
            puVar19 = (undefined4 *)(local_11b8[0] * (int)puVar32 + (int)local_11d8);
            (*local_1368)(uVar39,(undefined4 *)(local_11f0 * (int)puVar32 + (int)local_1210),puVar20
                          ,puVar24,local_1350,local_134c,puVar9,local_1354,puVar24,0,local_1360,
                          uVar34);
            if (puVar19 != puVar20) {
              memcpy(puVar19,(void *)((int)puVar20 + sVar30),(size_t)local_135c);
            }
            puVar32 = (undefined2 *)((int)puVar32 + 1);
          } while (local_1330 != puVar32);
        }
        puVar24 = local_1330;
      }
      if ((int)local_1330 < (int)local_1334) {
        do {
          iVar3 = local_11b8[0] * (int)local_1330;
          local_1330 = (undefined2 *)((int)local_1330 + 1);
          memset((undefined4 *)(iVar3 + (int)local_11d8),0,(size_t)local_135c);
        } while (local_1334 != local_1330);
      }
      if (!bVar1) {
        if (((local_131c & ~param_3) != 0) && ((uStack_11e8 & 0xfff) >> 3 == 1)) {
          FUN_002a4198(&uStack_11e8,puVar24);
        }
        goto LAB_002a602a;
      }
      if (local_11d4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_11d4);
          bVar1 = (bool)hasExclusiveAccess(local_11d4);
        } while (!bVar1);
        *local_11d4 = *local_11d4 + 1;
        DataMemoryBarrier(0x1b);
      }
      if (local_120c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_120c);
          iVar3 = *local_120c;
          bVar1 = (bool)hasExclusiveAccess(local_120c);
        } while (!bVar1);
        *local_120c = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          FUN_0028289c(&local_1220);
        }
      }
      local_1200 = 0;
      local_1204 = 0;
      local_1208 = 0;
      ppuVar14 = local_121c;
      if (0 < (int)local_121c) {
        ppuVar14 = local_11f8;
      }
      local_1210 = (undefined4 *)0x0;
      if ((int)local_121c < 1) {
        local_120c = (int *)0x0;
LAB_002a53e0:
        puVar2 = local_11bc;
        local_1220 = uStack_11e8;
        if (2 < (int)local_11e4) goto LAB_002a5b28;
        local_121c = local_11e4;
        local_1214 = local_11dc;
        local_1218 = local_11e0;
        *local_11f4 = *local_11bc;
        local_11f4[1] = puVar2[1];
      }
      else {
        ppuVar14 = ppuVar14 + -1;
        iVar3 = 0;
        do {
          ppuVar14 = ppuVar14 + 1;
          *ppuVar14 = (undefined2 *)0x0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_121c);
        local_120c = (int *)0x0;
        local_1220 = uStack_11e8;
        if ((int)local_121c < 3) goto LAB_002a53e0;
LAB_002a5b28:
        local_120c = (int *)0x0;
        local_1220 = uStack_11e8;
        FUN_00288510(&local_1220,&uStack_11e8);
      }
      local_1210 = local_11d8;
      local_1208 = local_11d0;
      local_1204 = local_11cc;
      local_1200 = local_11c8;
      local_120c = local_11d4;
      local_11fc = local_11c4;
      local_1330 = puVar24;
LAB_002a5440:
      if (puVar15 == (undefined2 *)0x0) {
        local_1334 = local_124c;
      }
      else {
        local_1334 = local_11dc;
      }
      uVar34 = 1;
      uVar33 = 0;
      iVar3 = uVar18 * (int)local_11e0 * 2;
      puVar24 = local_11e0;
      if (local_11e0 != (undefined2 *)0x0) goto LAB_002a5178;
LAB_002a5468:
      local_12f8 = uVar18 + 4;
      iVar3 = (int)puVar24 * local_12f8 + iVar3;
      puVar32 = local_10d8[0];
      if (1 < (int)local_1350) {
        puVar32 = local_134c[~(uint)local_10d8[0] & 1];
      }
      if ((int)puVar32 < 6) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)puVar32 & 1;
      }
      if (uVar29 != 0) {
        iVar3 = iVar3 + (int)puVar32 * uVar18 + uVar18;
      }
      uVar11 = (uint)(local_10d8[0] != local_134c[local_1350 - 1]);
      uVar29 = uVar11;
      if (uVar34 == 0) {
        if (local_1210 == local_11d8) {
          uVar25 = uVar11;
        }
        else {
          uVar25 = 0;
        }
        uVar29 = uVar33;
        if (uVar25 == 0) goto joined_r0x002a5b38;
      }
      else {
joined_r0x002a5b38:
        uVar25 = uVar11;
        if (uVar29 == 0) goto LAB_002a519a;
      }
      bVar1 = true;
      uVar29 = uVar18 * (int)puVar24 + iVar3 + 0x20;
      if (local_104c < uVar29) {
LAB_002a54e8:
        if (local_1050 != auStack_1048) {
          if (local_1050 != (undefined1 *)0x0) {
            operator_delete__(local_1050);
          }
          local_1050 = auStack_1048;
        }
        local_104c = uVar29;
        if (uVar29 < 0x1009) {
          local_1354 = auStack_1048;
        }
        else {
          local_1354 = operator_new__(uVar29);
          local_1050 = local_1354;
        }
        goto LAB_002a51ae;
      }
      goto LAB_002a51a8;
    }
    puVar20 = (undefined4 *)((int)puVar19 + sVar30);
    local_12fc = (undefined4 *)((int)puVar20 + sVar30);
    if (bVar1) {
      local_1344 = puVar20;
      local_133c = (undefined4 *)((int)local_12fc + sVar30);
      if (uVar16 != 6) goto LAB_002a5562;
LAB_002a5b4e:
      local_1338 = FUN_002a8edc + 1;
    }
    else {
      local_1344 = puVar19;
      local_133c = local_12fc;
      local_12fc = puVar20;
      if (uVar16 == 6) goto LAB_002a5b4e;
LAB_002a5562:
      local_1338 = (code *)&LAB_002ab4e0_1;
    }
    if ((uVar29 == 0) || ((int)local_1214 < 2)) {
      if ((int)(param_3 << 0x1e) < 0) {
        dVar38 = (double)VectorSignedToFloat((int)local_1334 * (int)puVar24,
                                             (byte)(in_fpscr >> 0x16) & 3);
        uVar39 = SUB84(1.0 / dVar38,0);
      }
      else {
        uVar39 = 0;
      }
      local_12f4 = uVar34;
      if (local_131c == 0) {
        if ((int)local_1334 < 1) goto LAB_002a602a;
        local_1364 = local_1334;
        uVar34 = 0;
        goto LAB_002a5680;
      }
    }
    else {
      uVar39 = 0;
      local_12f4 = 0;
    }
    uVar33 = (uint)local_1334 & 1;
    local_1364 = (undefined2 *)(((int)local_1334 + 1) / 2);
    if (puVar15 == (undefined2 *)0x0) {
      memset(puVar19,0,sVar30);
      if (uVar5 == 4) {
        if (0 < (int)puVar24) {
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar19;
          puVar22 = local_1360;
          do {
            uVar8 = *puVar22;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            *puVar4 = uVar8;
            puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
          } while (puVar24 != puVar32);
          local_1360 = local_1360 + ((uStack_11e8 & 0xfff) >> 3) + 1;
          if (uVar33 != 0) goto LAB_002a55f8;
          memset(puVar20,0,sVar30);
          puVar22 = local_1360 + (int)(local_1334 + -1);
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar20;
          do {
            uVar8 = *puVar22;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            *puVar4 = uVar8;
            puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
          } while (puVar24 != puVar32);
          goto LAB_002a55ce;
        }
        local_1360 = local_1360 + ((uStack_11e8 & 0xfff) >> 3) + 1;
        if (uVar33 != 0) goto LAB_002a55f8;
        memset(puVar20,0,sVar30);
        goto LAB_002a55ce;
      }
      if (uVar5 == 8) {
        if ((int)puVar24 < 1) {
          iVar12 = (uStack_11e8 & 0xff8) + 8;
          goto LAB_002a5c1e;
        }
        puVar32 = (undefined2 *)0x0;
        puVar4 = puVar19;
        puVar22 = local_1360;
        do {
          uVar8 = *puVar22;
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          uVar28 = puVar22[1];
          puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
          *puVar4 = uVar8;
          puVar4[1] = uVar28;
          puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
        } while (puVar24 != puVar32);
        local_1360 = (undefined4 *)((int)local_1360 + (uStack_11e8 & 0xff8) + 8);
        if (uVar33 == 0) {
          memset(puVar20,0,sVar30);
          puVar22 = local_1360 + (int)(local_1334 + -1) * 2;
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar20;
          do {
            uVar8 = *puVar22;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar28 = puVar22[1];
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            *puVar4 = uVar8;
            puVar4[1] = uVar28;
            puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
          } while (puVar24 != puVar32);
          goto LAB_002a55ce;
        }
      }
      else {
        if (uVar5 != 0x10) {
          iVar12 = ((uStack_11e8 & 0xfff) >> 3) * uVar5 + uVar5;
LAB_002a5c1e:
          local_1360 = (undefined4 *)((int)local_1360 + iVar12);
          if (uVar33 != 0) goto LAB_002a55f8;
          memset(puVar20,0,sVar30);
          goto LAB_002a55ce;
        }
        if ((int)puVar24 < 1) {
          local_1360 = local_1360 + (((uStack_11e8 & 0xfff) >> 3) + 1) * 4;
          if (uVar33 != 0) goto LAB_002a55f8;
          memset(puVar20,0,sVar30);
          goto LAB_002a55ce;
        }
        puVar32 = (undefined2 *)0x0;
        puVar4 = puVar19;
        puVar22 = local_1360;
        do {
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          uVar8 = *puVar22;
          puVar4[1] = puVar22[1];
          *puVar4 = uVar8;
          puVar23 = puVar22 + 2;
          uVar8 = puVar22[3];
          puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
          puVar4[2] = *puVar23;
          puVar4[3] = uVar8;
          puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
        } while (puVar24 != puVar32);
        local_1360 = local_1360 + ((uStack_11e8 & 0xfff) >> 3) * 4 + 4;
        if (uVar33 == 0) {
          memset(puVar20,0,sVar30);
          puVar22 = local_1360 + (int)(local_1334 + -1) * 4;
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar20;
          do {
            uVar8 = puVar22[1];
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            *puVar4 = *puVar22;
            puVar4[1] = uVar8;
            puVar23 = puVar22 + 2;
            uVar8 = puVar22[3];
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            puVar4[2] = *puVar23;
            puVar4[3] = uVar8;
            puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
          } while (puVar24 != puVar32);
          goto LAB_002a55ce;
        }
      }
    }
    else {
      if ((local_1220 & 0xfff) >> 3 != 0) {
        uVar29 = uVar18;
        if (uVar17 == 2) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar4 = puVar19;
            puVar22 = local_1360;
            do {
              uVar8 = *puVar22;
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
              *puVar4 = uVar8;
              puVar4 = puVar4 + 1;
            } while (puVar24 != puVar32);
            if (uVar33 == 0) {
              puVar22 = local_1360 + (int)local_1364;
              puVar32 = (undefined2 *)0x0;
              puVar4 = puVar20;
              do {
                uVar8 = *puVar22;
                puVar32 = (undefined2 *)((int)puVar32 + 1);
                puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
                *puVar4 = uVar8;
                puVar4 = puVar4 + 1;
              } while (puVar24 != puVar32);
            }
          }
        }
        else if (uVar17 == 4) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar22 = local_1360;
            puVar4 = puVar19;
            do {
              uVar28 = *puVar22;
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar22[1];
              puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
              *puVar4 = uVar28;
              puVar4[1] = uVar8;
              puVar4 = puVar4 + 2;
            } while (puVar24 != puVar32);
            if (uVar33 == 0) {
              puVar22 = local_1360 + (int)local_1364 * 2;
              puVar32 = (undefined2 *)0x0;
              puVar4 = puVar20;
              do {
                uVar28 = *puVar22;
                puVar32 = (undefined2 *)((int)puVar32 + 1);
                uVar8 = puVar22[1];
                puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
                *puVar4 = uVar28;
                puVar4[1] = uVar8;
                puVar4 = puVar4 + 2;
              } while (puVar24 != puVar32);
            }
          }
        }
        else if ((uVar17 == 8) && (0 < (int)puVar24)) {
          puVar32 = (undefined2 *)0x0;
          puVar22 = local_1360;
          puVar4 = puVar19;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar22[1];
            *puVar4 = *puVar22;
            puVar4[1] = uVar8;
            puVar23 = puVar22 + 2;
            uVar8 = puVar22[3];
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            puVar4[2] = *puVar23;
            puVar4[3] = uVar8;
            puVar4 = puVar4 + 4;
          } while (puVar24 != puVar32);
          if (uVar33 == 0) {
            puVar22 = local_1360 + (int)local_1364 * 4;
            puVar32 = (undefined2 *)0x0;
            puVar4 = puVar20;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar22[1];
              *puVar4 = *puVar22;
              puVar4[1] = uVar8;
              puVar23 = puVar22 + 2;
              uVar8 = puVar22[3];
              puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
              puVar4[2] = *puVar23;
              puVar4[3] = uVar8;
              puVar4 = puVar4 + 4;
            } while (puVar24 != puVar32);
          }
        }
        goto LAB_002a55cc;
      }
      uVar29 = uVar5;
      if (uVar5 == 4) {
        if ((int)puVar24 < 1) goto LAB_002a5d7e;
        puVar32 = (undefined2 *)0x0;
        puVar4 = puVar19;
        puVar22 = local_1360;
        do {
          uVar8 = *puVar22;
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
          *puVar4 = uVar8;
          puVar4 = puVar4 + 1;
        } while (puVar24 != puVar32);
        FUN_002a3fdc(puVar19,puVar24,4);
        if (uVar33 == 0) {
          puVar22 = local_1360 + (int)local_1334 + -1;
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar20;
          do {
            uVar8 = *puVar22;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            *puVar4 = uVar8;
            puVar4 = puVar4 + 1;
          } while (puVar24 != puVar32);
LAB_002a61d2:
          FUN_002a3fdc(puVar20,puVar24,uVar5);
        }
      }
      else if (uVar5 == 8) {
        if ((int)puVar24 < 1) goto LAB_002a5d7e;
        puVar32 = (undefined2 *)0x0;
        puVar22 = local_1360;
        puVar4 = puVar19;
        do {
          uVar28 = *puVar22;
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          uVar8 = puVar22[1];
          puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
          *puVar4 = uVar28;
          puVar4[1] = uVar8;
          puVar4 = puVar4 + 2;
        } while (puVar24 != puVar32);
        FUN_002a3fdc(puVar19,puVar24,8);
        if (uVar33 == 0) {
          puVar22 = local_1360 + ((int)local_1334 + -1) * 2;
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar20;
          do {
            uVar28 = *puVar22;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar22[1];
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            *puVar4 = uVar28;
            puVar4[1] = uVar8;
            puVar4 = puVar4 + 2;
          } while (puVar24 != puVar32);
          FUN_002a3fdc(puVar20,puVar24,8);
        }
      }
      else {
        if ((uVar5 != 0x10) || ((int)puVar24 < 1)) {
LAB_002a5d7e:
          FUN_002a3fdc(puVar19,puVar24,uVar5);
          if (uVar33 != 0) goto LAB_002a55cc;
          goto LAB_002a61d2;
        }
        puVar32 = (undefined2 *)0x0;
        puVar22 = local_1360;
        puVar4 = puVar19;
        do {
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          uVar8 = puVar22[1];
          *puVar4 = *puVar22;
          puVar4[1] = uVar8;
          puVar23 = puVar22 + 2;
          uVar8 = puVar22[3];
          puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
          puVar4[2] = *puVar23;
          puVar4[3] = uVar8;
          puVar4 = puVar4 + 4;
        } while (puVar24 != puVar32);
        FUN_002a3fdc(puVar19,puVar24,0x10);
        if (uVar33 == 0) {
          puVar22 = local_1360 + ((int)local_1334 + -1) * 4;
          puVar32 = (undefined2 *)0x0;
          puVar4 = puVar20;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar22[1];
            *puVar4 = *puVar22;
            puVar4[1] = uVar8;
            puVar23 = puVar22 + 2;
            uVar8 = puVar22[3];
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            puVar4[2] = *puVar23;
            puVar4[3] = uVar8;
            puVar4 = puVar4 + 4;
          } while (puVar24 != puVar32);
          FUN_002a3fdc(puVar20,puVar24,0x10);
        }
      }
LAB_002a55cc:
      local_1360 = (undefined4 *)((int)local_1360 + uVar29);
      if (uVar33 != 0) goto LAB_002a55f8;
LAB_002a55ce:
      (*local_1338)(uVar39,puVar20,local_12fc,puVar24,local_1350,local_134c,puVar9,local_1354,
                    puVar24,0,local_133c,puVar15);
    }
LAB_002a55f8:
    (*local_1338)(uVar39,puVar19,local_1344,puVar24,local_1350,local_134c,puVar9,local_1354,puVar24,
                  0,local_133c,puVar15);
    if ((uStack_11e8 & 0xfff) >> 3 == 0) {
      uVar29 = uVar5;
      if (puVar15 == (undefined2 *)0x0) {
        puVar4 = memcpy((void *)((int)local_1344 + uVar5),local_1344,uVar5);
        if (uVar5 == 4) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar22 = local_135c;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              *puVar22 = *puVar4;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 1;
            } while (puVar24 != puVar32);
          }
          if (uVar33 == 0) {
            puVar4 = local_135c + (int)local_1334 + -1;
            local_12fc[1] = *local_12fc;
            if (0 < (int)puVar24) {
              puVar32 = (undefined2 *)0x0;
              puVar22 = local_12fc;
              do {
                puVar22 = puVar22 + 1;
                puVar32 = (undefined2 *)((int)puVar32 + 1);
                *puVar4 = *puVar22;
                puVar4 = (undefined4 *)((int)puVar4 + (local_11b8[0] & 0xfffffffc));
              } while (puVar24 != puVar32);
            }
          }
        }
        else if (uVar5 == 8) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar22 = local_135c;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar4[1];
              *puVar22 = *puVar4;
              puVar22[1] = uVar8;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 2;
            } while (puVar24 != puVar32);
          }
          if (uVar33 == 0) {
            local_12fc[3] = (undefined4 *)local_12fc[1];
            puVar4 = (undefined4 *)local_12fc[1];
            if (0 < (int)puVar24) {
              puVar4 = local_12fc;
            }
            local_12fc[2] = *local_12fc;
            if (0 < (int)puVar24) {
              puVar4 = puVar4 + 4;
            }
            puVar22 = local_135c + ((int)local_1334 + -1) * 2;
            if (0 < (int)puVar24) {
              puVar32 = (undefined2 *)0x0;
              do {
                puVar23 = puVar4 + -2;
                puVar32 = (undefined2 *)((int)puVar32 + 1);
                uVar8 = puVar4[-1];
                puVar4 = puVar4 + 2;
                *puVar22 = *puVar23;
                puVar22[1] = uVar8;
                puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              } while (puVar24 != puVar32);
            }
          }
        }
        else if (uVar5 == 0x10) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar22 = local_135c;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar4[1];
              *puVar22 = *puVar4;
              puVar22[1] = uVar8;
              uVar8 = puVar4[3];
              puVar22[2] = puVar4[2];
              puVar22[3] = uVar8;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 4;
            } while (puVar24 != puVar32);
          }
          if (uVar33 == 0) {
            local_12fc[4] = *local_12fc;
            puVar4 = local_135c + ((int)local_1334 + -1) * 4;
            local_12fc[5] = local_12fc[1];
            local_12fc[6] = local_12fc[2];
            local_12fc[7] = local_12fc[3];
            if (0 < (int)puVar24) {
              puVar32 = (undefined2 *)0x0;
              puVar22 = local_12fc + 8;
              do {
                puVar32 = (undefined2 *)((int)puVar32 + 1);
                uVar8 = puVar22[-3];
                *puVar4 = puVar22[-4];
                puVar4[1] = uVar8;
                uVar8 = puVar22[-1];
                puVar4[2] = puVar22[-2];
                puVar4[3] = uVar8;
                puVar4 = (undefined4 *)((int)puVar4 + (local_11b8[0] & 0xfffffffc));
                puVar22 = puVar22 + 4;
              } while (puVar24 != puVar32);
            }
          }
        }
        else if (uVar33 == 0) {
          memcpy((void *)((int)local_12fc + uVar5),local_12fc,uVar5);
        }
      }
      else if (uVar5 == 4) {
        if (0 < (int)puVar24) {
          puVar32 = (undefined2 *)0x0;
          puVar4 = local_1344;
          puVar22 = local_135c;
          do {
            uVar8 = *puVar4;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
            *puVar22 = uVar8;
            puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
          } while (puVar24 != puVar32);
          if (uVar33 == 0) {
            puVar22 = local_135c + (int)local_1334 + -1;
            puVar32 = (undefined2 *)0x0;
            puVar4 = local_12fc;
            do {
              uVar8 = *puVar4;
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
              *puVar22 = uVar8;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
            } while (puVar24 != puVar32);
          }
        }
      }
      else if (uVar5 == 8) {
        if (0 < (int)puVar24) {
          puVar32 = (undefined2 *)0x0;
          puVar4 = local_135c;
          puVar22 = local_1344;
          do {
            uVar8 = *puVar22;
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar28 = puVar22[1];
            puVar22 = (undefined4 *)((int)puVar22 + (uVar18 & 0xfffffffc));
            *puVar4 = uVar8;
            puVar4[1] = uVar28;
            puVar4 = (undefined4 *)((int)puVar4 + (local_11b8[0] & 0xfffffffc));
          } while (puVar24 != puVar32);
          if (uVar33 == 0) {
            puVar22 = local_135c + ((int)local_1334 + -1) * 2;
            puVar32 = (undefined2 *)0x0;
            puVar4 = local_12fc;
            do {
              uVar28 = *puVar4;
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar4[1];
              puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
              *puVar22 = uVar28;
              puVar22[1] = uVar8;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
            } while (puVar24 != puVar32);
          }
        }
      }
      else if ((uVar5 == 0x10) && (0 < (int)puVar24)) {
        puVar32 = (undefined2 *)0x0;
        puVar4 = local_135c;
        puVar22 = local_1344;
        do {
          uVar8 = puVar22[1];
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          *puVar4 = *puVar22;
          puVar4[1] = uVar8;
          puVar23 = puVar22 + 2;
          uVar8 = puVar22[3];
          puVar22 = (undefined4 *)((int)puVar22 + (uVar18 & 0xfffffffc));
          puVar4[2] = *puVar23;
          puVar4[3] = uVar8;
          puVar4 = (undefined4 *)((int)puVar4 + (local_11b8[0] & 0xfffffffc));
        } while (puVar24 != puVar32);
        if (uVar33 == 0) {
          puVar22 = local_135c + ((int)local_1334 + -1) * 4;
          puVar32 = (undefined2 *)0x0;
          puVar4 = local_12fc;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar4[1];
            *puVar22 = *puVar4;
            puVar22[1] = uVar8;
            puVar23 = puVar4 + 2;
            uVar8 = puVar4[3];
            puVar4 = (undefined4 *)((int)puVar4 + (uVar18 & 0xfffffffc));
            puVar22[2] = *puVar23;
            puVar22[3] = uVar8;
            puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
          } while (puVar24 != puVar32);
        }
      }
    }
    else {
      uVar29 = uVar18;
      if (uVar17 == 2) {
        if (0 < (int)puVar24) {
          puVar32 = (undefined2 *)0x0;
          puVar4 = local_1344;
          puVar22 = local_135c;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            *puVar22 = *puVar4;
            puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
            puVar4 = puVar4 + 1;
          } while (puVar24 != puVar32);
          if (uVar33 == 0) {
            puVar22 = local_135c + (int)local_1364;
            puVar32 = (undefined2 *)0x0;
            puVar4 = local_12fc;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              *puVar22 = *puVar4;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 1;
            } while (puVar24 != puVar32);
          }
        }
      }
      else if (uVar17 == 4) {
        if (0 < (int)puVar24) {
          puVar32 = (undefined2 *)0x0;
          puVar22 = local_135c;
          puVar4 = local_1344;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar4[1];
            *puVar22 = *puVar4;
            puVar22[1] = uVar8;
            puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
            puVar4 = puVar4 + 2;
          } while (puVar24 != puVar32);
          if (uVar33 == 0) {
            puVar22 = local_135c + (int)local_1364 * 2;
            puVar32 = (undefined2 *)0x0;
            puVar4 = local_12fc;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar4[1];
              *puVar22 = *puVar4;
              puVar22[1] = uVar8;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 2;
            } while (puVar24 != puVar32);
          }
        }
      }
      else if ((uVar17 == 8) && (0 < (int)puVar24)) {
        puVar32 = (undefined2 *)0x0;
        puVar22 = local_135c;
        puVar4 = local_1344;
        do {
          puVar32 = (undefined2 *)((int)puVar32 + 1);
          uVar8 = puVar4[1];
          *puVar22 = *puVar4;
          puVar22[1] = uVar8;
          uVar8 = puVar4[3];
          puVar22[2] = puVar4[2];
          puVar22[3] = uVar8;
          puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
          puVar4 = puVar4 + 4;
        } while (puVar24 != puVar32);
        if (uVar33 == 0) {
          puVar22 = local_135c + (int)local_1364 * 4;
          puVar32 = (undefined2 *)0x0;
          puVar4 = local_12fc;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar4[1];
            *puVar22 = *puVar4;
            puVar22[1] = uVar8;
            uVar8 = puVar4[3];
            puVar22[2] = puVar4[2];
            puVar22[3] = uVar8;
            puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
            puVar4 = puVar4 + 4;
          } while (puVar24 != puVar32);
        }
      }
    }
    local_135c = (undefined4 *)((int)local_135c + uVar29);
    if (1 < (int)local_1364) {
LAB_002a5680:
      iVar12 = (int)puVar24 << 1;
      iVar21 = ((int)puVar24 - 9U & 0xfffffff8) + 8;
      iVar31 = uVar34 + 1;
      do {
        if (iVar31 < (int)local_1364) {
          if (uVar17 == 2) {
            if (0 < (int)puVar24) {
              puVar4 = puVar19 + -1;
              puVar22 = puVar20;
              puVar23 = local_1360;
              do {
                uVar8 = puVar23[1];
                uVar28 = *puVar23;
                puVar23 = (undefined4 *)((int)puVar23 + (local_11f0 & 0xfffffffc));
                puVar4 = puVar4 + 1;
                *puVar4 = uVar28;
                puVar13 = puVar22 + 1;
                *puVar22 = uVar8;
                puVar22 = puVar13;
              } while (puVar20 + (int)puVar24 != puVar13);
            }
          }
          else if (uVar17 == 4) {
            if (0 < iVar12) {
              iVar6 = 0;
              puVar4 = puVar20 + 1;
              puVar22 = local_1360;
              do {
                uVar8 = puVar22[1];
                puVar19[iVar6] = *puVar22;
                iVar6 = iVar6 + 2;
                *(undefined4 *)(((int)puVar4 - (int)puVar20) + (int)puVar19) = uVar8;
                puVar23 = puVar22 + 2;
                uVar8 = puVar22[3];
                puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
                puVar4[-1] = *puVar23;
                *puVar4 = uVar8;
                puVar4 = puVar4 + 2;
              } while (iVar6 < iVar12);
            }
          }
          else if ((uVar17 == 8) && (0 < iVar3)) {
            puVar4 = puVar19;
            puVar22 = puVar20;
            puVar23 = local_1360;
            do {
              puVar13 = puVar4 + 4;
              uVar8 = puVar23[1];
              *(undefined4 *)(((int)puVar22 - (int)puVar20) + (int)puVar19) = *puVar23;
              puVar4[1] = uVar8;
              uVar8 = puVar23[3];
              puVar4[2] = puVar23[2];
              puVar4[3] = uVar8;
              uVar8 = puVar23[5];
              *puVar22 = puVar23[4];
              puVar22[1] = uVar8;
              puVar4 = puVar23 + 7;
              uVar8 = puVar23[6];
              puVar23 = (undefined4 *)((int)puVar23 + (local_11f0 & 0xfffffffc));
              puVar22[3] = *puVar4;
              puVar22[2] = uVar8;
              puVar4 = puVar13;
              puVar22 = puVar22 + 4;
            } while (puVar19 + (int)puVar24 * 4 != puVar13);
          }
          (*local_1338)(uVar39,puVar20,local_12fc,puVar24,local_1350,local_134c,puVar9,local_1354,
                        puVar24,0,local_133c,puVar15);
        }
        else if (uVar17 == 2) {
          if (0 < (int)puVar24) {
            uVar33 = local_11f0 & 0xfffffffc;
            if ((int)puVar24 < 9) {
              iVar6 = 0;
              puVar4 = local_1360;
              puVar22 = puVar19;
            }
            else {
              iVar6 = 0;
              puVar27 = (undefined4 *)((int)local_1360 + uVar33);
              puVar13 = local_1360;
              puVar23 = puVar19;
              do {
                puVar22 = puVar23 + 8;
                puVar36 = (undefined4 *)((int)puVar27 + uVar33 * 5);
                iVar6 = iVar6 + 8;
                HintPreloadData(puVar23 + 0x1d);
                *puVar23 = *puVar13;
                puVar4 = puVar13 + uVar33 * 2;
                puVar23[1] = *puVar27;
                puVar23[2] = *(undefined4 *)((int)puVar13 + uVar33 * 2);
                puVar23[3] = *(undefined4 *)(uVar33 * 2 + (int)puVar27);
                puVar23[4] = puVar13[uVar33];
                puVar7 = puVar27 + uVar33;
                puVar27 = puVar27 + uVar33 * 2;
                puVar23[5] = *puVar7;
                puVar23[6] = *puVar36;
                puVar23[7] = *(undefined4 *)((int)puVar13 + uVar33 * 7);
                puVar13 = puVar4;
                puVar23 = puVar22;
              } while (iVar21 != iVar6);
            }
            do {
              iVar6 = iVar6 + 1;
              *puVar22 = *puVar4;
              puVar4 = (undefined4 *)((int)puVar4 + uVar33);
              puVar22 = puVar22 + 1;
            } while (iVar6 < (int)puVar24);
          }
        }
        else if (uVar17 == 4) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar22 = local_1360;
            puVar4 = puVar19;
            do {
              uVar28 = *puVar22;
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar22[1];
              puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
              *puVar4 = uVar28;
              puVar4[1] = uVar8;
              puVar4 = puVar4 + 2;
            } while (puVar24 != puVar32);
          }
        }
        else if ((uVar17 == 8) && (0 < (int)puVar24)) {
          puVar32 = (undefined2 *)0x0;
          puVar22 = local_1360;
          puVar4 = puVar19;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar22[1];
            *puVar4 = *puVar22;
            puVar4[1] = uVar8;
            puVar23 = puVar22 + 2;
            uVar8 = puVar22[3];
            puVar22 = (undefined4 *)((int)puVar22 + (local_11f0 & 0xfffffffc));
            puVar4[2] = *puVar23;
            puVar4[3] = uVar8;
            puVar4 = puVar4 + 4;
          } while (puVar24 != puVar32);
        }
        (*local_1338)(uVar39,puVar19,local_1344,puVar24,local_1350,local_134c,puVar9,local_1354,
                      puVar24,0,local_133c,puVar15);
        if (iVar31 < (int)local_1364) {
          if (uVar17 == 2) {
            if (0 < (int)puVar24) {
              puVar4 = local_12fc + -1;
              puVar22 = local_1344;
              puVar23 = local_135c;
              do {
                puVar4 = puVar4 + 1;
                puVar13 = puVar22 + 1;
                uVar8 = *puVar22;
                puVar23[1] = *puVar4;
                *puVar23 = uVar8;
                puVar23 = (undefined4 *)((int)puVar23 + (local_11b8[0] & 0xfffffffc));
                puVar22 = puVar13;
              } while (puVar13 != local_1344 + (int)puVar24);
            }
          }
          else if (uVar17 == 4) {
            if (0 < iVar12) {
              iVar26 = 4;
              iVar6 = 0;
              puVar4 = local_135c;
              do {
                uVar8 = local_1344[iVar6];
                puVar4[1] = *(undefined4 *)((int)local_1344 + iVar26);
                *puVar4 = uVar8;
                puVar22 = local_12fc + iVar6;
                iVar6 = iVar6 + 2;
                uVar8 = *(undefined4 *)((int)local_12fc + iVar26);
                iVar26 = iVar26 + 8;
                puVar4[2] = *puVar22;
                puVar4[3] = uVar8;
                puVar4 = (undefined4 *)((int)puVar4 + (local_11b8[0] & 0xfffffffc));
              } while (iVar6 < iVar12);
            }
          }
          else if ((uVar17 == 8) && (0 < iVar3)) {
            iVar6 = 0;
            puVar4 = local_1344;
            puVar22 = local_12fc;
            puVar23 = local_135c;
            do {
              iVar6 = iVar6 + 4;
              uVar8 = puVar4[1];
              *puVar23 = *puVar4;
              puVar23[1] = uVar8;
              uVar8 = puVar4[3];
              puVar23[2] = puVar4[2];
              puVar23[3] = uVar8;
              uVar8 = puVar22[1];
              puVar23[4] = *puVar22;
              puVar23[5] = uVar8;
              uVar8 = puVar22[3];
              puVar23[6] = puVar22[2];
              puVar23[7] = uVar8;
              puVar23 = (undefined4 *)((int)puVar23 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 4;
              puVar22 = puVar22 + 4;
            } while (iVar6 < iVar3);
          }
        }
        else if (uVar17 == 2) {
          if (0 < (int)puVar24) {
            uVar33 = local_11b8[0] & 0xfffffffc;
            if ((int)puVar24 < 9) {
              local_1368 = (code *)0x0;
              puVar4 = local_135c;
              puVar22 = local_1344;
            }
            else {
              puVar27 = (undefined4 *)((int)local_135c + uVar33);
              local_1368 = (code *)0x0;
              puVar13 = local_135c;
              puVar23 = local_1344;
              do {
                puVar22 = puVar23 + 8;
                puVar7 = (undefined4 *)((int)puVar27 + uVar33 * 5);
                HintPreloadData(puVar23 + 0x1d);
                *puVar13 = *puVar23;
                local_1368 = (code *)((int)local_1368 + 8);
                *puVar27 = puVar23[1];
                puVar4 = puVar13 + uVar33 * 2;
                *(undefined4 *)((int)puVar13 + uVar33 * 2) = puVar23[2];
                *(undefined4 *)(uVar33 * 2 + (int)puVar27) = puVar23[3];
                puVar13[uVar33] = puVar23[4];
                puVar27[uVar33] = puVar23[5];
                puVar27 = puVar27 + uVar33 * 2;
                *puVar7 = puVar23[6];
                *(undefined4 *)((int)puVar13 + uVar33 * 7) = puVar23[7];
                puVar13 = puVar4;
                puVar23 = puVar22;
              } while ((code *)iVar21 != local_1368);
            }
            do {
              local_1368 = (code *)((int)local_1368 + 1);
              *puVar4 = *puVar22;
              puVar4 = (undefined4 *)((int)puVar4 + uVar33);
              puVar22 = puVar22 + 1;
            } while ((int)local_1368 < (int)puVar24);
          }
        }
        else if (uVar17 == 4) {
          if (0 < (int)puVar24) {
            puVar32 = (undefined2 *)0x0;
            puVar22 = local_135c;
            puVar4 = local_1344;
            do {
              puVar32 = (undefined2 *)((int)puVar32 + 1);
              uVar8 = puVar4[1];
              *puVar22 = *puVar4;
              puVar22[1] = uVar8;
              puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
              puVar4 = puVar4 + 2;
            } while (puVar24 != puVar32);
          }
        }
        else if ((uVar17 == 8) && (0 < (int)puVar24)) {
          puVar32 = (undefined2 *)0x0;
          puVar22 = local_135c;
          puVar4 = local_1344;
          do {
            puVar32 = (undefined2 *)((int)puVar32 + 1);
            uVar8 = puVar4[1];
            *puVar22 = *puVar4;
            puVar22[1] = uVar8;
            uVar8 = puVar4[3];
            puVar22[2] = puVar4[2];
            puVar22[3] = uVar8;
            puVar22 = (undefined4 *)((int)puVar22 + (local_11b8[0] & 0xfffffffc));
            puVar4 = puVar4 + 4;
          } while (puVar24 != puVar32);
        }
        iVar6 = iVar31 + 1;
        iVar31 = iVar31 + 2;
        local_1360 = local_1360 + uVar17;
        local_135c = local_135c + uVar17;
      } while (iVar6 < (int)local_1364);
    }
    if (local_12f4 != 0) {
      if (((local_131c & ~param_3) != 0) && (1 < (int)puVar24 && (uStack_11e8 & 0xfff) >> 3 == 1)) {
        FUN_002a4198(&uStack_11e8,puVar24,2);
      }
LAB_002a602a:
      if (local_11d4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_11d4);
          iVar3 = *local_11d4;
          bVar1 = (bool)hasExclusiveAccess(local_11d4);
        } while (!bVar1);
        *local_11d4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          FUN_0028289c(&uStack_11e8);
        }
      }
      iVar3 = 0;
      local_11c8 = 0;
      local_11cc = 0;
      local_11d0 = 0;
      local_11d8 = (undefined4 *)0x0;
      if (0 < (int)local_11e4) {
        puVar19 = (undefined4 *)(local_11c0 + -4);
        do {
          puVar19 = puVar19 + 1;
          *puVar19 = 0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_11e4);
      }
      local_11d4 = (int *)0x0;
      if (local_11bc != local_11b8) {
        FUN_0027f94c();
      }
      if (local_120c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_120c);
          iVar3 = *local_120c;
          bVar1 = (bool)hasExclusiveAccess(local_120c);
        } while (!bVar1);
        *local_120c = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          FUN_0028289c(&local_1220);
        }
      }
      iVar3 = 0;
      local_1200 = 0;
      local_1204 = 0;
      local_1208 = 0;
      local_1210 = (undefined4 *)0x0;
      if (0 < (int)local_121c) {
        ppuVar14 = local_11f8 + -1;
        do {
          ppuVar14 = ppuVar14 + 1;
          *ppuVar14 = (undefined2 *)0x0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_121c);
      }
      local_120c = (int *)0x0;
      if (local_11f4 != &local_11f0) {
        FUN_0027f94c();
      }
      if (local_1244 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1244);
          iVar3 = *local_1244;
          bVar1 = (bool)hasExclusiveAccess(local_1244);
        } while (!bVar1);
        *local_1244 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          FUN_0028289c(&uStack_1258);
        }
      }
      iVar3 = 0;
      if (0 < (int)local_1254) {
        puVar19 = (undefined4 *)(local_1230 + -4);
        do {
          puVar19 = puVar19 + 1;
          *puVar19 = 0;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_1254);
      }
      if (local_122c != auStack_1228) {
        FUN_0027f94c();
      }
      if (local_1050 != auStack_1048 && local_1050 != (undefined1 *)0x0) {
        operator_delete__(local_1050);
      }
      return;
    }
    if (local_11d4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_11d4);
        bVar1 = (bool)hasExclusiveAccess(local_11d4);
      } while (!bVar1);
      *local_11d4 = *local_11d4 + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_120c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_120c);
        iVar3 = *local_120c;
        bVar1 = (bool)hasExclusiveAccess(local_120c);
      } while (!bVar1);
      *local_120c = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        FUN_0028289c(&local_1220);
      }
    }
    local_1200 = 0;
    local_1204 = 0;
    local_1208 = 0;
    local_1210 = (undefined4 *)0x0;
    if ((int)local_121c < 1) {
      local_120c = (int *)0x0;
LAB_002a59dc:
      puVar2 = local_11bc;
      local_1220 = uStack_11e8;
      if (2 < (int)local_11e4) goto LAB_002a5aea;
      local_121c = local_11e4;
      local_1214 = local_11dc;
      local_1218 = local_11e0;
      *local_11f4 = *local_11bc;
      local_11f4[1] = puVar2[1];
    }
    else {
      ppuVar14 = local_11f8 + -1;
      iVar3 = 0;
      do {
        ppuVar14 = ppuVar14 + 1;
        *ppuVar14 = (undefined2 *)0x0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)local_121c);
      local_120c = (int *)0x0;
      local_1220 = uStack_11e8;
      if ((int)local_121c < 3) goto LAB_002a59dc;
LAB_002a5aea:
      local_120c = (int *)0x0;
      local_1220 = uStack_11e8;
      FUN_00288510(&local_1220,&uStack_11e8);
    }
    local_1204 = local_11cc;
    local_1210 = local_11d8;
    local_1208 = local_11d0;
    local_11fc = local_11c4;
    local_1200 = local_11c8;
    local_120c = local_11d4;
    if (puVar15 != (undefined2 *)0x0) goto LAB_002a5158;
LAB_002a5a48:
    puVar24 = local_1214;
    local_1334 = local_1218;
    if (local_1214 != (undefined2 *)0x1) goto LAB_002a5162;
LAB_002a5a52:
    if (uVar35 == 0) break;
    uVar33 = local_131c;
    local_1334 = local_1218;
  } while( true );
  if (puVar15 == (undefined2 *)0x0) {
    local_1334 = (undefined2 *)0x1;
    puVar24 = local_1218;
  }
  else {
    puVar24 = local_11e0;
    local_1334 = puVar15;
  }
  goto LAB_002a5162;
}

