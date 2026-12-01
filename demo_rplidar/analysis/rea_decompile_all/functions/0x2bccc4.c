// rea decompile_all
// name: FUN_002bccc4
// address: 0x2bccc4
// body: available
// range: 0x2bccc4-0x2bd849 inclusive
// range: 0x2bd864-0x2bdacf inclusive
// range: 0x2bdb3c-0x2bdc37 inclusive
// range: 0x2bdc74-0x2bdd07 inclusive
// range: 0x2bdd12-0x2bdd9f inclusive
// range: 0x2bddd6-0x2bde39 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002bccc4(int *param_1,int *param_2,int *param_3,int *param_4,uint param_5,int param_6,
                 byte param_7,undefined4 param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  code **ppcVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  int iVar15;
  code *pcVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  uint in_fpscr;
  double dVar26;
  double dVar27;
  uint local_155c;
  code *local_1558;
  code *local_1550;
  int local_154c;
  code *local_1540;
  int local_1538;
  code *local_1534;
  code *local_1530;
  code *local_152c;
  code *local_1528;
  code *local_1520;
  code *local_151c;
  uint local_1518;
  code *local_1514;
  code *local_1510;
  int *local_150c;
  uint local_1508;
  int local_14ec;
  undefined1 *apuStack_14e8 [2];
  undefined1 auStack_14e0 [16];
  undefined1 *apuStack_14d0 [2];
  undefined1 auStack_14c8 [16];
  undefined1 *apuStack_14b8 [2];
  undefined1 auStack_14b0 [16];
  undefined1 *apuStack_14a0 [2];
  undefined1 auStack_1498 [16];
  undefined1 *apuStack_1488 [2];
  undefined1 auStack_1480 [16];
  undefined1 *apuStack_1470 [2];
  undefined1 auStack_1468 [16];
  undefined1 *apuStack_1458 [2];
  undefined1 auStack_1450 [16];
  undefined1 *apuStack_1440 [2];
  undefined1 auStack_1438 [16];
  undefined1 *apuStack_1428 [2];
  undefined1 auStack_1420 [16];
  undefined1 *apuStack_1410 [2];
  undefined1 auStack_1408 [16];
  undefined1 *apuStack_13f8 [2];
  undefined1 auStack_13f0 [16];
  undefined1 *apuStack_13e0 [2];
  undefined1 auStack_13d8 [16];
  undefined1 *apuStack_13c8 [2];
  undefined1 auStack_13c0 [16];
  undefined1 *apuStack_13b0 [2];
  undefined1 auStack_13a8 [16];
  undefined1 *apuStack_1398 [2];
  undefined1 auStack_1390 [16];
  uint local_1380;
  int local_137c;
  int local_1378;
  int local_1374;
  undefined4 local_1370;
  uint *local_1358;
  int local_1354;
  undefined4 local_1350;
  code *local_1348;
  int local_1344;
  int local_1340;
  double *local_1338;
  uint *local_1320;
  code **local_131c;
  undefined4 local_1318;
  code *pcStack_1310;
  undefined4 local_130c;
  uint local_1308 [8];
  uint *local_12e8;
  undefined4 *local_12e4;
  undefined4 local_12e0;
  undefined4 local_12dc;
  undefined1 auStack_12d8 [56];
  code *apcStack_12a0 [14];
  undefined1 auStack_1268 [108];
  uint local_11fc;
  undefined4 local_11f8;
  code *local_1190;
  code *local_118c;
  int local_1188;
  int local_1184;
  uint *local_1124;
  code **local_1120;
  code **local_111c;
  code **local_1118;
  uint local_1114;
  int local_10b8;
  int local_10b4;
  undefined4 local_10b0;
  undefined4 uStack_10ac;
  uint local_10a8;
  uint local_10a4;
  undefined4 local_10a0;
  undefined4 uStack_109c;
  code *local_1048;
  uint local_1044;
  undefined1 auStack_1040 [8];
  undefined4 local_1038;
  undefined1 auStack_1020 [8];
  undefined4 local_1018;
  
  uVar12 = (uint)param_7;
  iVar2 = (**(code **)(*param_1 + 0x14))();
  iVar3 = (**(code **)(*param_2 + 0x14))(param_2);
  (**(code **)*param_1)(&local_1380,param_1,0xffffffff);
  (**(code **)*param_2)(&local_1348,param_2,0xffffffff);
  uVar4 = (**(code **)(*param_4 + 0x2c))(param_4);
  pcVar14 = local_1348;
  uVar19 = (uint)local_1348 & 0xfff;
  uVar5 = FUN_002b73cc(&local_1380,uVar19,iVar2,iVar3);
  uVar20 = local_1380;
  uVar11 = local_1380 & 0xfff;
  uVar6 = FUN_002b73cc(&local_1348,uVar11,iVar3,iVar2);
  if ((((iVar2 == iVar3) || ((uVar20 & 0xfff) >> 3 == 0)) && (local_137c < 3)) &&
     ((local_1344 < 3 && (*local_1358 == *local_1320 && local_1320[1] == local_1358[1])))) {
    if (uVar19 == uVar11) {
      uVar20 = uVar4 & 1;
    }
    else {
      uVar20 = 0;
    }
    if (uVar20 != 0) {
      iVar7 = (**(code **)(*param_3 + 0x34))(param_3);
      if ((iVar7 == 0) && (((int)param_5 < 0 || ((param_5 & 7) == (local_1380 & 7))))) {
LAB_002bdb5e:
        if (uVar5 != ((uVar6 ^ 1) & 0xff)) {
          ppcVar9 = &local_1048;
          local_1044 = *local_1358;
          local_1048 = (code *)local_1358[1];
          (**(code **)(*param_3 + 0x40))(param_3,ppcVar9,local_1380 & 0xfff,0xffffffff,0,0);
          (**(code **)*param_3)(ppcVar9,param_3,0xffffffff);
          iVar2 = ((local_1380 & 0xfff) >> 3) + 1;
          if ((((uint)local_1348 & local_1380 & 0x4000 & (uint)local_1048) == 0) ||
             (lVar1 = (longlong)local_1378 * (longlong)local_1374 * (longlong)iVar2,
             local_10b8 = (int)lVar1, local_10b8 >> 0x1f != (int)((ulonglong)lVar1 >> 0x20))) {
            local_10b8 = local_1374 * iVar2;
          }
          else {
            local_1378 = 1;
          }
          local_10b4 = local_1378;
          (**(code **)(param_6 + (local_1380 & 7) * 4))
                    (local_1370,local_1350,local_1338,local_1318,local_1038,local_1018,&local_10b8,
                     param_8);
          goto LAB_002bd594;
        }
      }
      else {
        iVar7 = (**(code **)(*param_3 + 0x34))(param_3);
        if (iVar7 != 0) {
          iVar7 = (**(code **)(*param_3 + 0x20))(param_3,0xffffffff);
          iVar15 = (**(code **)(*param_1 + 0x20))(param_1,0xffffffff);
          if (iVar7 == iVar15) goto LAB_002bdb5e;
        }
      }
      pcVar14 = local_1348;
    }
  }
  uVar20 = (uint)pcVar14 & 7;
  iVar7 = FUN_002b7368(&local_1358,&local_1320);
  if (iVar7 == 0) {
LAB_002bcd96:
    uVar20 = (uint)pcVar14 & 0xfff;
    local_1538 = FUN_002b73cc(&local_1380,uVar20,iVar2,iVar3);
    if (local_1538 == 0) {
      iVar2 = FUN_002b73cc(&local_1348,local_1380 & 0xfff,iVar3,iVar2);
      if (iVar2 == 0) {
        FUN_002b7300(apuStack_14e8,
                     "The operation is neither \'array op array\' (where arrays have the same size and the same number of channels), nor \'array op scalar\', nor \'scalar op array\'"
                    );
        FUN_002b7300(apuStack_14d0,"arithm_op");
        FUN_002b7300(apuStack_14b8,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                    );
        FUN_002bfcc8(auStack_1268,0xffffff2f,apuStack_14e8,apuStack_14d0,apuStack_14b8,0x50f);
        FUN_002c01e0(auStack_1268);
        FUN_002bfaa0(auStack_1268);
        if (apuStack_14b8[0] != auStack_14b0) {
          operator_delete(apuStack_14b8[0]);
        }
        if (apuStack_14d0[0] != auStack_14c8) {
          operator_delete(apuStack_14d0[0]);
        }
        if (apuStack_14e8[0] != auStack_14e0) {
          operator_delete(apuStack_14e8[0]);
        }
        local_1538 = 0;
        uVar20 = (uint)local_1348 & 0xfff;
      }
      if (uVar20 == 6) goto LAB_002bd3a4;
LAB_002bcdce:
      FUN_002b7300(apuStack_14a0,"src2.type() == CV_64F && (src2.rows == 4 || src2.rows == 1)");
      FUN_002b7300(apuStack_1488,"arithm_op");
      FUN_002b7300(apuStack_1470,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(&local_11fc,0xffffff29,apuStack_14a0,apuStack_1488,apuStack_1470,0x511);
      FUN_002c01e0(&local_11fc);
      FUN_002bfaa0(&local_11fc);
      if (apuStack_1470[0] != auStack_1468) {
        operator_delete(apuStack_1470[0]);
      }
      if (apuStack_1488[0] != auStack_1480) {
        operator_delete(apuStack_1488[0]);
      }
      if (apuStack_14a0[0] != auStack_1498) {
        operator_delete(apuStack_14a0[0]);
      }
    }
    else {
      FUN_002827fc(&local_1380,&local_1348);
      if (((uint)local_1348 & 0xfff) != 6) goto LAB_002bcdce;
LAB_002bd3a4:
      if (local_1340 != 1 && local_1340 != 4) goto LAB_002bcdce;
    }
    if (uVar12 == 0) {
      local_155c = 0x80000000;
      local_1558 = (code *)((local_1380 & 0xfff) >> 3);
      local_154c = (int)local_1558 + 1;
      uVar20 = 0x7fffffff;
      iVar2 = 0;
      do {
        dVar27 = *local_1338;
        local_1338 = local_1338 + 1;
        uVar5 = VectorFloatToSigned(dVar27,(byte)(in_fpscr >> 0x16) & 3);
        dVar26 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar27 != dVar26) {
          if (iVar2 < local_154c) {
            uVar5 = local_1380 & 7;
            bVar25 = SBORROW4(uVar5,5);
            iVar2 = uVar5 - 5;
            bVar23 = uVar5 == 5;
            if (!bVar23) {
              bVar25 = SBORROW4(uVar5,3);
              iVar2 = uVar5 - 3;
            }
            bVar24 = uVar5 == 3;
            bVar22 = iVar2 < 0;
            if ((bVar23 || bVar24) || bVar22 != bVar25) {
              local_155c = 1;
            }
            if ((!bVar23 && !bVar24) && bVar22 == bVar25) {
              local_155c = 0;
            }
            if (!((bVar23 || bVar24) || bVar22 != bVar25)) {
              uVar20 = 6;
              local_155c = 1;
              if ((int)param_5 < 0) goto LAB_002bd44c;
              goto LAB_002bce7a;
            }
            uVar20 = 5;
            goto LAB_002bce6c;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        if ((int)uVar5 <= (int)uVar20) {
          uVar20 = uVar5;
        }
        if ((int)local_155c < (int)uVar5) {
          local_155c = uVar5;
        }
      } while (iVar2 != local_154c);
      if ((int)uVar20 < 0) {
        if ((int)uVar20 < -0x80) {
          if (-0x8001 < (int)uVar20) goto LAB_002bde0e;
          uVar20 = 4;
        }
        else if ((int)local_155c < 0x80) {
          uVar20 = 1;
        }
        else {
LAB_002bde0e:
          if ((int)local_155c < 0x8000) {
            uVar20 = 3;
          }
          else {
            uVar20 = 4;
          }
        }
      }
      else if ((int)local_155c < 0x100) {
        uVar20 = 0;
      }
      else {
        if (0xffff < (int)local_155c) goto LAB_002bde0e;
        uVar20 = 2;
      }
      uVar5 = local_1380 & 7;
      local_155c = 1;
    }
    else {
      uVar20 = 6;
      local_1558 = (code *)((local_1380 & 0xfff) >> 3);
      uVar5 = local_1380 & 7;
      local_154c = (int)local_1558 + 1;
      local_155c = uVar12;
    }
  }
  else {
    local_1558 = (code *)((local_1380 & 0xfff) >> 3);
    local_154c = (int)local_1558 + 1;
    if (local_154c != (((uint)pcVar14 & 0xfff) >> 3) + 1) goto LAB_002bcd96;
    if (iVar2 == 0x20000) {
      if ((*local_1358 == 4 && local_1358[1] == 1) || (*local_1358 == 1 && local_1358[1] == 1))
      goto LAB_002bcd96;
    }
    if (iVar3 == 0x20000) {
      if ((*local_1320 == 4 && local_1320[1] == 1) || (*local_1320 == 1 && local_1320[1] == 1))
      goto LAB_002bcd96;
      uVar5 = local_1380 & 7;
      local_155c = 0;
      local_1538 = 0;
    }
    else {
      uVar5 = local_1380 & 7;
      local_1538 = 0;
      local_155c = 0;
    }
  }
LAB_002bce6c:
  if ((int)param_5 < 0) {
LAB_002bd44c:
    iVar2 = (**(code **)(*param_3 + 0x34))(param_3);
    if (iVar2 == 0) {
      if (local_155c == 0) {
        param_5 = local_1380 & 0xfff;
        if (((uint)local_1348 & 0xfff) == param_5) goto LAB_002bce7a;
        FUN_002b7300(apuStack_1458,
                     "When the input arrays in add/subtract/multiply/divide functions have different types, the output array type must be explicitly specified"
                    );
        FUN_002b7300(apuStack_1440,"arithm_op");
        FUN_002b7300(apuStack_1428,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                    );
        FUN_002bfcc8(&local_1190,0xfffffffb,apuStack_1458,apuStack_1440,apuStack_1428,0x529);
        FUN_002c01e0(&local_1190);
        FUN_002bfaa0(&local_1190);
        if (apuStack_1428[0] != auStack_1420) {
          operator_delete(apuStack_1428[0]);
        }
        if (apuStack_1440[0] != auStack_1438) {
          operator_delete(apuStack_1440[0]);
        }
        if (apuStack_1458[0] != auStack_1450) {
          operator_delete(apuStack_1458[0]);
        }
      }
      param_5 = local_1380 & 0xfff;
    }
    else {
      param_5 = (**(code **)(*param_3 + 0x20))(param_3,0xffffffff);
    }
  }
LAB_002bce7a:
  param_5 = param_5 & 7;
  if (uVar20 == uVar5 && param_5 == uVar5) {
    local_1550 = (code *)0x0;
    uVar6 = param_5;
LAB_002bced8:
    if (uVar20 != uVar5) goto LAB_002bcede;
LAB_002bd5d4:
    local_1528 = local_1550;
    if (param_5 == uVar6) goto LAB_002bd5de;
LAB_002bcef4:
    local_1540 = (code *)FUN_0027d8e8(uVar6,param_5);
  }
  else {
    uVar6 = uVar20;
    if (uVar12 == 0) {
      if (uVar5 < 2) {
        if (1 < uVar20) goto LAB_002bd834;
        uVar6 = 3;
      }
      else if (uVar5 < 5) {
LAB_002bd834:
        if (uVar20 < 4) {
          uVar6 = 4;
        }
      }
      else if (uVar20 < uVar5) {
        uVar6 = uVar5;
      }
      if (uVar6 < param_5) {
        uVar6 = param_5;
      }
      if (param_5 < 5) {
        uVar11 = uVar20;
        if (4 < uVar20) {
          uVar11 = uVar5;
        }
        if (uVar11 < 5) {
          uVar6 = 4;
        }
      }
    }
    else {
      if (uVar20 < uVar5) {
        uVar6 = uVar5;
      }
      if (uVar6 < 5) {
        uVar6 = 5;
      }
      if (uVar6 < param_5) {
        uVar6 = param_5;
      }
    }
    if (uVar6 != uVar5) {
      local_1550 = (code *)FUN_0027d8e8(uVar5,uVar6);
      goto LAB_002bced8;
    }
    local_1550 = (code *)0x0;
    if (uVar20 == uVar5) goto LAB_002bd5d4;
LAB_002bcede:
    if (uVar20 == uVar6) {
      local_1528 = (code *)0x0;
    }
    else {
      local_1528 = (code *)FUN_0027d8e8(uVar20,uVar6);
    }
    if (param_5 != uVar6) goto LAB_002bcef4;
LAB_002bd5de:
    local_1540 = (code *)0x0;
  }
  iVar2 = local_137c;
  param_5 = param_5 + (int)local_1558 * 8;
  uVar6 = (int)local_1558 * 8 + uVar6;
  if (local_137c < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(local_1354 + (local_137c + 0x3fffffff) * 4);
  }
  if (local_1344 < 1) {
    pcVar14 = (code *)0x0;
    local_131c = &local_1348;
  }
  else {
    pcVar14 = (code *)(local_1344 + 0x3fffffff);
  }
  if (0 < local_1344) {
    pcVar14 = local_131c[(int)pcVar14];
  }
  local_14ec = ((int)param_5 >> 3) + 1 << (0xba50U >> ((param_5 & 7) << 1) & 3);
  iVar7 = ((int)uVar6 >> 3) + 1 << (0xba50U >> ((uVar6 & 7) << 1) & 3);
  uVar11 = (uVar4 ^ 1) & 0xff;
  uVar20 = __aeabi_uidiv(iVar7 + 0x3ff);
  ppcVar9 = &pcStack_1310;
  pcStack_1310 = (code *)0x42ff0000;
  local_12e4 = &local_12e0;
  local_12dc = 0;
  local_12e0 = 0;
  local_1308[1] = 0;
  local_1308[0] = 0;
  local_130c = 0;
  local_1308[6] = 0;
  local_1308[5] = 0;
  local_1308[4] = 0;
  local_1308[2] = 0;
  local_1308[3] = 0;
  local_1308[7] = 0;
  uVar5 = uVar11;
  local_12e8 = local_1308;
  if (uVar11 == 0) {
    local_1520 = (code *)0x0;
    local_137c = iVar2;
  }
  else {
    (**(code **)*param_4)(auStack_12d8,param_4,0xffffffff);
    FUN_0012aa90(ppcVar9,auStack_12d8);
    FUN_00050150(auStack_12d8);
    if (1 < ((uint)pcStack_1310 & 0xfff)) {
      FUN_002b7300(apuStack_1410,"(mask.type() == CV_8UC1 || mask.type() == CV_8SC1)");
      FUN_002b7300(apuStack_13f8,"arithm_op");
      FUN_002b7300(apuStack_13e0,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(&local_1124,0xffffff29,apuStack_1410,apuStack_13f8,apuStack_13e0,0x553);
      FUN_002c01e0(&local_1124);
      FUN_002bfaa0(&local_1124);
      if (apuStack_13e0[0] != auStack_13d8) {
        operator_delete(apuStack_13e0[0]);
      }
      if (apuStack_13f8[0] != auStack_13f0) {
        operator_delete(apuStack_13f8[0]);
      }
      if (apuStack_1410[0] != auStack_1408) {
        operator_delete(apuStack_1410[0]);
      }
    }
    iVar2 = FUN_002b7368(&local_12e8,&local_1358);
    if (iVar2 == 0) {
      FUN_002b7300(apuStack_13c8,"mask.size == src1.size");
      FUN_002b7300(apuStack_13b0,"arithm_op");
      FUN_002b7300(apuStack_1398,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(&local_10b8,0xffffff29,apuStack_13c8,apuStack_13b0,apuStack_1398,0x554);
      FUN_002c01e0(&local_10b8);
      FUN_002bfaa0(&local_10b8);
      if (apuStack_1398[0] != auStack_1390) {
        operator_delete(apuStack_1398[0]);
      }
      if (apuStack_13b0[0] != auStack_13a8) {
        operator_delete(apuStack_13b0[0]);
      }
      if (apuStack_13c8[0] != auStack_13c0) {
        operator_delete(apuStack_13c8[0]);
      }
    }
    local_1520 = (code *)FUN_0029c390(local_14ec);
    (**(code **)*param_3)(&local_1048,param_3,0xffffffff);
    iVar2 = FUN_002b7368(auStack_1020,&local_1358);
    if ((iVar2 != 0) && (uVar5 = 0, ((uint)local_1048 & 0xfff) != param_5)) {
      uVar5 = 1;
    }
    FUN_00050150(&local_1048);
  }
  iVar2 = iVar7;
  if (local_1550 == (code *)0x0) {
    iVar2 = 0;
  }
  local_1048 = (code *)auStack_1040;
  iVar15 = iVar7;
  if (local_155c == 0 && local_1528 == (code *)0x0) {
    iVar15 = 0;
  }
  local_1044 = 0x1008;
  iVar13 = iVar7;
  if (local_1540 == (code *)0x0) {
    iVar13 = 0;
  }
  iVar18 = 0;
  if (uVar11 != 0) {
    iVar18 = local_14ec;
  }
  iVar18 = iVar18 + iVar2 + iVar15 + iVar13;
  (**(code **)(*param_3 + 0x48))(param_3,local_137c,local_1358,param_5,0xffffffff,0,0);
  (**(code **)*param_3)(apcStack_12a0,param_3,0xffffffff);
  if ((uVar5 & uVar11) != 0) {
    memset(&local_10b8,0,0x20);
    local_10b8 = 0;
    local_10b4 = 0;
    local_10b0 = 0;
    uStack_10ac = 0;
    local_10a8 = 0;
    local_10a4 = 0;
    local_10a0 = 0;
    uStack_109c = 0;
    FUN_0029c3c0(apcStack_12a0,&local_10b8);
  }
  local_150c = &local_10b8;
  pcVar16 = *(code **)(param_6 + (uVar6 & 7) * 4);
  local_1124 = &local_1380;
  if (local_155c == 0) {
    local_1114 = local_155c;
    local_1120 = &local_1348;
    local_111c = apcStack_12a0;
    local_1118 = ppcVar9;
    FUN_0028abf0(local_150c,&local_1124,&local_1190,0xffffffff);
    uVar5 = local_10a4;
    uVar6 = uVar11;
    if (local_1550 != (code *)0x0) {
      uVar6 = uVar11 | 1;
    }
    if (((uVar6 != 0) ||
        (uVar6 = local_10a4, local_1540 != (code *)0x0 || local_1528 != (code *)0x0)) &&
       (uVar6 = uVar20, local_10a4 <= uVar20)) {
      uVar6 = local_10a4;
    }
    uVar20 = iVar18 * uVar6 + 0x40;
    if (local_1044 < uVar20) {
      if (local_1048 != (code *)auStack_1040) {
        if (local_1048 != (code *)0x0) {
          operator_delete__(local_1048);
        }
        local_1048 = (code *)auStack_1040;
      }
      local_1044 = uVar20;
      if (0x1008 < uVar20) {
        local_1048 = operator_new__(uVar20);
        goto LAB_002bd12a;
      }
      local_151c = (code *)auStack_1040;
      if (local_1550 == (code *)0x0) goto LAB_002bda5e;
LAB_002bd132:
      local_1514 = (code *)((uint)(local_151c + iVar7 * uVar6 + 0xf) & 0xfffffff0);
      if (local_1528 != (code *)0x0) goto LAB_002bd14a;
LAB_002bda6e:
      local_1530 = local_1514;
      local_1514 = local_1528;
      if (local_1540 == (code *)0x0) goto LAB_002bda7e;
LAB_002bd162:
      local_1510 = (code *)((uint)(local_1530 + iVar7 * uVar6 + 0xf) & 0xfffffff0);
    }
    else {
LAB_002bd12a:
      local_151c = local_1048;
      if (local_1550 != (code *)0x0) goto LAB_002bd132;
LAB_002bda5e:
      local_1514 = local_151c;
      local_151c = local_1550;
      if (local_1528 == (code *)0x0) goto LAB_002bda6e;
LAB_002bd14a:
      local_1530 = (code *)((uint)(local_1514 + iVar7 * uVar6 + 0xf) & 0xfffffff0);
      if (local_1540 != (code *)0x0) goto LAB_002bd162;
LAB_002bda7e:
      local_1510 = local_1530;
    }
    if (uVar11 == 0) {
      local_1510 = local_1530;
    }
    if (local_1540 == (code *)0x0) {
      uVar20 = uVar4 & 1;
    }
    else {
      uVar20 = 0;
    }
    local_1508 = 0;
    if (local_10a8 != 0) {
      do {
        if (uVar5 != 0) {
          uVar11 = uVar5;
          uVar12 = uVar6;
          do {
            iVar2 = local_1188;
            pcVar8 = local_118c;
            uVar19 = uVar6;
            if (uVar11 <= uVar6) {
              uVar19 = uVar11;
            }
            uVar21 = local_154c * uVar19;
            if (local_1550 == (code *)0x0) {
              local_1558 = local_1190;
              if (local_1190 == local_118c) goto LAB_002bd51e;
LAB_002bd25a:
              if (local_1528 != (code *)0x0) {
                local_11f8 = 1;
                local_11fc = uVar21;
                (*local_1528)(pcVar8,0,0,0,local_1514,0,&local_11fc,0);
                pcVar8 = local_1514;
              }
            }
            else {
              local_11f8 = 1;
              local_11fc = uVar21;
              (*local_1550)(local_1190,0,0,0,local_151c,0,&local_11fc,0);
              local_1558 = local_151c;
              if (local_1190 != local_118c) goto LAB_002bd25a;
LAB_002bd51e:
              pcVar8 = local_1558;
            }
            if (uVar20 == 0) {
              local_11f8 = 1;
              local_11fc = uVar21;
              (*pcVar16)(local_1558,0,pcVar8,0,local_1530,0,&local_11fc,param_8);
              if (uVar4 == 0) {
                if (local_1540 == (code *)0x0) {
                  pcVar8 = local_1530;
                }
                else {
                  local_11f8 = 1;
                  local_11fc = uVar21;
                  (*local_1540)(local_1530,0,0,0,local_1510,0,&local_11fc,0);
                  pcVar8 = local_1510;
                }
                local_11f8 = 1;
                local_11fc = uVar19;
                (*local_1520)(pcVar8,0,local_1184,0,iVar2,0,&local_11fc,&local_14ec);
                local_1184 = local_1184 + uVar19;
              }
              else {
                local_11f8 = 1;
                local_11fc = uVar21;
                (*local_1540)(local_1530,0,0,0,iVar2,0,&local_11fc,0);
              }
            }
            else {
              local_11f8 = 1;
              local_11fc = uVar21;
              (*pcVar16)(local_1558,0,pcVar8,0,iVar2,0,&local_11fc,param_8);
            }
            uVar11 = uVar11 - uVar6;
            local_1188 = local_14ec * uVar19 + local_1188;
            local_1190 = local_1190 + iVar3 * uVar19;
            local_118c = local_118c + (int)pcVar14 * uVar19;
            if (uVar5 <= uVar12) break;
            uVar12 = uVar6 + uVar12;
          } while( true );
        }
        local_1508 = local_1508 + 1;
        FUN_00282c00(local_150c);
      } while (local_1508 < local_10a8);
    }
  }
  else {
    local_1118 = (code **)0x0;
    local_1120 = apcStack_12a0;
    local_111c = ppcVar9;
    FUN_0028abf0(local_150c,&local_1124,&local_1190,0xffffffff);
    uVar5 = local_10a4;
    if (local_10a4 <= uVar20) {
      uVar20 = local_10a4;
    }
    uVar12 = uVar20 * iVar18 + 0x40;
    if (local_1044 < uVar12) {
      if (local_1048 != (code *)auStack_1040) {
        if (local_1048 != (code *)0x0) {
          operator_delete__(local_1048);
        }
        local_1048 = (code *)auStack_1040;
      }
      local_1044 = uVar12;
      if (0x1008 < uVar12) {
        local_1048 = operator_new__(uVar12);
        goto LAB_002bd638;
      }
      local_152c = (code *)auStack_1040;
      if (local_1550 == (code *)0x0) goto LAB_002bdaba;
LAB_002bd640:
      local_1534 = (code *)((uint)(local_152c + uVar20 * iVar7 + 0xf) & 0xfffffff0);
    }
    else {
LAB_002bd638:
      local_152c = local_1048;
      if (local_1550 != (code *)0x0) goto LAB_002bd640;
LAB_002bdaba:
      local_1534 = local_152c;
      local_152c = local_1550;
    }
    uVar12 = (uint)(local_1534 + uVar20 * iVar7 + 0xf) & 0xfffffff0;
    if (local_1540 == (code *)0x0) {
      local_151c = (code *)uVar12;
    }
    else {
      local_151c = (code *)(uVar12 + uVar20 * iVar7 + 0xf & 0xfffffff0);
    }
    if (uVar11 == 0) {
      local_151c = (code *)uVar12;
    }
    FUN_002bbc80(&local_1348,uVar6,local_1534,uVar20);
    if (local_1540 == (code *)0x0) {
      uVar6 = uVar4 & 1;
    }
    else {
      uVar6 = 0;
    }
    local_1518 = 0;
    while (local_1518 < local_10a8) {
      if (uVar5 != 0) {
        uVar11 = uVar5;
        uVar19 = uVar20;
        do {
          pcVar14 = local_118c;
          uVar21 = uVar20;
          if (uVar11 <= uVar20) {
            uVar21 = uVar11;
          }
          uVar17 = local_154c * uVar21;
          if (local_1550 == (code *)0x0) {
            pcVar8 = local_1190;
          }
          else {
            local_11f8 = 1;
            local_11fc = uVar17;
            (*local_1550)(local_1190,0,0,0,local_152c,0,&local_11fc,0);
            pcVar8 = local_152c;
          }
          if (local_1538 == 0) {
            pcVar10 = pcVar8;
            pcVar8 = local_1534;
            if (uVar6 != 0) goto LAB_002bd6ce;
LAB_002bd75a:
            local_11f8 = 1;
            local_11fc = uVar17;
            (*pcVar16)(pcVar10,uVar6,pcVar8,uVar6,uVar12,uVar6,&local_11fc,param_8);
            if (uVar4 == 0) {
              if (local_1540 == (code *)0x0) {
                uVar17 = uVar12;
              }
              else {
                local_11f8 = 1;
                local_11fc = uVar17;
                (*local_1540)(uVar12,0,0,0,local_151c,0,&local_11fc,0);
                uVar17 = (uint)local_151c;
              }
              local_11f8 = 1;
              local_11fc = uVar21;
              (*local_1520)(uVar17,0,local_1188,0,pcVar14,0,&local_11fc,&local_14ec);
              local_1188 = local_1188 + uVar21;
            }
            else {
              local_11f8 = 1;
              local_11fc = uVar17;
              (*local_1540)(uVar12,0,0,0,pcVar14,0,&local_11fc,0);
            }
          }
          else {
            pcVar10 = local_1534;
            if (uVar6 == 0) goto LAB_002bd75a;
LAB_002bd6ce:
            local_11f8 = 1;
            local_11fc = uVar17;
            (*pcVar16)(pcVar10,0,pcVar8,0,pcVar14,0,&local_11fc,param_8);
          }
          uVar11 = uVar11 - uVar20;
          local_118c = local_118c + local_14ec * uVar21;
          local_1190 = local_1190 + iVar3 * uVar21;
          if (uVar5 <= uVar19) break;
          uVar19 = uVar19 + uVar20;
        } while( true );
      }
      local_1518 = local_1518 + 1;
      FUN_00282c00(local_150c);
    }
  }
  FUN_00050150(apcStack_12a0);
  if (local_1048 != (code *)auStack_1040 && local_1048 != (code *)0x0) {
    operator_delete__(local_1048);
  }
LAB_002bd594:
  FUN_00050150(ppcVar9);
  FUN_00050150(&local_1348);
  FUN_00050150(&local_1380);
  return;
}

