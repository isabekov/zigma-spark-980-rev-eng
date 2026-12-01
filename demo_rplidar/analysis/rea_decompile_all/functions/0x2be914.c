// rea decompile_all
// name: FUN_002be914
// address: 0x2be914
// body: available
// range: 0x2be914-0x2bf067 inclusive
// range: 0x2bf0d0-0x2bf0eb inclusive
// range: 0x2bf0f8-0x2bf181 inclusive
// range: 0x2bf1ba-0x2bf241 inclusive
// range: 0x2bf2a8-0x2bf2d3 inclusive
// range: 0x2bf2d6-0x2bf30f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002be914(int *param_1,int *param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  byte *****pppppbVar11;
  byte *pbVar12;
  uint uVar13;
  uint **ppuVar14;
  int iVar15;
  uint uVar16;
  byte ****ppppbVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  code *pcVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  byte *****pppppbVar28;
  byte *****pppppbVar29;
  uint in_fpscr;
  byte *****local_149c;
  uint local_1490;
  uint local_148c;
  int local_1488;
  uint local_147c;
  uint local_1478;
  uint local_1474;
  uint local_1458;
  uint *local_1448;
  undefined1 *local_1444;
  undefined4 local_1440;
  uint local_143c;
  byte *****local_1438;
  uint local_1434;
  uint *local_142c;
  undefined1 *local_1428;
  uint *local_1424;
  uint *local_1420;
  undefined4 local_141c;
  undefined1 *apuStack_1418 [2];
  undefined1 auStack_1410 [16];
  undefined1 *apuStack_1400 [2];
  undefined1 auStack_13f8 [16];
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
  undefined1 *apuStack_1358 [2];
  undefined1 auStack_1350 [16];
  undefined1 *apuStack_1340 [2];
  undefined1 auStack_1338 [16];
  undefined1 *apuStack_1328 [2];
  undefined1 auStack_1320 [16];
  undefined1 *apuStack_1310 [2];
  undefined1 auStack_1308 [16];
  undefined1 auStack_12f8 [16];
  uint local_12e8;
  uint local_12e4;
  uint local_12d8;
  int local_12d4;
  int *local_12b0;
  int local_12ac;
  uint auStack_12a0 [4];
  undefined4 local_1290;
  int *local_1278;
  uint local_1268 [4];
  undefined4 local_1258;
  undefined1 auStack_1240 [16];
  undefined1 auStack_1230 [56];
  undefined1 auStack_11f8 [108];
  undefined1 auStack_118c [108];
  undefined1 auStack_1120 [108];
  uint local_10b4 [3];
  undefined4 local_10a8;
  int *local_10a4;
  undefined4 local_10a0;
  int *local_109c;
  int *local_1098;
  int *local_1094;
  undefined4 local_1090;
  uint *local_108c;
  undefined4 *local_1088;
  undefined4 local_1084;
  undefined4 local_1080;
  byte *****local_1048;
  undefined4 local_1044;
  byte ****local_1040 [1031];
  
  iVar5 = (**(code **)(*param_1 + 0x14))();
  iVar6 = (**(code **)(*param_2 + 0x14))(param_2);
  iVar7 = (**(code **)(*param_3 + 0x14))(param_3);
  (**(code **)*param_1)(&local_12d8,param_1,0xffffffff);
  (**(code **)*param_2)(auStack_12a0,param_2,0xffffffff);
  (**(code **)*param_3)(local_1268,param_3,0xffffffff);
  if ((iVar6 != 0x20000 || iVar5 == 0x20000) && (iVar19 = local_12b0[-1], iVar19 == local_1278[-1]))
  {
    if (iVar19 == 2) {
      if ((*local_12b0 == *local_1278) && (local_12b0[1] == local_1278[1])) goto LAB_002bf2f4;
    }
    else if (iVar19 < 1) {
LAB_002bf2f4:
      uVar16 = local_12d8 & 0xfff;
      if (uVar16 == (auStack_12a0[0] & 0xfff)) {
        local_148c = 0;
        goto LAB_002be9d2;
      }
    }
    else if (*local_1278 == *local_12b0) {
      iVar15 = 0;
      piVar26 = local_12b0;
      do {
        iVar15 = iVar15 + 1;
        if (iVar19 == iVar15) goto LAB_002bf2f4;
        piVar26 = piVar26 + 1;
        local_1278 = local_1278 + 1;
      } while (*piVar26 == *local_1278);
    }
  }
  uVar16 = local_12d8 & 0xfff;
  local_148c = FUN_002b73cc(auStack_12a0,uVar16,iVar6,iVar5);
  if (local_148c == 0) {
    FUN_002b7300(apuStack_1418,
                 "The lower bounary is neither an array of the same size and same type as src, nor a scalar"
                );
    FUN_002b7300(apuStack_1400,"inRange");
    FUN_002b7300(apuStack_13e8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                );
    FUN_002bfcc8(auStack_11f8,0xffffff2f,apuStack_1418,apuStack_1400,apuStack_13e8,0xa97);
    FUN_002c01e0(auStack_11f8);
    FUN_002bfaa0(auStack_11f8);
    if (apuStack_13e8[0] != auStack_13e0) {
      operator_delete(apuStack_13e8[0]);
    }
    if (apuStack_1400[0] != auStack_13f8) {
      operator_delete(apuStack_1400[0]);
    }
    if (apuStack_1418[0] != auStack_1410) {
      operator_delete(apuStack_1418[0]);
    }
    local_148c = 1;
    uVar16 = local_12d8 & 0xfff;
  }
LAB_002be9d2:
  if (((iVar7 == 0x20000 && iVar5 != 0x20000) ||
      (iVar6 = FUN_002b7368(&local_12b0,auStack_1240), iVar6 == 0)) ||
     ((local_1268[0] & 0xfff) != uVar16)) {
    local_147c = FUN_002b73cc(local_1268,uVar16,iVar7,iVar5);
    iVar5 = 1;
    if (local_147c == 0) {
      FUN_002b7300(apuStack_13d0,
                   "The upper bounary is neither an array of the same size and same type as src, nor a scalar"
                  );
      FUN_002b7300(apuStack_13b8,"inRange");
      FUN_002b7300(apuStack_13a0,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(auStack_118c,0xffffff2f,apuStack_13d0,apuStack_13b8,apuStack_13a0,0xaa0);
      FUN_002c01e0(auStack_118c);
      FUN_002bfaa0(auStack_118c);
      if (apuStack_13a0[0] != auStack_1398) {
        operator_delete(apuStack_13a0[0]);
      }
      if (apuStack_13b8[0] != auStack_13b0) {
        operator_delete(apuStack_13b8[0]);
      }
      if (apuStack_13d0[0] != auStack_13c8) {
        operator_delete(apuStack_13d0[0]);
      }
      iVar5 = 1;
      local_147c = 1;
    }
  }
  else {
    iVar5 = 0;
    local_147c = 0;
  }
  if (local_148c != local_147c) {
    FUN_002b7300(apuStack_1388,"((int)lbScalar ^ (int)ubScalar) == 0");
    FUN_002b7300(apuStack_1370,"inRange");
    FUN_002b7300(apuStack_1358,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                );
    FUN_002bfcc8(auStack_1120,0xffffff29,apuStack_1388,apuStack_1370,apuStack_1358,0xaa4);
    FUN_002c01e0(auStack_1120);
    FUN_002bfaa0(auStack_1120);
    if (apuStack_1358[0] != auStack_1350) {
      operator_delete(apuStack_1358[0]);
    }
    if (apuStack_1370[0] != auStack_1368) {
      operator_delete(apuStack_1370[0]);
    }
    if (apuStack_1388[0] != auStack_1380) {
      operator_delete(apuStack_1388[0]);
    }
  }
  uVar16 = local_12d8 & 7;
  uVar20 = ((local_12d8 & 0xfff) >> 3) + 1;
  if (local_12d4 < 1) {
    iVar6 = 0x3ff;
    local_1488 = 0;
  }
  else {
    local_1488 = *(int *)(local_12ac + (local_12d4 + 0x3fffffff) * 4);
    iVar6 = local_1488 + 0x3ff;
  }
  uVar8 = __aeabi_uidiv(iVar6,local_1488);
  (**(code **)(*param_4 + 0x48))(param_4,local_12d4,local_12b0,0,0xffffffff,0,0);
  (**(code **)*param_4)(auStack_1230,param_4,0xffffffff);
  uVar13 = local_148c & local_147c & 0xff;
  ppuVar14 = &local_1448;
  if (uVar13 == 0) {
    ppuVar14 = &local_142c;
  }
  local_141c = 0;
  local_1440 = 0;
  pcVar21 = (code *)(&PTR_FUN_002b56d4_1_00463664)[uVar16];
  local_142c = &local_12d8;
  local_1428 = auStack_1230;
  local_1424 = auStack_12a0;
  local_1420 = local_1268;
  local_1448 = &local_12d8;
  local_1444 = auStack_1230;
  FUN_0028abf0(auStack_12f8,ppuVar14,&local_143c,0xffffffff);
  if (local_12e4 <= uVar8) {
    uVar8 = local_12e4;
  }
  ppppbVar17 = (byte ****)(uVar8 * (local_1488 * (local_148c + iVar5) + uVar20) + uVar20 * 8 + 0x80)
  ;
  local_1044 = 0x1008;
  pppppbVar11 = (byte *****)&local_1048;
  if (ppppbVar17 < (byte ****)0x1009) {
    pppppbVar11 = local_1040;
  }
  local_1048 = local_1040;
  if (ppppbVar17 < (byte ****)0x1009) {
    pppppbVar29 = pppppbVar11;
    local_149c = local_1040;
  }
  else {
    pppppbVar11[1] = ppppbVar17;
    pppppbVar29 = operator_new__((uint)ppppbVar17);
    *pppppbVar11 = (byte ****)pppppbVar29;
    local_149c = pppppbVar29;
  }
  local_1474 = (uint)((int)pppppbVar29 + uVar20 * uVar8 + 0xf) & 0xfffffff0;
  if (uVar13 == 0) {
    local_1478 = 0;
    local_1474 = 0;
  }
  else {
    local_1478 = local_1474 + local_1488 * uVar8 + 0xf & 0xfffffff0;
    if ((local_1268[0] & 0xfff) != (auStack_12a0[0] & 0xfff)) {
      FUN_002b7300(apuStack_1340,"lb.type() == ub.type()");
      FUN_002b7300(apuStack_1328,"inRange");
      FUN_002b7300(apuStack_1310,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(local_10b4,0xffffff29,apuStack_1340,apuStack_1328,apuStack_1310,0xabf);
      FUN_002c01e0(local_10b4);
      FUN_002bfaa0(local_10b4);
      if (apuStack_1310[0] != auStack_1308) {
        operator_delete(apuStack_1310[0]);
      }
      if (apuStack_1328[0] != auStack_1320) {
        operator_delete(apuStack_1328[0]);
      }
      if (apuStack_1340[0] != auStack_1338) {
        operator_delete(apuStack_1340[0]);
      }
    }
    if (uVar16 < 4 && uVar16 != (auStack_12a0[0] & 7)) {
      uVar24 = local_1488 * uVar8 + local_1478 + 0xf & 0xfffffff0;
      piVar23 = (int *)(uVar24 + uVar20 * 4);
      pcVar9 = (code *)FUN_0027d8e8(auStack_12a0[0] & 7,4);
      local_10b4[1] = 1;
      local_10b4[0] = uVar20;
      (*pcVar9)(local_1290,0,0,0,uVar24,0,local_10b4,0);
      local_10b4[1] = 1;
      local_10b4[0] = uVar20;
      (*pcVar9)(local_1258,0,0,0,piVar23,0,local_10b4,0);
      piVar26 = (int *)(uVar24 - 4);
      iVar5 = VectorFloatToSigned(*(undefined8 *)(&DAT_003f3598 + uVar16 * 8),
                                  (byte)(in_fpscr >> 0x16) & 3);
      iVar6 = VectorFloatToSigned(*(undefined8 *)(&DAT_003f3558 + uVar16 * 8),
                                  (byte)(in_fpscr >> 0x16) & 3);
      piVar10 = piVar23;
      do {
        piVar26 = piVar26 + 1;
        if (iVar6 < *piVar26 || (*piVar10 < *piVar26 || *piVar10 < iVar5)) {
          *piVar26 = iVar5 + 1;
          *piVar10 = iVar5;
        }
        piVar10 = piVar10 + 1;
      } while ((int *)(uVar20 * 4 + -4 + uVar24) != piVar26);
      local_108c = local_10b4 + 2;
      local_1088 = &local_1084;
      local_10b4[0] = 0x42ff4004;
      local_10b4[1] = 2;
      local_10a8 = 1;
      local_1084 = 4;
      local_1080 = 4;
      local_10a0 = 0;
      local_1090 = 0;
      local_10b4[2] = uVar20;
      local_10a4 = (int *)uVar24;
      local_109c = (int *)uVar24;
      local_1098 = piVar23;
      local_1094 = piVar23;
      FUN_0012aa90(auStack_12a0,local_10b4);
      FUN_00050150(local_10b4);
      local_108c = local_10b4 + 2;
      local_1088 = &local_1084;
      local_1098 = piVar23 + uVar20;
      local_10b4[1] = 2;
      local_10b4[0] = 0x42ff4004;
      local_1084 = 4;
      local_1080 = 4;
      local_10a8 = 1;
      local_10a0 = 0;
      local_1090 = 0;
      local_10b4[2] = uVar20;
      local_10a4 = piVar23;
      local_109c = piVar23;
      local_1094 = local_1098;
      FUN_0012aa90(local_1268,local_10b4);
      FUN_00050150(local_10b4);
    }
    FUN_002bbc80(auStack_12a0,local_12d8 & 0xfff,local_1474,uVar8);
    FUN_002bbc80(local_1268,local_12d8 & 0xfff,local_1478,uVar8);
  }
  uVar24 = uVar20 & 3;
  uVar16 = uVar24;
  if (uVar24 == 0) {
    uVar16 = 4;
  }
  local_1458 = 0;
  if (local_12e8 != 0) {
    do {
      if (local_12e4 != 0) {
        uVar22 = local_12e4;
        local_1490 = uVar8;
        do {
          uVar25 = local_1434;
          uVar18 = uVar8;
          if (uVar22 <= uVar8) {
            uVar18 = uVar22;
          }
          iVar5 = uVar18 * local_1488;
          if (local_148c == 0) {
            local_1434 = local_1434 + iVar5;
            if (local_147c == 0) {
              iVar6 = 3;
              goto LAB_002beeae;
            }
LAB_002befc6:
            uVar27 = local_1478;
          }
          else {
            uVar25 = local_1474;
            if (uVar13 != 0) goto LAB_002befc6;
            iVar6 = 2;
LAB_002beeae:
            uVar27 = (&local_143c)[iVar6];
            (&local_143c)[iVar6] = iVar5 + uVar27;
          }
          local_10b4[0] = uVar18 * uVar20;
          if (uVar20 == 1) {
            pppppbVar11 = local_1438;
          }
          else {
            pppppbVar11 = local_149c;
          }
          local_10b4[1] = 1;
          (*pcVar21)(local_143c,0,uVar25,0,uVar27,0,pppppbVar11,0,local_10b4);
          if (uVar20 != 1) {
            if (uVar24 == 0) {
LAB_002bef3a:
              if (uVar18 != 0) {
                pppppbVar11 = local_149c;
                pppppbVar29 = local_1438;
                do {
                  bVar4 = *(byte *)pppppbVar11;
                  pbVar12 = (byte *)((int)pppppbVar11 + 1);
                  pbVar1 = (byte *)((int)pppppbVar11 + 2);
                  pbVar2 = (byte *)((int)pppppbVar11 + 3);
                  pppppbVar11 = (byte *****)((int)pppppbVar11 + uVar20);
                  pppppbVar28 = (byte *****)((int)pppppbVar29 + 1);
                  *(byte *)pppppbVar29 = bVar4 & *pbVar12 & *pbVar1 & *pbVar2;
                  pppppbVar29 = pppppbVar28;
                } while ((byte *****)((int)local_1438 + uVar18) != pppppbVar28);
                if (uVar16 < uVar20) {
                  uVar25 = uVar16;
                  goto LAB_002bef70;
                }
              }
            }
            else {
              if (uVar24 == 1) {
                if (uVar18 != 0) {
                  iVar6 = 0;
                  pppppbVar11 = local_1438;
                  do {
                    pbVar12 = (byte *)((int)local_149c + iVar6);
                    iVar6 = iVar6 + uVar20;
                    pppppbVar29 = (byte *****)((int)pppppbVar11 + 1);
                    *(byte *)pppppbVar11 = *pbVar12;
                    pppppbVar11 = pppppbVar29;
                  } while ((byte *****)((int)local_1438 + uVar18) != pppppbVar29);
                }
                uVar25 = 1;
              }
              else {
                if (uVar24 == 2) {
                  if (uVar18 != 0) {
                    pppppbVar11 = local_1438;
                    pppppbVar29 = local_149c;
                    do {
                      bVar4 = *(byte *)pppppbVar29;
                      pbVar12 = (byte *)((int)pppppbVar29 + 1);
                      pppppbVar29 = (byte *****)((int)pppppbVar29 + uVar20);
                      pppppbVar28 = (byte *****)((int)pppppbVar11 + 1);
                      *(byte *)pppppbVar11 = bVar4 & *pbVar12;
                      pppppbVar11 = pppppbVar28;
                    } while ((byte *****)((int)local_1438 + uVar18) != pppppbVar28);
                  }
                  uVar25 = 2;
                }
                else {
                  if (uVar16 != 3) goto LAB_002bef3a;
                  if (uVar18 != 0) {
                    pppppbVar11 = local_149c;
                    pppppbVar29 = local_1438;
                    do {
                      bVar4 = *(byte *)pppppbVar11;
                      pbVar12 = (byte *)((int)pppppbVar11 + 1);
                      pbVar1 = (byte *)((int)pppppbVar11 + 2);
                      pppppbVar11 = (byte *****)((int)pppppbVar11 + uVar20);
                      pppppbVar28 = (byte *****)((int)pppppbVar29 + 1);
                      *(byte *)pppppbVar29 = bVar4 & *pbVar12 & *pbVar1;
                      pppppbVar29 = pppppbVar28;
                    } while ((byte *****)((int)local_1438 + uVar18) != pppppbVar28);
                  }
                  uVar25 = 3;
                }
                if (uVar20 <= uVar25) goto LAB_002befa2;
              }
              if (uVar18 != 0) {
LAB_002bef70:
                do {
                  pbVar12 = (byte *)((int)local_149c + uVar25);
                  pppppbVar11 = local_1438;
                  do {
                    bVar4 = *pbVar12;
                    pbVar1 = pbVar12 + 1;
                    pbVar2 = pbVar12 + 2;
                    pbVar3 = pbVar12 + 3;
                    pbVar12 = pbVar12 + uVar20;
                    pppppbVar29 = (byte *****)((int)pppppbVar11 + 1);
                    *(byte *)pppppbVar11 =
                         *(byte *)pppppbVar11 & bVar4 & *pbVar1 & *pbVar2 & *pbVar3;
                    pppppbVar11 = pppppbVar29;
                  } while ((byte *****)((int)local_1438 + uVar18) != pppppbVar29);
                  uVar25 = uVar25 + 4;
                } while ((int)uVar25 < (int)uVar20);
              }
            }
          }
LAB_002befa2:
          local_1438 = (byte *****)((int)local_1438 + uVar18);
          local_143c = local_143c + iVar5;
          uVar22 = uVar22 - uVar8;
          if (local_12e4 <= local_1490) break;
          local_1490 = uVar8 + local_1490;
        } while( true );
      }
      local_1458 = local_1458 + 1;
      FUN_00282c00(auStack_12f8);
    } while (local_1458 < local_12e8);
  }
  if (local_1048 != (byte *****)0x0 && local_1048 != local_1040) {
    operator_delete__(local_1048);
  }
  FUN_00050150(auStack_1230);
  FUN_00050150(local_1268);
  FUN_00050150(auStack_12a0);
  FUN_00050150(&local_12d8);
  return;
}

