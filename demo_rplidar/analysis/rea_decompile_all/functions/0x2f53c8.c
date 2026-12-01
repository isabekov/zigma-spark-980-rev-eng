// rea decompile_all
// name: FUN_002f53c8
// address: 0x2f53c8
// body: available
// range: 0x2f53c8-0x2f5901 inclusive
// range: 0x2f593c-0x2f5fb9 inclusive
// range: 0x2f5ff8-0x2f6253 inclusive
// range: 0x2f628c-0x2f62cd inclusive
// range: 0x2f62d2-0x2f62d5 inclusive
// range: 0x2f62de-0x2f639b inclusive
// range: 0x2f63be-0x2f63df inclusive
// range: 0x2f63e2-0x2f63f9 inclusive
// range: 0x2f6412-0x2f650b inclusive
// range: 0x2f6552-0x2f657b inclusive
// range: 0x2f6584-0x2f6621 inclusive
// range: 0x2f665c-0x2f66f7 inclusive
// range: 0x2f672c-0x2f67c7 inclusive
// range: 0x2f6806-0x2f6f77 inclusive
// range: 0x2f6fd8-0x2f7857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002f53c8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,
                 uint *param_5)

{
  double *pdVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  float *pfVar15;
  uint uVar16;
  double *pdVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  undefined1 *puVar28;
  int iVar29;
  undefined4 uVar30;
  uint uVar31;
  double *pdVar32;
  float *pfVar33;
  int iVar34;
  double *pdVar35;
  float *pfVar36;
  undefined4 *puVar37;
  uint uVar38;
  uint uVar39;
  undefined4 *puVar40;
  bool bVar41;
  bool bVar42;
  double in_d0;
  float fVar43;
  double in_d1;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  float fVar49;
  float fVar50;
  double dVar51;
  double dVar52;
  float fVar53;
  double dVar54;
  double dVar55;
  float fVar57;
  double dVar56;
  float fVar58;
  float fVar59;
  float fVar61;
  double dVar60;
  float fVar62;
  float fVar63;
  double dVar64;
  float fVar71;
  float fVar72;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  float fVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  uint *puVar77;
  double *local_16d8;
  double *local_16d4;
  double *local_16d0;
  undefined4 *local_16cc;
  uint local_16c8;
  int local_16c4;
  uint *local_16c0;
  uint local_16bc;
  uint local_16b8;
  uint local_16b0;
  double *local_16ac;
  uint local_16a8;
  uint local_16a0;
  uint local_169c;
  uint *local_1694;
  uint *local_1684;
  int local_1680;
  undefined1 *local_167c;
  undefined4 *local_1678;
  double *local_1674;
  double *local_1670;
  code *local_1660;
  undefined4 *local_165c;
  code *local_1654;
  double *local_1648;
  int local_1634;
  uint local_1610;
  code *local_160c;
  undefined4 *local_1608;
  int local_1604;
  uint local_15f8;
  double *local_15f0;
  double *local_15ec;
  double *local_15e4;
  double *local_15e0;
  undefined1 *apuStack_15c8 [2];
  undefined1 auStack_15c0 [16];
  undefined1 *apuStack_15b0 [2];
  undefined1 auStack_15a8 [16];
  undefined1 *apuStack_1598 [2];
  undefined1 auStack_1590 [16];
  undefined1 *apuStack_1580 [2];
  undefined1 auStack_1578 [16];
  undefined1 *apuStack_1568 [2];
  undefined1 auStack_1560 [16];
  undefined1 *apuStack_1550 [2];
  undefined1 auStack_1548 [16];
  undefined1 *apuStack_1538 [2];
  undefined1 auStack_1530 [16];
  undefined1 *apuStack_1520 [2];
  undefined1 auStack_1518 [16];
  undefined1 *apuStack_1508 [2];
  undefined1 auStack_1500 [16];
  undefined1 *apuStack_14f0 [2];
  undefined1 auStack_14e8 [16];
  undefined1 *apuStack_14d8 [2];
  undefined1 auStack_14d0 [16];
  undefined1 *apuStack_14c0 [2];
  undefined1 auStack_14b8 [16];
  undefined1 *apuStack_14a8 [2];
  undefined1 auStack_14a0 [16];
  undefined1 *apuStack_1490 [2];
  undefined1 auStack_1488 [16];
  undefined1 *apuStack_1478 [2];
  undefined1 auStack_1470 [16];
  undefined1 *apuStack_1460 [2];
  undefined1 auStack_1458 [16];
  undefined1 *apuStack_1448 [2];
  undefined1 auStack_1440 [16];
  undefined1 *apuStack_1430 [2];
  undefined1 auStack_1428 [16];
  undefined1 *apuStack_1418 [2];
  undefined1 auStack_1410 [16];
  undefined1 *apuStack_1400 [2];
  undefined1 auStack_13f8 [16];
  undefined1 *apuStack_13e8 [2];
  undefined1 auStack_13e0 [16];
  uint auStack_13d0 [4];
  double *local_13c0;
  uint *local_13a8;
  double *local_13a0;
  uint auStack_1398 [2];
  uint local_1390;
  uint local_138c;
  double *local_1388;
  double *local_1368;
  uint auStack_1360 [4];
  double *local_1350;
  undefined4 local_134c;
  undefined4 local_1348;
  undefined4 local_1344;
  undefined4 local_1340;
  undefined4 local_133c;
  uint *local_1338;
  double **local_1334;
  double *local_1330;
  undefined4 local_132c;
  undefined4 auStack_1328 [4];
  double *local_1318;
  uint local_12f8;
  undefined1 auStack_12f0 [108];
  undefined1 auStack_1284 [108];
  undefined1 auStack_1218 [108];
  uint local_11ac;
  uint local_11a8;
  undefined4 local_1140;
  undefined4 local_113c;
  undefined4 local_1138;
  undefined4 local_1134;
  undefined4 local_1130;
  undefined4 local_112c;
  undefined4 local_1128;
  undefined4 local_1124;
  undefined4 local_1120;
  undefined4 local_111c;
  undefined4 *local_1118;
  undefined4 *local_1114;
  undefined4 local_1110;
  undefined4 local_110c;
  uint local_10d4;
  uint local_10d0;
  undefined1 *local_1068;
  uint local_1064;
  undefined1 auStack_1060 [4124];
  
  (**(code **)*param_1)(auStack_13d0,param_1,0xffffffff);
  (**(code **)*param_2)(auStack_1398,param_2,0xffffffff);
  if (in_d1 == 0.0) {
    local_1338 = auStack_1360 + 2;
    auStack_1360[0] = 0x42ff0000;
    local_1334 = &local_1330;
    local_132c = 0;
    local_1330 = (double *)0x0;
    auStack_1360[3] = 0;
    auStack_1360[2] = 0;
    auStack_1360[1] = 0;
    local_1340 = 0;
    local_1344 = 0;
    local_1348 = 0;
    local_1350 = (double *)0x0;
    local_134c = 0;
    local_133c = 0;
  }
  else {
    (**(code **)*param_3)(auStack_1360,param_3,0xffffffff);
  }
  local_1684 = auStack_1360;
  uVar38 = auStack_13d0[0] & 0xfff;
  uVar4 = *local_13a8;
  uVar39 = local_13a8[1];
  if ((uVar38 != (auStack_1398[0] & 0xfff)) || (1 < (auStack_13d0[0] & 0xff7) - 5)) {
    FUN_002e2cc8(apuStack_15c8,
                 "type == B.type() && (type == CV_32FC1 || type == CV_64FC1 || type == CV_32FC2 || type == CV_64FC2)"
                );
    FUN_002e2cc8(apuStack_15b0,&DAT_0040c1dc);
    FUN_002e2cc8(apuStack_1598,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                );
    FUN_002bfcc8(auStack_12f0,0xffffff29,apuStack_15c8,apuStack_15b0,apuStack_1598,0x2c7);
    FUN_002c01e0(auStack_12f0);
    FUN_002bfaa0(auStack_12f0);
    if (apuStack_1598[0] != auStack_1590) {
      operator_delete(apuStack_1598[0]);
    }
    if (apuStack_15b0[0] != auStack_15a8) {
      operator_delete(apuStack_15b0[0]);
    }
    if (apuStack_15c8[0] != auStack_15c0) {
      operator_delete(apuStack_15c8[0]);
    }
  }
  uVar16 = (uint)param_5 & 3;
  local_16a8 = uVar4;
  if (uVar16 == 2) {
    local_16d4 = (double *)local_138c;
    local_16bc = local_1390;
    if (local_138c == uVar39) {
LAB_002f6584:
      local_16d4 = (double *)uVar39;
    }
    else {
      FUN_002e2cc8(apuStack_14f0,"a_size.width == len");
      FUN_002e2cc8(apuStack_14d8,&DAT_0040c1dc);
      FUN_002e2cc8(apuStack_14c0,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                  );
      FUN_002bfcc8(&local_11ac,0xffffff29,apuStack_14f0,apuStack_14d8,apuStack_14c0,0x2d8);
      FUN_002c01e0(&local_11ac);
      FUN_002bfaa0(&local_11ac);
      if (apuStack_14c0[0] != auStack_14b8) {
        operator_delete(apuStack_14c0[0]);
      }
      if (apuStack_14d8[0] != auStack_14d0) {
        operator_delete(apuStack_14d8[0]);
      }
      apuStack_1580[0] = apuStack_14f0[0];
      if (apuStack_14f0[0] != auStack_14e8) {
LAB_002f55b2:
        operator_delete(apuStack_1580[0]);
      }
LAB_002f55b6:
    }
  }
  else {
    if (uVar16 == 3) {
      local_16d4 = (double *)local_138c;
      local_16bc = local_1390;
      if (local_138c == uVar4) {
LAB_002f665c:
        local_16d4 = (double *)uVar4;
        local_16a8 = uVar39;
        goto LAB_002f55ba;
      }
      FUN_002e2cc8(apuStack_14a8,"a_size.height == len");
      FUN_002e2cc8(apuStack_1490,&DAT_0040c1dc);
      FUN_002e2cc8(apuStack_1478,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                  );
      FUN_002bfcc8(&local_1140,0xffffff29,apuStack_14a8,apuStack_1490,apuStack_1478,0x2dd);
      FUN_002c01e0(&local_1140);
      FUN_002bfaa0(&local_1140);
      if (apuStack_1478[0] != auStack_1470) {
        operator_delete(apuStack_1478[0]);
      }
      if (apuStack_1490[0] != auStack_1488) {
        operator_delete(apuStack_1490[0]);
      }
      apuStack_1538[0] = apuStack_14a8[0];
      if (apuStack_14a8[0] != auStack_14a0) {
LAB_002f6616:
        operator_delete(apuStack_1538[0]);
      }
    }
    else {
      local_16d4 = (double *)local_1390;
      local_16bc = local_138c;
      if (uVar16 != 1) {
        if (local_1390 == uVar39) goto LAB_002f6584;
        FUN_002e2cc8(apuStack_1580,"a_size.width == len");
        FUN_002e2cc8(apuStack_1568,&DAT_0040c1dc);
        FUN_002e2cc8(apuStack_1550,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                    );
        FUN_002bfcc8(auStack_1284,0xffffff29,apuStack_1580,apuStack_1568,apuStack_1550,0x2ce);
        FUN_002c01e0(auStack_1284);
        FUN_002bfaa0(auStack_1284);
        if (apuStack_1550[0] != auStack_1548) {
          operator_delete(apuStack_1550[0]);
        }
        if (apuStack_1568[0] != auStack_1560) {
          operator_delete(apuStack_1568[0]);
        }
        if (apuStack_1580[0] != auStack_1578) goto LAB_002f55b2;
        goto LAB_002f55b6;
      }
      if (local_1390 == uVar4) goto LAB_002f665c;
      FUN_002e2cc8(apuStack_1538,"a_size.height == len");
      FUN_002e2cc8(apuStack_1520,&DAT_0040c1dc);
      FUN_002e2cc8(apuStack_1508,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                  );
      FUN_002bfcc8(auStack_1218,0xffffff29,apuStack_1538,apuStack_1520,apuStack_1508,0x2d3);
      FUN_002c01e0(auStack_1218);
      FUN_002bfaa0(auStack_1218);
      if (apuStack_1508[0] != auStack_1500) {
        operator_delete(apuStack_1508[0]);
      }
      if (apuStack_1520[0] != auStack_1518) {
        operator_delete(apuStack_1520[0]);
      }
      if (apuStack_1538[0] != auStack_1530) goto LAB_002f6616;
    }
    local_16a8 = uVar39;
  }
LAB_002f55ba:
  if (local_1350 != (double *)0x0) {
    if (uVar38 == (auStack_1360[0] & 0xfff)) {
      uVar16 = local_16a8;
      uVar25 = local_16bc;
      if (((uint)param_5 & 4) == 0) {
        uVar16 = local_16bc;
        uVar25 = local_16a8;
      }
      if ((auStack_1360[2] == uVar25) && (auStack_1360[3] == uVar16)) goto LAB_002f5656;
    }
    FUN_002e2cc8(apuStack_1460,
                 "C.type() == type && (((flags&GEMM_3_T) == 0 && C.rows == d_size.height && C.cols == d_size.width) || ((flags&GEMM_3_T) != 0 && C.rows == d_size.width && C.cols == d_size.height))"
                );
    FUN_002e2cc8(apuStack_1448,&DAT_0040c1dc);
    FUN_002e2cc8(apuStack_1430,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                );
    FUN_002bfcc8(&local_1068,0xffffff29,apuStack_1460,apuStack_1448,apuStack_1430,0x2e5);
    FUN_002c01e0(&local_1068);
    FUN_002bfaa0(&local_1068);
    if (apuStack_1430[0] != auStack_1428) {
      operator_delete(apuStack_1430[0]);
    }
    if (apuStack_1448[0] != auStack_1440) {
      operator_delete(apuStack_1448[0]);
    }
    if (apuStack_1460[0] != auStack_1458) {
      operator_delete(apuStack_1460[0]);
    }
  }
LAB_002f5656:
  (**(code **)(*param_4 + 0x44))(param_4,local_16a8,local_16bc,uVar38,0xffffffff,0,0);
  (**(code **)*param_4)(auStack_1328,param_4,0xffffffff);
  if (((uint)param_5 & 4) == 0) {
LAB_002f637e:
    if (((param_5 == (uint *)0x0) && ((int)local_16d4 - 2U < 3)) &&
       (local_16d4 == (double *)local_16bc || local_16d4 == (double *)local_16a8)) {
      if (uVar38 == 5) {
        local_16d8 = local_1350;
        uVar31 = (uint)local_1368 >> 2;
        uVar16 = local_12f8 >> 2;
        uVar25 = (uint)local_13a0 >> 2;
        if (local_1350 == (double *)0x0) {
          local_16d8 = (double *)&DAT_004e6c28;
          uVar27 = 0;
        }
        else {
          uVar27 = (uint)local_1330 >> 2;
        }
        if (local_16d4 == (double *)0x3) {
          if (local_1318 != local_1388 && local_16bc == 3) {
            if (0 < (int)local_16a8) {
              iVar18 = (uVar31 + 1) * 4;
              uVar4 = 0;
              do {
                fVar53 = *(float *)((int)local_13c0 + 4);
                uVar4 = uVar4 + 1;
                fVar46 = *(float *)local_13c0;
                fVar49 = *(float *)(local_13c0 + 1);
                local_13c0 = (double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffffc));
                fVar47 = *(float *)(iVar18 + (int)local_1388);
                fVar43 = *(float *)((int)local_1388 + 4);
                fVar50 = *(float *)(iVar18 + 4 + (int)local_1388);
                fVar44 = *(float *)(local_1388 + 1);
                fVar45 = *(float *)(uVar31 * 8 + 4 + (int)local_1388);
                fVar57 = *(float *)(local_1388 + uVar31 + 1);
                *(float *)local_1318 =
                     (float)((double)*(float *)local_16d8 * in_d1 +
                            (double)(fVar53 * *(float *)(((uint)local_1368 & 0xfffffffc) +
                                                        (int)local_1388) +
                                     fVar46 * *(float *)local_1388 +
                                    fVar49 * *(float *)(local_1388 + uVar31)) * in_d0);
                *(float *)((int)local_1318 + 4) =
                     (float)((double)(fVar53 * fVar47 + fVar46 * fVar43 + fVar49 * fVar45) * in_d0 +
                            (double)*(float *)((int)local_16d8 + 4) * in_d1);
                pdVar35 = local_16d8 + 1;
                local_16d8 = (double *)((int)local_16d8 + uVar27 * 4);
                *(float *)(local_1318 + 1) =
                     (float)((double)(fVar53 * fVar50 + fVar46 * fVar44 + fVar49 * fVar57) * in_d0 +
                            (double)*(float *)pdVar35 * in_d1);
                local_1318 = (double *)((int)local_1318 + (local_12f8 & 0xfffffffc));
              } while (uVar4 != local_16a8);
            }
            goto LAB_002f58dc;
          }
          if (local_1318 != local_13c0) {
            if (local_16d8 == (double *)&DAT_004e6c28) {
              iVar18 = 0;
              uVar27 = 1;
            }
            else {
              iVar18 = 4;
            }
            if (0 < (int)local_16bc) {
              pdVar35 = local_1388 + uVar31;
              iVar20 = (uVar25 + 1) * 4;
              pdVar17 = local_1318 + uVar16;
              pfVar33 = (float *)(((uint)local_1368 & 0xfffffffc) + (int)local_1388);
              pfVar36 = (float *)((local_12f8 & 0xfffffffc) + (int)local_1318);
              uVar4 = 0;
              do {
                fVar57 = *pfVar33;
                pfVar33 = pfVar33 + 1;
                uVar4 = uVar4 + 1;
                fVar47 = *(float *)local_1388;
                local_1388 = (double *)((int)local_1388 + 4);
                pfVar3 = (float *)((int)local_16d8 + uVar27 * 4);
                fVar46 = *(float *)local_16d8;
                fVar50 = *(float *)pdVar35;
                pdVar35 = (double *)((int)pdVar35 + 4);
                local_16d8 = (double *)((int)local_16d8 + iVar18);
                fVar43 = *(float *)(((uint)local_13a0 & 0xfffffffc) + (int)local_13c0);
                fVar49 = *(float *)((int)local_13c0 + iVar20);
                fVar53 = *(float *)((int)local_13c0 + uVar25 * 8 + 4);
                fVar44 = *(float *)(local_13c0 + uVar25);
                fVar45 = *(float *)(iVar20 + 4 + (int)local_13c0);
                fVar58 = *(float *)(local_13c0 + uVar25 + 1);
                *(float *)local_1318 =
                     (float)((double)fVar46 * in_d1 +
                            (double)(fVar57 * *(float *)((int)local_13c0 + 4) +
                                     fVar47 * *(float *)local_13c0 +
                                    fVar50 * *(float *)(local_13c0 + 1)) * in_d0);
                local_1318 = (double *)((int)local_1318 + 4);
                *pfVar36 = (float)((double)(fVar57 * fVar49 + fVar47 * fVar43 + fVar50 * fVar45) *
                                   in_d0 + (double)*pfVar3 * in_d1);
                pfVar36 = pfVar36 + 1;
                *(float *)pdVar17 =
                     (float)((double)(fVar57 * fVar53 + fVar47 * fVar44 + fVar50 * fVar58) * in_d0 +
                            (double)pfVar3[uVar27] * in_d1);
                pdVar17 = (double *)((int)pdVar17 + 4);
              } while (uVar4 != local_16bc);
            }
            goto LAB_002f58dc;
          }
        }
        else if (local_16d4 == (double *)0x4) {
          if (local_16bc == 4 && local_1318 != local_1388) {
            if (0 < (int)local_16a8) {
              iVar20 = (uVar31 + 1) * 4;
              iVar18 = uVar31 * 0xc;
              uVar4 = 0;
              do {
                fVar71 = *(float *)((int)local_13c0 + 4);
                uVar4 = uVar4 + 1;
                fVar49 = *(float *)local_13c0;
                fVar61 = *(float *)(iVar20 + (int)local_1388);
                fVar58 = *(float *)((int)local_1388 + 4);
                fVar45 = *(float *)(uVar31 * 8 + 4 + (int)local_1388);
                fVar50 = SUB84(local_13c0[1],0);
                fVar59 = *(float *)((int)local_1388 + iVar20 + 4);
                fVar53 = (float)((ulonglong)local_13c0[1] >> 0x20);
                fVar57 = *(float *)(local_1388 + 1);
                local_13c0 = (double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffffc));
                fVar62 = *(float *)(iVar18 + 4 + (int)local_1388);
                fVar46 = *(float *)(local_1388 + uVar31 + 1);
                fVar63 = *(float *)(iVar20 + 8 + (int)local_1388);
                fVar43 = *(float *)((int)local_1388 + iVar18 + 8);
                fVar47 = *(float *)((int)local_1388 + uVar31 * 8 + 0xc);
                fVar44 = *(float *)((int)local_1388 + 0xc);
                fVar72 = *(float *)((int)local_1388 + iVar18 + 0xc);
                *(float *)local_1318 =
                     (float)((double)*(float *)local_16d8 * in_d1 +
                            (double)(fVar71 * *(float *)(((uint)local_1368 & 0xfffffffc) +
                                                        (int)local_1388) +
                                     fVar49 * *(float *)local_1388 +
                                     fVar50 * *(float *)(local_1388 + uVar31) +
                                    fVar53 * *(float *)((int)local_1388 + iVar18)) * in_d0);
                *(float *)((int)local_1318 + 4) =
                     (float)((double)(fVar71 * fVar61 + fVar49 * fVar58 + fVar50 * fVar45 +
                                     fVar53 * fVar62) * in_d0 +
                            (double)*(float *)((int)local_16d8 + 4) * in_d1);
                *(float *)(local_1318 + 1) =
                     (float)((double)(fVar71 * fVar59 + fVar49 * fVar57 + fVar50 * fVar46 +
                                     fVar53 * fVar43) * in_d0 +
                            (double)*(float *)(local_16d8 + 1) * in_d1);
                pfVar33 = (float *)((int)local_16d8 + 0xc);
                local_16d8 = (double *)((int)local_16d8 + uVar27 * 4);
                *(float *)((int)local_1318 + 0xc) =
                     (float)((double)(fVar71 * fVar63 + fVar49 * fVar44 + fVar50 * fVar47 +
                                     fVar53 * fVar72) * in_d0 + (double)*pfVar33 * in_d1);
                local_1318 = (double *)((int)local_1318 + (local_12f8 & 0xfffffffc));
              } while (uVar4 != local_16a8);
            }
            goto LAB_002f58dc;
          }
          if (local_1318 != local_13c0) {
            if (local_16d8 == (double *)&DAT_004e6c28) {
              iVar18 = 0;
              uVar27 = 1;
            }
            else {
              iVar18 = 4;
            }
            if (0 < (int)local_16bc) {
              iVar20 = uVar25 * 0xc;
              iVar26 = (uVar25 + 1) * 4;
              pdVar35 = local_1388 + uVar31;
              local_16d0 = (double *)(((uint)local_1368 & 0xfffffffc) + (int)local_1388);
              pfVar33 = (float *)((int)pdVar35 + uVar31 * 4);
              pdVar17 = local_1318 + uVar16;
              pfVar36 = (float *)((int)pdVar17 + uVar16 * 4);
              local_16d4 = (double *)((local_12f8 & 0xfffffffc) + (int)local_1318);
              uVar4 = 0;
              do {
                uVar4 = uVar4 + 1;
                fVar49 = *(float *)local_1388;
                local_1388 = (double *)((int)local_1388 + 4);
                fVar72 = *(float *)local_16d0;
                local_16d0 = (double *)((int)local_16d0 + 4);
                fVar50 = *(float *)pdVar35;
                pdVar35 = (double *)((int)pdVar35 + 4);
                pfVar3 = (float *)((int)local_16d8 + uVar27 * 4);
                pfVar15 = pfVar3 + uVar27;
                fVar57 = *(float *)local_16d8;
                fVar62 = *(float *)(iVar26 + (int)local_13c0);
                fVar53 = *pfVar33;
                pfVar33 = pfVar33 + 1;
                fVar59 = *(float *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffffc));
                local_16d8 = (double *)((int)local_16d8 + iVar18);
                fVar45 = *(float *)((int)local_13c0 + iVar26 + 4);
                fVar63 = *(float *)((int)local_13c0 + iVar26 + 8);
                fVar61 = *(float *)((int)local_13c0 + uVar25 * 8 + 4);
                fVar58 = *(float *)(local_13c0 + uVar25);
                fVar46 = *(float *)(local_13c0 + uVar25 + 1);
                fVar43 = *(float *)((int)local_13c0 + uVar25 * 8 + 0xc);
                fVar71 = *(float *)((int)local_13c0 + iVar20 + 4);
                fVar44 = *(float *)((int)local_13c0 + iVar20);
                fVar47 = *(float *)((int)local_13c0 + iVar20 + 8);
                fVar73 = *(float *)((int)local_13c0 + iVar20 + 0xc);
                *(float *)local_1318 =
                     (float)((double)fVar57 * in_d1 +
                            (double)(fVar72 * *(float *)((int)local_13c0 + 4) +
                                     fVar49 * *(float *)local_13c0 +
                                     fVar50 * *(float *)(local_13c0 + 1) +
                                    fVar53 * *(float *)((int)local_13c0 + 0xc)) * in_d0);
                local_1318 = (double *)((int)local_1318 + 4);
                *(float *)local_16d4 =
                     (float)((double)(fVar72 * fVar62 + fVar49 * fVar59 + fVar50 * fVar45 +
                                     fVar53 * fVar63) * in_d0 + (double)*pfVar3 * in_d1);
                local_16d4 = (double *)((int)local_16d4 + 4);
                *(float *)pdVar17 =
                     (float)((double)(fVar72 * fVar61 + fVar49 * fVar58 + fVar50 * fVar46 +
                                     fVar53 * fVar43) * in_d0 + (double)*pfVar15 * in_d1);
                pdVar17 = (double *)((int)pdVar17 + 4);
                *pfVar36 = (float)((double)(fVar72 * fVar71 + fVar49 * fVar44 + fVar50 * fVar47 +
                                           fVar53 * fVar73) * in_d0 +
                                  (double)pfVar15[uVar27] * in_d1);
                pfVar36 = pfVar36 + 1;
              } while (uVar4 != local_16bc);
            }
            goto LAB_002f58dc;
          }
        }
        else {
          if (local_16bc == 2 && local_1318 != local_1388) {
            if (0 < (int)local_16a8) {
              uVar4 = 0;
              do {
                fVar45 = *(float *)((int)local_13c0 + 4);
                uVar4 = uVar4 + 1;
                fVar43 = *(float *)local_13c0;
                local_13c0 = (double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffffc));
                fVar44 = *(float *)((int)local_1388 + (uVar31 + 1) * 4);
                dVar48 = *local_1388;
                *(float *)local_1318 =
                     (float)((double)*(float *)local_16d8 * in_d1 +
                            (double)(fVar45 * *(float *)(((uint)local_1368 & 0xfffffffc) +
                                                        (int)local_1388) + fVar43 * SUB84(dVar48,0))
                            * in_d0);
                pfVar33 = (float *)((int)local_16d8 + 4);
                local_16d8 = (double *)((int)local_16d8 + uVar27 * 4);
                *(float *)((int)local_1318 + 4) =
                     (float)((double)(fVar45 * fVar44 + fVar43 * (float)((ulonglong)dVar48 >> 0x20))
                             * in_d0 + (double)*pfVar33 * in_d1);
                local_1318 = (double *)((int)local_1318 + (local_12f8 & 0xfffffffc));
              } while (uVar4 != local_16a8);
            }
            goto LAB_002f58dc;
          }
          if (local_1318 != local_13c0) {
            if (local_16d8 == (double *)&DAT_004e6c28) {
              uVar27 = 1;
              iVar18 = 0;
            }
            else {
              iVar18 = 4;
            }
            if (0 < (int)local_16bc) {
              pfVar36 = (float *)((local_12f8 & 0xfffffffc) + (int)local_1318);
              pfVar33 = (float *)(((uint)local_1368 & 0xfffffffc) + (int)local_1388);
              uVar4 = 0;
              do {
                fVar47 = *pfVar33;
                pfVar33 = pfVar33 + 1;
                pfVar3 = (float *)((int)local_16d8 + uVar27 * 4);
                uVar4 = uVar4 + 1;
                fVar44 = *(float *)local_1388;
                local_1388 = (double *)((int)local_1388 + 4);
                fVar45 = *(float *)local_16d8;
                local_16d8 = (double *)((int)local_16d8 + iVar18);
                fVar46 = *(float *)((int)local_13c0 + (uVar25 + 1) * 4);
                fVar43 = *(float *)(((uint)local_13a0 & 0xfffffffc) + (int)local_13c0);
                *(float *)local_1318 =
                     (float)((double)fVar45 * in_d1 +
                            (double)(fVar47 * *(float *)((int)local_13c0 + 4) +
                                    fVar44 * *(float *)local_13c0) * in_d0);
                local_1318 = (double *)((int)local_1318 + 4);
                *pfVar36 = (float)((double)(fVar47 * fVar46 + fVar44 * fVar43) * in_d0 +
                                  (double)*pfVar3 * in_d1);
                pfVar36 = pfVar36 + 1;
              } while (uVar4 != local_16bc);
            }
            goto LAB_002f58dc;
          }
        }
      }
      else {
        if (uVar38 != 6) goto LAB_002f638c;
        local_16d8 = local_1350;
        uVar31 = (uint)local_1368 >> 3;
        uVar16 = local_12f8 >> 3;
        uVar25 = (uint)local_13a0 >> 3;
        if (local_1350 == (double *)0x0) {
          local_16d8 = (double *)&DAT_004e6c08;
          uVar27 = 0;
        }
        else {
          uVar27 = (uint)local_1330 >> 3;
        }
        if (local_16d4 == (double *)0x3) {
          if (local_16bc == 3 && local_1318 != local_1388) {
            if (0 < (int)local_16a8) {
              uVar4 = 0;
              do {
                dVar65 = local_13c0[1];
                uVar4 = uVar4 + 1;
                dVar64 = *local_13c0;
                dVar56 = local_1388[uVar31 + 1];
                dVar54 = local_13c0[2];
                local_13c0 = (double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffff8));
                dVar55 = local_1388[1];
                dVar48 = local_1388[uVar31 * 2 + 1];
                dVar60 = local_1388[uVar31 + 2];
                dVar51 = local_1388[uVar31 * 2 + 2];
                dVar52 = local_1388[2];
                *local_1318 = in_d1 * *local_16d8 +
                              (dVar65 * *(double *)
                                         (((uint)local_1368 & 0xfffffff8) + (int)local_1388) +
                               dVar64 * *local_1388 + dVar54 * local_1388[uVar31 * 2]) * in_d0;
                local_1318[1] =
                     in_d0 * (dVar65 * dVar56 + dVar64 * dVar55 + dVar54 * dVar48) +
                     in_d1 * local_16d8[1];
                pdVar35 = local_16d8 + 2;
                local_16d8 = local_16d8 + uVar27;
                local_1318[2] =
                     in_d0 * (dVar65 * dVar60 + dVar64 * dVar52 + dVar54 * dVar51) +
                     in_d1 * *pdVar35;
                local_1318 = (double *)((int)local_1318 + (local_12f8 & 0xfffffff8));
              } while (uVar4 != local_16a8);
            }
            goto LAB_002f58dc;
          }
          if (local_1318 != local_13c0) {
            if (local_16d8 == (double *)&DAT_004e6c08) {
              iVar18 = 0;
              uVar27 = 1;
            }
            else {
              iVar18 = 8;
            }
            if (0 < (int)local_16bc) {
              pdVar14 = local_1388 + uVar31 * 2;
              pdVar1 = local_1318 + uVar16 * 2;
              pdVar35 = (double *)(((uint)local_1368 & 0xfffffff8) + (int)local_1388);
              pdVar17 = (double *)((local_12f8 & 0xfffffff8) + (int)local_1318);
              uVar4 = 0;
              do {
                dVar51 = *pdVar35;
                pdVar35 = pdVar35 + 1;
                uVar4 = uVar4 + 1;
                dVar54 = *local_1388;
                local_1388 = local_1388 + 1;
                dVar64 = *pdVar14;
                pdVar14 = pdVar14 + 1;
                pdVar32 = local_16d8 + uVar27;
                dVar60 = local_13c0[uVar25 + 1];
                dVar65 = *(double *)(((uint)local_13a0 & 0xfffffff8) + (int)local_13c0);
                dVar52 = *local_16d8;
                local_16d8 = (double *)((int)local_16d8 + iVar18);
                dVar56 = local_13c0[uVar25 + 2];
                dVar66 = local_13c0[uVar25 * 2 + 1];
                dVar48 = local_13c0[uVar25 * 2 + 2];
                dVar55 = local_13c0[uVar25 * 2];
                *local_1318 = in_d1 * dVar52 +
                              (dVar51 * local_13c0[1] + dVar54 * *local_13c0 +
                              dVar64 * local_13c0[2]) * in_d0;
                local_1318 = local_1318 + 1;
                *pdVar17 = in_d0 * (dVar51 * dVar60 + dVar54 * dVar65 + dVar64 * dVar56) +
                           in_d1 * *pdVar32;
                pdVar17 = pdVar17 + 1;
                *pdVar1 = in_d0 * (dVar51 * dVar66 + dVar54 * dVar55 + dVar64 * dVar48) +
                          in_d1 * pdVar32[uVar27];
                pdVar1 = pdVar1 + 1;
              } while (uVar4 != local_16bc);
            }
            goto LAB_002f58dc;
          }
        }
        else if (local_16d4 == (double *)0x4) {
          if (local_16bc == 4) {
            if (local_1318 != local_1388) {
              if (0 < (int)local_16a8) {
                uVar4 = 0;
                do {
                  dVar55 = local_13c0[1];
                  uVar4 = uVar4 + 1;
                  dVar75 = local_1388[uVar31 + 1];
                  dVar65 = *local_13c0;
                  dVar70 = local_1388[1];
                  dVar64 = local_13c0[2];
                  dVar66 = local_1388[uVar31 * 2 + 1];
                  dVar74 = local_1388[uVar31 + 2];
                  dVar48 = local_13c0[3];
                  local_13c0 = (double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffff8));
                  dVar67 = local_1388[2];
                  dVar68 = local_1388[uVar31 * 3 + 1];
                  dVar69 = local_1388[uVar31 + 3];
                  dVar56 = local_1388[3];
                  dVar51 = local_1388[uVar31 * 2 + 2];
                  dVar52 = local_1388[uVar31 * 3 + 2];
                  dVar54 = local_1388[uVar31 * 2 + 3];
                  dVar60 = local_1388[uVar31 * 3 + 3];
                  *local_1318 = in_d1 * *local_16d8 +
                                (dVar55 * *(double *)
                                           (((uint)local_1368 & 0xfffffff8) + (int)local_1388) +
                                 dVar65 * *local_1388 + dVar64 * local_1388[uVar31 * 2] +
                                dVar48 * local_1388[uVar31 * 3]) * in_d0;
                  local_1318[1] =
                       in_d0 * (dVar55 * dVar75 + dVar65 * dVar70 + dVar64 * dVar66 +
                               dVar48 * dVar68) + in_d1 * local_16d8[1];
                  local_1318[2] =
                       in_d0 * (dVar55 * dVar74 + dVar65 * dVar67 + dVar64 * dVar51 +
                               dVar48 * dVar52) + in_d1 * local_16d8[2];
                  pdVar35 = local_16d8 + 3;
                  local_16d8 = local_16d8 + uVar27;
                  local_1318[3] =
                       in_d0 * (dVar55 * dVar69 + dVar65 * dVar56 + dVar64 * dVar54 +
                               dVar48 * dVar60) + in_d1 * *pdVar35;
                  local_1318 = (double *)((int)local_1318 + (local_12f8 & 0xfffffff8));
                } while (uVar4 != local_16a8);
              }
              goto LAB_002f58dc;
            }
          }
          else if (0x10 < (int)local_16bc) goto LAB_002f6c76;
          if (local_1318 != local_13c0) {
            if (local_16d8 == (double *)&DAT_004e6c08) {
              iVar18 = 0;
              uVar27 = 1;
            }
            else {
              iVar18 = 8;
            }
            if (0 < (int)local_16bc) {
              pdVar14 = local_1388 + uVar31 * 2;
              pdVar1 = pdVar14 + uVar31;
              pdVar17 = local_1318 + uVar16 * 2;
              local_16d4 = pdVar17 + uVar16;
              pdVar35 = (double *)((int)local_1388 + ((uint)local_1368 & 0xfffffff8));
              local_16d0 = (double *)((int)local_1318 + (local_12f8 & 0xfffffff8));
              uVar4 = 0;
              do {
                pdVar32 = local_16d8 + uVar27;
                HintPreloadData(pdVar35 + 2);
                dVar65 = *pdVar35;
                pdVar35 = pdVar35 + 1;
                uVar4 = uVar4 + 1;
                dVar66 = local_13c0[uVar25 + 1];
                dVar60 = *(double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffff8));
                HintPreloadData(local_1388 + 2);
                dVar54 = *local_1388;
                local_1388 = local_1388 + 1;
                dVar51 = *pdVar14;
                pdVar14 = pdVar14 + 1;
                dVar56 = local_13c0[uVar25 * 2 + 1];
                dVar48 = *pdVar1;
                pdVar1 = pdVar1 + 1;
                dVar67 = local_13c0[uVar25 + 2];
                dVar68 = local_13c0[uVar25 * 2];
                dVar55 = *local_16d8;
                local_16d8 = (double *)((int)local_16d8 + iVar18);
                dVar69 = local_13c0[uVar25 + 3];
                dVar76 = local_13c0[uVar25 * 3 + 1];
                dVar70 = local_13c0[uVar25 * 2 + 2];
                dVar74 = local_13c0[uVar25 * 3];
                dVar64 = local_13c0[uVar25 * 2 + 3];
                dVar75 = local_13c0[uVar25 * 3 + 2];
                dVar52 = local_13c0[uVar25 * 3 + 3];
                *local_1318 = in_d1 * dVar55 +
                              (dVar65 * local_13c0[1] + dVar54 * *local_13c0 +
                               dVar51 * local_13c0[2] + dVar48 * local_13c0[3]) * in_d0;
                local_1318 = local_1318 + 1;
                *local_16d0 = in_d0 * (dVar65 * dVar66 + dVar54 * dVar60 + dVar51 * dVar67 +
                                      dVar48 * dVar69) + in_d1 * *pdVar32;
                local_16d0 = local_16d0 + 1;
                *pdVar17 = in_d0 * (dVar65 * dVar56 + dVar54 * dVar68 + dVar51 * dVar70 +
                                   dVar48 * dVar64) + in_d1 * pdVar32[uVar27];
                pdVar17 = pdVar17 + 1;
                *local_16d4 = in_d0 * (dVar65 * dVar76 + dVar54 * dVar74 + dVar51 * dVar75 +
                                      dVar48 * dVar52) + in_d1 * (pdVar32 + uVar27)[uVar27];
                local_16d4 = local_16d4 + 1;
              } while (uVar4 != local_16bc);
            }
            goto LAB_002f58dc;
          }
        }
        else {
          if (local_16bc == 2 && local_1318 != local_1388) {
            if (0 < (int)local_16a8) {
              uVar4 = 0;
              do {
                dVar54 = local_13c0[1];
                uVar4 = uVar4 + 1;
                dVar48 = *local_13c0;
                local_13c0 = (double *)((int)local_13c0 + ((uint)local_13a0 & 0xfffffff8));
                dVar64 = local_1388[uVar31 + 1];
                dVar51 = local_1388[1];
                *local_1318 = in_d1 * *local_16d8 +
                              (dVar54 * *(double *)
                                         (((uint)local_1368 & 0xfffffff8) + (int)local_1388) +
                              dVar48 * *local_1388) * in_d0;
                pdVar35 = local_16d8 + 1;
                local_16d8 = local_16d8 + uVar27;
                local_1318[1] = in_d0 * (dVar54 * dVar64 + dVar48 * dVar51) + in_d1 * *pdVar35;
                local_1318 = (double *)((int)local_1318 + (local_12f8 & 0xfffffff8));
              } while (uVar4 != local_16a8);
            }
            goto LAB_002f58dc;
          }
          if (local_1318 != local_13c0) {
            if (local_16d8 == (double *)&DAT_004e6c08) {
              uVar27 = 1;
              iVar18 = 0;
            }
            else {
              iVar18 = 8;
            }
            if (0 < (int)local_16bc) {
              pdVar35 = local_13c0 + uVar25 + 1;
              pdVar17 = (double *)(((uint)local_13a0 & 0xfffffff8) + (int)local_13c0);
              iVar20 = 0;
              if (4 < (int)local_16bc) {
                pdVar32 = (double *)((int)local_16d8 + iVar18 * 2);
                iVar26 = iVar18 + uVar27 * 8;
                iVar20 = 0;
                pdVar1 = local_1318 + 5;
                puVar28 = (undefined1 *)((int)local_1318 + (local_12f8 & 0xfffffff8) + 0x28);
                puVar5 = (undefined1 *)((int)local_1388 + ((uint)local_1368 & 0xfffffff8) + 0x28);
                pdVar14 = local_1388 + 5;
                do {
                  dVar51 = *(double *)(puVar5 + -0x28);
                  iVar20 = iVar20 + 4;
                  local_1318 = pdVar1 + -1;
                  dVar48 = pdVar14[-5];
                  dVar64 = *local_16d8;
                  dVar65 = *pdVar35;
                  pdVar8 = local_16d8 + uVar27;
                  pdVar9 = (double *)((int)local_16d8 + iVar18);
                  dVar54 = *pdVar17;
                  pdVar10 = (double *)((int)local_16d8 + iVar26);
                  HintPreloadData(pdVar14);
                  local_16d8 = (double *)((int)local_16d8 + iVar18 * 4);
                  pdVar11 = pdVar32 + uVar27;
                  HintPreloadData(puVar5);
                  HintPreloadData(pdVar1);
                  HintPreloadData(puVar28);
                  pdVar12 = (double *)((int)pdVar32 + iVar18);
                  pdVar1[-5] = in_d1 * dVar64 +
                               (dVar51 * local_13c0[1] + dVar48 * *local_13c0) * in_d0;
                  pdVar13 = (double *)(iVar26 + (int)pdVar32);
                  local_1388 = pdVar14 + -1;
                  *(double *)(puVar28 + -0x28) =
                       in_d0 * (dVar51 * dVar65 + dVar48 * dVar54) + in_d1 * *pdVar8;
                  dVar51 = pdVar14[-4];
                  dVar48 = *(double *)(puVar5 + -0x20);
                  dVar64 = *pdVar17;
                  dVar54 = *pdVar35;
                  pdVar1[-4] = in_d1 * *pdVar9 +
                               (dVar51 * *local_13c0 + dVar48 * local_13c0[1]) * in_d0;
                  *(double *)(puVar28 + -0x20) =
                       in_d0 * (dVar51 * dVar64 + dVar48 * dVar54) + in_d1 * *pdVar10;
                  dVar51 = pdVar14[-3];
                  dVar48 = *(double *)(puVar5 + -0x18);
                  dVar64 = *pdVar32;
                  pdVar32 = (double *)((int)pdVar32 + iVar18 * 4);
                  dVar65 = *pdVar17;
                  dVar54 = *pdVar35;
                  pdVar1[-3] = in_d1 * dVar64 +
                               (dVar51 * *local_13c0 + dVar48 * local_13c0[1]) * in_d0;
                  *(double *)(puVar28 + -0x18) =
                       in_d0 * (dVar51 * dVar65 + dVar48 * dVar54) + in_d1 * *pdVar11;
                  dVar51 = pdVar14[-2];
                  dVar48 = *(double *)(puVar5 + -0x10);
                  dVar64 = *pdVar17;
                  dVar54 = *pdVar35;
                  pdVar1[-2] = in_d1 * *pdVar12 +
                               (dVar51 * *local_13c0 + dVar48 * local_13c0[1]) * in_d0;
                  *(double *)(puVar28 + -0x10) =
                       in_d0 * (dVar51 * dVar64 + dVar48 * dVar54) + in_d1 * *pdVar13;
                  pdVar1 = pdVar1 + 4;
                  puVar28 = puVar28 + 0x20;
                  puVar5 = puVar5 + 0x20;
                  pdVar14 = pdVar14 + 4;
                } while ((local_16bc - 5 & 0xfffffffc) + 4 != iVar20);
              }
              pdVar1 = (double *)(((uint)local_1368 & 0xfffffff8) + (int)local_1388);
              pdVar14 = (double *)((local_12f8 & 0xfffffff8) + (int)local_1318);
              do {
                dVar51 = *local_1388;
                local_1388 = local_1388 + 1;
                iVar20 = iVar20 + 1;
                dVar48 = *pdVar1;
                pdVar1 = pdVar1 + 1;
                dVar64 = *local_16d8;
                dVar65 = *pdVar17;
                pdVar32 = local_16d8 + uVar27;
                local_16d8 = (double *)((int)local_16d8 + iVar18);
                dVar54 = *pdVar35;
                *local_1318 = in_d1 * dVar64 +
                              (dVar51 * *local_13c0 + dVar48 * local_13c0[1]) * in_d0;
                local_1318 = local_1318 + 1;
                *pdVar14 = in_d0 * (dVar51 * dVar65 + dVar48 * dVar54) + in_d1 * *pdVar32;
                pdVar14 = pdVar14 + 1;
              } while (iVar20 < (int)local_16bc);
            }
            goto LAB_002f58dc;
          }
        }
      }
LAB_002f6c76:
      local_16ac = local_1368;
    }
    else {
LAB_002f638c:
      local_16ac = local_1368;
    }
  }
  else {
    if (local_1350 == local_1318) {
      FUN_0028297c(&local_10d4,local_1684);
      FUN_002829f4(&local_1068,local_1684);
      FUN_00287cd4(&local_10d4,&local_1068);
      param_5 = (uint *)((uint)param_5 & 0xfffffffb);
      goto LAB_002f637e;
    }
    local_16ac = local_1368;
  }
  pdVar35 = local_1350;
  local_1118 = &local_1138;
  local_110c = 0;
  local_1114 = &local_1110;
  local_1110 = 0;
  local_1134 = 0;
  local_1138 = 0;
  local_113c = 0;
  local_1120 = 0;
  local_1124 = 0;
  local_1128 = 0;
  local_1130 = 0;
  local_112c = 0;
  local_111c = 0;
  local_1140 = 0x42ff0000;
  if (local_1350 == (double *)0x0) {
    local_1648 = local_1350;
  }
  else {
    local_1648 = local_1330;
  }
  local_1068 = auStack_1060;
  local_1064 = 0x1008;
  if (uVar38 == 5) {
    local_160c = FUN_002e1d0c + 1;
    local_1654 = FUN_002e36d0 + 1;
    local_1660 = FUN_002f452c + 1;
  }
  else if (uVar38 == 6) {
    local_160c = FUN_002e2364 + 1;
    local_1654 = FUN_002e5614 + 1;
    local_1660 = (code *)&LAB_002f538c_1;
  }
  else if (uVar38 == 0xd) {
    local_160c = FUN_002e2644 + 1;
    local_1654 = FUN_002e4698 + 1;
    local_1660 = FUN_002e716c + 1;
  }
  else if (uVar38 == 0xe) {
    local_160c = FUN_002e29f8 + 1;
    local_1654 = FUN_002e4fc0 + 1;
    local_1660 = FUN_002f2fb8 + 1;
  }
  else {
    FUN_002e2cc8(apuStack_1418,"type == CV_64FC2");
    FUN_002e2cc8(apuStack_1400,&DAT_0040c1dc);
    FUN_002e2cc8(apuStack_13e8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                );
    FUN_002bfcc8(&local_10d4,0xffffff29,apuStack_1418,apuStack_1400,apuStack_13e8,0x411);
    FUN_002c01e0(&local_10d4);
    FUN_002bfaa0(&local_10d4);
    if (apuStack_13e8[0] != auStack_13e0) {
      operator_delete(apuStack_13e8[0]);
    }
    if (apuStack_1400[0] != auStack_13f8) {
      operator_delete(apuStack_1400[0]);
    }
    if (apuStack_1418[0] != auStack_1410) {
      operator_delete(apuStack_1418[0]);
    }
    local_160c = FUN_002e29f8 + 1;
    local_1654 = FUN_002e4fc0 + 1;
    local_1660 = FUN_002f2fb8 + 1;
  }
  iVar18 = (int)uVar38 >> 3;
  if ((local_1318 == local_13c0) || (local_1318 == local_1388)) {
    uVar16 = local_16a8 * local_16bc * (iVar18 + 1 << (0xba50U >> ((auStack_13d0[0] & 7) << 1) & 3))
    ;
    local_1608 = &local_1140;
  }
  else {
    uVar16 = 0;
    local_1608 = auStack_1328;
  }
  if (local_16bc == 1) {
    if (((uint)param_5 & 2) == 0) {
      if ((int)(auStack_1398[0] << 0x11) < 0) {
        local_16ac = (double *)0x0;
LAB_002f5990:
        param_5 = (uint *)((uint)param_5 | 2);
      }
      goto LAB_002f57e6;
    }
LAB_002f57f4:
    if ((int)local_16d4 < 0x2711) goto LAB_002f5820;
LAB_002f5800:
    uVar25 = local_16bc;
    if ((int)local_16bc < 0x81) {
      uVar25 = local_16a8;
    }
    if ((int)local_16d4 < 0x81 && (int)uVar25 < 0x81) goto LAB_002f5820;
    pdVar17 = (double *)(iVar18 + 1 << (0xba50U >> ((auStack_13d0[0] & 7) << 1) & 3));
    iVar18 = (int)pdVar17 << (uint)((auStack_13d0[0] & 7) == 5);
    puVar19 = (undefined4 *)((uint)param_5 & 1);
    if (puVar19 == (undefined4 *)0x0) {
      local_1674 = pdVar17;
      local_15e4 = local_13a0;
    }
    else {
      local_1674 = local_13a0;
      local_15e4 = pdVar17;
    }
    if (((uint)param_5 & 2) == 0) {
      local_1670 = local_16ac;
      local_15e0 = pdVar17;
    }
    else {
      local_15e0 = local_16ac;
      local_1670 = pdVar17;
    }
    if (local_1350 == (double *)0x0) {
      local_16c0 = (uint *)((uint)param_5 & 0xfffffffb);
      local_15f0 = (double *)0x0;
      local_15ec = (double *)0x0;
    }
    else {
      local_16c0 = param_5;
      if (((uint)param_5 & 4) == 0) {
        local_15f0 = local_1330;
        local_15ec = pdVar17;
      }
      else {
        local_15ec = local_1330;
        local_15f0 = pdVar17;
      }
    }
    local_15f8 = local_16a8;
    if (0x7f < (int)local_16a8) {
      local_15f8 = 0x80;
    }
    local_1610 = local_16bc;
    if (0x7f < (int)local_16bc) {
      local_1610 = 0x80;
    }
    uVar4 = __aeabi_idiv(0x4000,local_15f8);
    pdVar1 = (double *)__aeabi_idiv(0x4000,local_1610);
    if ((int)uVar4 <= (int)pdVar1) {
      pdVar1 = (double *)uVar4;
    }
    if ((int)local_16d4 <= (int)pdVar1) {
      pdVar1 = local_16d4;
    }
    if (0x4000 < (int)((int)pdVar1 * local_15f8)) {
      local_15f8 = __aeabi_idiv(0x4000);
    }
    if (0x4000 < (int)(local_1610 * (int)pdVar1)) {
      local_1610 = __aeabi_idiv(0x4000);
    }
    uVar4 = local_1610 + 7 & (int)local_1610 >> 0x20;
    if (local_1610 < 0xfffffff9) {
      uVar4 = local_1610;
    }
    uVar39 = (int)pdVar1 + 7U & (int)pdVar1 >> 0x20;
    if (pdVar1 < 0xfffffff9) {
      uVar39 = (uint)pdVar1;
    }
    iVar20 = (int)pdVar1 + ((int)uVar39 >> 3);
    uVar4 = local_1610 + ((int)uVar4 >> 3) + 2 & 0xfffffffe;
    iVar26 = iVar20 * uVar4 + uVar4;
    iVar34 = (int)pdVar17 * iVar26;
    iVar26 = iVar26 * iVar18;
    local_165c = puVar19;
    if (puVar19 == (undefined4 *)0x0) {
      iVar20 = 0;
      if (local_1064 < iVar34 + iVar26 + uVar16) goto LAB_002f621c;
      local_1678 = (undefined4 *)(local_1068 + iVar26);
    }
    else {
      uVar4 = local_15f8 + 7 & (int)local_15f8 >> 0x20;
      if (local_15f8 < 0xfffffff9) {
        uVar4 = local_15f8;
      }
      uVar39 = iVar20 + 2U & 0xfffffffe;
      local_16c0 = (uint *)((uint)local_16c0 & 0xfffffffe);
      iVar20 = (int)pdVar17 * ((local_15f8 + ((int)uVar4 >> 3)) * uVar39 + uVar39);
      if (local_1064 < uVar16 + iVar20 + iVar34 + iVar26) {
LAB_002f621c:
        FUN_0001befc(&local_1068);
        local_1678 = (undefined4 *)(local_1068 + iVar26);
        if (puVar19 == (undefined4 *)0x0) goto LAB_002f5b54;
      }
      else {
        local_1678 = (undefined4 *)(local_1068 + iVar26);
      }
      local_165c = (undefined4 *)((int)local_1678 + iVar34);
    }
LAB_002f5b54:
    puVar28 = local_1068;
    if (uVar16 != 0) {
      FUN_0001bf28(&local_10d4,local_16a8,local_16bc,uVar38,
                   (undefined1 *)(iVar34 + iVar20 + (int)local_1678));
      FUN_0012aa90(&local_1140,&local_10d4);
      FUN_00050150(&local_10d4);
    }
    if (0 < (int)local_16a8) {
      if (local_165c == (undefined4 *)0x0) {
        puVar21 = (undefined4 *)0x0;
      }
      else {
        puVar21 = puVar19;
      }
      local_1634 = 0;
LAB_002f5ba4:
      do {
        iVar20 = local_15f8 + local_1634;
        if ((iVar20 < (int)local_16a8) && ((int)(local_15f8 + iVar20 * 8) <= (int)(local_16a8 << 3))
           ) {
          if ((int)local_16bc < 1) {
            local_1634 = iVar20;
            goto LAB_002f5ba4;
          }
          local_16b8 = local_15f8;
LAB_002f5bce:
          local_1604 = 0;
          do {
            local_1680 = local_1608[0xc];
            puVar5 = (undefined1 *)
                     ((int)pdVar35 + local_1604 * (int)local_15ec + local_1634 * (int)local_15f0);
            local_167c = (undefined1 *)
                         (local_1608[4] + local_1634 * local_1680 + local_1604 * (int)pdVar17);
            if (((int)(local_1610 + local_1604) < (int)local_16bc) &&
               ((int)(local_1610 + (local_1610 + local_1604) * 8) <= (int)(local_16bc << 3))) {
              local_16b0 = local_1610;
              if ((int)pdVar1 < (int)local_16d4) {
                local_167c = puVar28;
                local_1680 = iVar18 * local_1610;
              }
            }
            else {
              local_16b0 = local_16bc - local_1604;
              if ((int)pdVar1 < (int)local_16d4) {
                local_1680 = local_16b0 * iVar18;
                local_167c = puVar28;
              }
            }
            local_16c0 = (uint *)((uint)local_16c0 & 0xf);
            local_16c4 = 0;
            do {
              local_16cc = (undefined4 *)
                           ((int)local_13c0 +
                           local_16c4 * (int)local_1674 + local_1634 * (int)local_15e4);
              puVar6 = (undefined4 *)
                       (local_16c4 * (int)local_1670 + local_1604 * (int)local_15e0 +
                       (int)local_1388);
              if (((int)pdVar1 + local_16c4 < (int)local_16d4) &&
                 ((int)pdVar1 + ((int)pdVar1 + local_16c4) * 8 <= (int)local_16d4 << 3)) {
                local_16c8 = (uint)pdVar1;
              }
              else {
                local_16c8 = (int)local_16d4 - local_16c4;
              }
              pdVar14 = local_13a0;
              if (puVar19 == (undefined4 *)0x0) {
                local_16a0 = local_16b8;
                local_169c = local_16c8;
              }
              else if (puVar21 == (undefined4 *)0x0) {
                local_16a0 = local_16c8;
                local_169c = local_16b8;
              }
              else {
                if (0 < (int)local_16b8) {
                  iVar26 = (int)local_13a0 * 2;
                  iVar34 = local_16c8 * 2;
                  bVar42 = SBORROW4(iVar34,-0x7ffffffa);
                  iVar20 = iVar34 + 0x7ffffffa;
                  bVar41 = iVar34 == -0x7ffffffa;
                  if (-0x7ffffffb < iVar34) {
                    bVar42 = SBORROW4(iVar34,8);
                    iVar20 = iVar34 + -8;
                    bVar41 = iVar34 == 8;
                  }
                  local_16d8 = (double *)((int)local_16cc + (int)local_13a0);
                  local_16a0 = 0;
                  puVar40 = local_165c;
                  if (pdVar17 == (double *)&DAT_00000008) goto LAB_002f60ae;
                  do {
                    if (pdVar17 == (double *)&DAT_00000010) {
                      if (0 < (int)(local_16c8 << 2)) {
                        iVar2 = 0;
                        puVar23 = puVar40;
                        puVar24 = local_16cc;
                        do {
                          iVar2 = iVar2 + 4;
                          uVar7 = puVar24[1];
                          *puVar23 = *puVar24;
                          puVar23[1] = uVar7;
                          puVar22 = puVar24 + 2;
                          uVar7 = puVar24[3];
                          puVar24 = (undefined4 *)((int)puVar24 + (int)local_13a0);
                          puVar23[2] = *puVar22;
                          puVar23[3] = uVar7;
                          puVar23 = puVar23 + 4;
                        } while (iVar2 < (int)(local_16c8 << 2));
                      }
                    }
                    else {
                      if (pdVar17 != (double *)0x4) break;
                      if (0 < (int)local_16c8) {
                        if ((int)local_16c8 < 9) {
                          iVar2 = 0;
                          puVar23 = local_16cc;
                        }
                        else {
                          iVar2 = 0;
                          puVar24 = puVar40 + 0x19;
                          puVar22 = local_16cc;
                          pdVar14 = local_16d8;
                          do {
                            puVar37 = (undefined4 *)((int)pdVar14 + (int)local_13a0 * 5);
                            iVar2 = iVar2 + 8;
                            HintPreloadData(puVar24);
                            puVar24[-0x19] = *puVar22;
                            puVar23 = puVar22 + (int)local_13a0 * 2;
                            puVar24[-0x18] = *(undefined4 *)pdVar14;
                            puVar24[-0x17] = *(undefined4 *)((int)puVar22 + iVar26);
                            puVar24[-0x16] = *(undefined4 *)(iVar26 + (int)pdVar14);
                            puVar24[-0x15] = puVar22[(int)local_13a0];
                            puVar24[-0x14] = *(undefined4 *)((int)pdVar14 + local_13a0 * 4);
                            pdVar14 = (double *)((int)pdVar14 + (int)local_13a0 * 2 * 4);
                            puVar24[-0x13] = *puVar37;
                            puVar24[-0x12] = *(undefined4 *)((int)puVar22 + (int)local_13a0 * 7);
                            puVar24 = puVar24 + 8;
                            puVar22 = puVar23;
                          } while ((local_16c8 - 9 & 0xfffffff8) + 8 != iVar2);
                        }
                        puVar24 = puVar40 + iVar2;
                        do {
                          uVar7 = *puVar23;
                          iVar2 = iVar2 + 1;
                          puVar23 = (undefined4 *)((int)puVar23 + (int)local_13a0);
                          *puVar24 = uVar7;
                          puVar24 = puVar24 + 1;
                        } while (iVar2 < (int)local_16c8);
                      }
                    }
                    while( true ) {
                      puVar40 = (undefined4 *)((int)puVar40 + (int)((int)pdVar17 * local_16c8));
                      local_16a0 = local_16a0 + 1;
                      local_16cc = (undefined4 *)((int)local_16cc + (int)pdVar17);
                      local_16d8 = (double *)((int)local_16d8 + (int)pdVar17);
                      if (local_16a0 == local_16b8) goto LAB_002f5d4c;
                      if (pdVar17 != (double *)&DAT_00000008) break;
LAB_002f60ae:
                      if (0 < iVar34) {
                        puVar23 = local_16cc;
                        if (bVar41 || iVar20 < 0 != bVar42) {
                          iVar2 = 0;
                        }
                        else {
                          iVar2 = 0;
                          puVar24 = puVar40 + 0x21;
                          pdVar14 = local_16d8;
                          do {
                            uVar7 = *puVar23;
                            HintPreloadData(puVar24);
                            puVar24[-0x20] = puVar23[1];
                            puVar24[-0x21] = uVar7;
                            uVar7 = *(undefined4 *)pdVar14;
                            puVar24[-0x1e] = *(undefined4 *)((int)pdVar14 + 4);
                            puVar24[-0x1f] = uVar7;
                            uVar7 = *(undefined4 *)((int)puVar23 + iVar26 + 4);
                            puVar24[-0x1d] = *(undefined4 *)((int)puVar23 + iVar26);
                            puVar24[-0x1c] = uVar7;
                            puVar23 = puVar23 + (int)local_13a0;
                            uVar7 = *(undefined4 *)(iVar26 + (int)pdVar14);
                            iVar29 = iVar2 + 10;
                            iVar2 = iVar2 + 8;
                            puVar24[-0x1a] = *(undefined4 *)((int)pdVar14 + iVar26 + 4);
                            puVar24[-0x1b] = uVar7;
                            pdVar14 = (double *)((int)pdVar14 + local_13a0 * 4);
                            puVar24 = puVar24 + 8;
                          } while (iVar29 < iVar34 + -6);
                        }
                        puVar24 = puVar40 + iVar2;
                        do {
                          uVar30 = *puVar23;
                          uVar7 = puVar23[1];
                          puVar23 = (undefined4 *)((int)puVar23 + (int)local_13a0);
                          puVar40[iVar2] = uVar30;
                          iVar2 = iVar2 + 2;
                          puVar24[1] = uVar7;
                          puVar24 = puVar24 + 2;
                        } while (iVar2 < iVar34);
                      }
                    }
                  } while( true );
                }
LAB_002f5d4c:
                local_169c = local_16c8;
                local_16cc = local_165c;
                pdVar14 = (double *)((int)pdVar17 * local_16c8);
                local_16a0 = local_16b8;
              }
              if ((int)local_16b0 < (int)local_16bc) {
                if (((uint)param_5 & 2) == 0) {
                  uVar4 = local_16c8;
                  uVar38 = local_16b0;
                }
                else {
                  uVar4 = local_16b0;
                  uVar38 = local_16c8;
                }
                local_16d8 = (double *)((int)pdVar17 * uVar38);
                iVar20 = ((uint)pdVar17 >> 2) * uVar38;
                if (uVar4 != 0) {
                  puVar40 = local_1678;
                  do {
                    if (iVar20 + -3 < 1) {
                      iVar26 = 0;
                    }
                    else {
                      if (iVar20 < 0xc) {
                        iVar26 = 0;
                      }
                      else {
                        iVar26 = 0;
                        puVar23 = puVar40;
                        puVar24 = puVar6;
                        do {
                          iVar26 = iVar26 + 8;
                          uVar7 = *puVar24;
                          HintPreloadData(puVar24 + 0x23);
                          puVar23[1] = puVar24[1];
                          *puVar23 = uVar7;
                          uVar7 = puVar24[2];
                          puVar23[3] = puVar24[3];
                          puVar23[2] = uVar7;
                          uVar7 = puVar24[4];
                          puVar23[5] = puVar24[5];
                          puVar23[4] = uVar7;
                          uVar7 = puVar24[7];
                          puVar23[6] = puVar24[6];
                          puVar23[7] = uVar7;
                          puVar23 = puVar23 + 8;
                          puVar24 = puVar24 + 8;
                        } while ((iVar20 - 0xcU & 0xfffffff8) + 8 != iVar26);
                      }
                      puVar23 = puVar6 + iVar26;
                      puVar24 = puVar40 + iVar26;
                      do {
                        iVar26 = iVar26 + 4;
                        uVar7 = *puVar23;
                        puVar24[1] = puVar23[1];
                        *puVar24 = uVar7;
                        uVar7 = puVar23[3];
                        puVar24[2] = puVar23[2];
                        puVar24[3] = uVar7;
                        puVar23 = puVar23 + 4;
                        puVar24 = puVar24 + 4;
                      } while (iVar26 < iVar20 + -3);
                      iVar26 = (iVar20 - 4U & 0xfffffffc) + 4;
                    }
                    if (iVar26 < iVar20) {
                      iVar34 = iVar26 + 1;
                      if (-0x7ffffffa < iVar20 && iVar34 < iVar20 + -7) {
                        puVar23 = puVar40 + iVar26;
                        puVar24 = puVar6 + iVar26 + 0x19;
                        do {
                          iVar34 = iVar26;
                          HintPreloadData(puVar24);
                          iVar26 = iVar34 + 8;
                          *puVar23 = puVar24[-0x19];
                          puVar23[1] = puVar24[-0x18];
                          puVar23[2] = puVar24[-0x17];
                          puVar23[3] = puVar24[-0x16];
                          puVar23[4] = puVar24[-0x15];
                          puVar23[5] = puVar24[-0x14];
                          puVar23[6] = puVar24[-0x13];
                          puVar23[7] = puVar24[-0x12];
                          puVar23 = puVar23 + 8;
                          puVar24 = puVar24 + 8;
                        } while (iVar34 + 9 < iVar20 + -7);
                        iVar34 = iVar34 + 9;
                      }
                      puVar23 = puVar40 + iVar26;
                      puVar24 = puVar6 + iVar26;
                      while( true ) {
                        *puVar23 = *puVar24;
                        if (iVar20 <= iVar34) break;
                        iVar34 = iVar34 + 1;
                        puVar23 = puVar23 + 1;
                        puVar24 = puVar24 + 1;
                      }
                    }
                    uVar4 = uVar4 - 1;
                    puVar6 = (undefined4 *)((int)puVar6 + (int)local_16ac);
                    puVar40 = (undefined4 *)((int)puVar40 + (int)local_16d8);
                  } while (uVar4 != 0);
                }
                puVar6 = local_1678;
              }
              else {
                local_16d8 = local_16ac;
              }
              local_10d0 = local_16a0;
              local_10d4 = local_169c;
              local_11ac = local_16b0;
              local_11a8 = local_16b8;
              if ((int)pdVar1 < (int)local_16d4) {
                puVar77 = local_16c0;
                (*local_1654)();
              }
              else {
                puVar77 = &local_10d4;
                (*local_1660)(local_16cc,pdVar14,puVar6,local_16d8,puVar5,local_1648,local_167c,
                              local_1680,&local_10d4,&local_11ac,local_16c0);
              }
              local_16c4 = local_16c4 + local_16c8;
              local_16c0 = (uint *)((uint)local_16c0 | 0x10);
            } while (local_16c4 < (int)local_16d4);
            if ((int)pdVar1 < (int)local_16d4) {
              local_10d4 = local_16b0;
              local_10d0 = local_16b8;
              (*local_160c)(puVar5,local_1648,local_167c,local_1680,
                            local_1608[4] + local_1608[0xc] * local_1634 + local_1604 * (int)pdVar17
                            ,local_1608[0xc],&local_10d4,local_16c0,puVar77);
            }
            local_1604 = local_1604 + local_16b0;
          } while (local_1604 < (int)local_16bc);
        }
        else {
          local_16b8 = local_16a8 - local_1634;
          if (0 < (int)local_16bc) goto LAB_002f5bce;
        }
        local_1634 = local_1634 + local_16b8;
      } while (local_1634 < (int)local_16a8);
    }
  }
  else {
    if (local_16d4 != (double *)0x1) {
LAB_002f57e6:
      uVar25 = local_16a8;
      if (0x40 < (int)local_16a8) {
        uVar25 = local_16bc;
      }
      if ((int)uVar25 < 0x41) goto LAB_002f57f4;
      if ((int)local_16d4 < 0xb) goto LAB_002f5820;
      goto LAB_002f5800;
    }
    if (((uint)param_5 & 2) == 0) {
      if ((int)(auStack_1398[0] << 0x11) < 0) {
        local_16ac = (double *)(iVar18 + 1 << (0xba50U >> ((auStack_13d0[0] & 7) << 1) & 3));
        goto LAB_002f5990;
      }
      goto LAB_002f57e6;
    }
LAB_002f5820:
    if (uVar16 != 0) {
      if (local_1064 < uVar16) {
        FUN_0001befc(&local_1068,uVar16);
      }
      FUN_0001bf28(&local_10d4,local_16a8,local_16bc,uVar38,local_1068);
      FUN_0012aa90(&local_1140,&local_10d4);
      FUN_00050150(&local_10d4);
    }
    local_1694 = &local_10d4;
    local_10d4 = local_16bc;
    local_10d0 = local_16a8;
    local_11ac = uVar39;
    local_11a8 = uVar4;
    (*local_1660)(local_13c0,local_13a0,local_1388,local_16ac,pdVar35,local_1648,local_1608[4],
                  local_1608[0xc],&local_11ac,local_1694,param_5);
  }
  if (local_1608 != auStack_1328) {
    FUN_002829f4(&local_10d4);
    FUN_0029c588(local_1608,&local_10d4);
  }
  if (local_1068 != auStack_1060 && local_1068 != (undefined1 *)0x0) {
    operator_delete__(local_1068);
  }
  FUN_00050150(&local_1140);
LAB_002f58dc:
  FUN_00050150(auStack_1328);
  FUN_00050150(local_1684);
  FUN_00050150(auStack_1398);
  FUN_00050150(auStack_13d0);
  return;
}

