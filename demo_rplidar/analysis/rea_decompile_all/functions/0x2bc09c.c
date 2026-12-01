// rea decompile_all
// name: FUN_002bc09c
// address: 0x2bc09c
// body: available
// range: 0x2bc09c-0x2bc9e7 inclusive
// range: 0x2bcab8-0x2bcac5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002bc09c(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 char param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 **ppuVar7;
  char cVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  uint uVar15;
  bool bVar16;
  uint local_13c4;
  int local_13c0;
  code *local_13bc;
  undefined1 *local_13b4;
  code *local_13a8;
  int *local_13a4;
  uint local_13a0;
  int local_1384;
  undefined1 *apuStack_1380 [2];
  undefined1 auStack_1378 [16];
  undefined1 *apuStack_1368 [2];
  undefined1 auStack_1360 [16];
  undefined1 *apuStack_1350 [2];
  undefined1 auStack_1348 [16];
  undefined1 *apuStack_1338 [2];
  undefined1 auStack_1330 [16];
  undefined1 *apuStack_1320 [2];
  undefined1 auStack_1318 [16];
  undefined1 *apuStack_1308 [2];
  undefined1 auStack_1300 [16];
  undefined1 *apuStack_12f0 [2];
  undefined1 auStack_12e8 [16];
  undefined1 *apuStack_12d8 [2];
  undefined1 auStack_12d0 [16];
  undefined1 *apuStack_12c0 [2];
  undefined1 auStack_12b8 [16];
  uint local_12a8;
  int local_12a4;
  int local_12a0;
  int local_129c;
  undefined4 local_1298;
  uint *local_1280;
  int local_127c;
  undefined4 local_1278;
  undefined1 *local_1270;
  int local_126c;
  undefined4 local_1260;
  uint *local_1248 [2];
  undefined4 local_1240;
  undefined1 *puStack_1238;
  undefined4 local_1234;
  uint local_1230 [8];
  uint *local_1210;
  undefined4 *local_120c;
  undefined4 local_1208;
  undefined4 local_1204;
  uint local_1200 [14];
  undefined1 *apuStack_11c8 [14];
  int local_1190;
  int local_118c;
  undefined1 *local_1188;
  int local_1184;
  uint *local_1124;
  undefined1 **local_1120;
  undefined1 **local_111c;
  undefined1 **local_1118;
  int local_1114;
  int local_10b8;
  int local_10b4;
  undefined4 local_10b0;
  undefined4 uStack_10ac;
  uint local_10a8;
  uint local_10a4;
  undefined4 local_10a0;
  undefined4 uStack_109c;
  undefined1 *local_1048;
  uint local_1044;
  undefined1 auStack_1040 [8];
  undefined4 local_1038;
  undefined1 auStack_1020 [8];
  undefined4 local_1018;
  
  iVar2 = (**(code **)(*param_1 + 0x14))();
  iVar3 = (**(code **)(*param_2 + 0x14))(param_2);
  (**(code **)*param_1)(&local_12a8,param_1,0xffffffff);
  (**(code **)*param_2)(&local_1270,param_2,0xffffffff);
  bVar1 = (**(code **)(*param_4 + 0x2c))(param_4);
  iVar6 = local_12a4;
  if (local_12a4 < 3) {
    bVar16 = local_126c == 2;
    if (local_126c < 3) {
      bVar16 = iVar2 == iVar3;
    }
    if (bVar16) {
      local_1044 = *local_1280;
      if ((undefined1 *)local_1248[0][1] == (undefined1 *)local_1280[1] &&
          *local_1248[0] == local_1044) {
        if ((local_12a8 & 0xfff) == ((uint)local_1270 & 0xfff)) {
          bVar11 = bVar1 & 1;
        }
        else {
          bVar11 = 0;
        }
        if (bVar11 != 0) {
          ppuVar7 = &local_1048;
          local_1048 = (undefined1 *)local_1280[1];
          (**(code **)(*param_3 + 0x40))(param_3,ppuVar7,local_12a8 & 0xfff,0xffffffff,0,0);
          (**(code **)*param_3)(ppuVar7,param_3,0xffffffff);
          if (param_6 == '\0') {
            pcVar14 = (code *)param_5[local_12a8 & 7];
            local_10b8 = ((local_12a8 & 0xfff) >> 3) + 1;
          }
          else {
            pcVar14 = (code *)*param_5;
            if (local_12a4 < 1) {
              local_10b8 = 0;
            }
            else {
              local_10b8 = *(int *)(local_127c + (local_12a4 + 0x3fffffff) * 4);
            }
          }
          if (((uint)local_1048 & (uint)local_1270 & 0x4000 & local_12a8) != 0) {
            iVar6 = (int)((longlong)local_12a0 * (longlong)local_129c);
            if ((int)((ulonglong)((longlong)local_12a0 * (longlong)local_129c) >> 0x20) ==
                iVar6 >> 0x1f) {
              local_12a0 = 1;
              local_129c = iVar6;
            }
          }
          local_10b8 = local_10b8 * local_129c;
          local_10b4 = local_12a0;
          (*pcVar14)(local_1298,local_1278,local_1260,local_1240,local_1038,local_1018,&local_10b8,0
                    );
          goto LAB_002bc64c;
        }
      }
    }
  }
  cVar8 = iVar3 == 0x20000;
  if (iVar2 == 0x20000) {
    cVar8 = cVar8 + '\x01';
  }
  if (((cVar8 == '\x01') || (iVar4 = FUN_002b7368(&local_1280,local_1248), iVar4 == 0)) ||
     (local_13c4 = local_12a8, (local_12a8 & 0xfff) != ((uint)local_1270 & 0xfff))) {
    iVar4 = FUN_002b73cc(&local_12a8,(uint)local_1270 & 0xfff,iVar2,iVar3);
    if (iVar4 == 0) {
      local_13c4 = local_12a8;
      iVar4 = FUN_002b73cc(&local_1270,local_12a8 & 0xfff,iVar3,iVar2);
      if (iVar4 == 0) {
        FUN_002b7300(apuStack_1380,
                     "The operation is neither \'array op array\' (where arrays have the same size and type), nor \'array op scalar\', nor \'scalar op array\'"
                    );
        FUN_002b7300(apuStack_1368,"binary_op");
        FUN_002b7300(apuStack_1350,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                    );
        FUN_002bfcc8(&local_1190,0xffffff2f,apuStack_1380,apuStack_1368,apuStack_1350,0x405);
        FUN_002c01e0(&local_1190);
        FUN_002bfaa0(&local_1190);
        if (apuStack_1350[0] != auStack_1348) {
          operator_delete(apuStack_1350[0]);
        }
        if (apuStack_1368[0] != auStack_1360) {
          operator_delete(apuStack_1368[0]);
        }
        if (apuStack_1380[0] != auStack_1378) {
          operator_delete(apuStack_1380[0]);
        }
        iVar4 = 1;
        local_13c4 = local_12a8;
        iVar6 = local_12a4;
      }
      else {
      }
    }
    else {
      FUN_002827fc(&local_12a8,&local_1270);
      local_13c4 = local_12a8;
      iVar6 = local_12a4;
    }
  }
  else {
    iVar4 = 0;
  }
  bVar1 = bVar1 ^ 1;
  if (iVar6 < 1) {
    local_1384 = 0;
  }
  else {
    local_1384 = *(int *)(local_127c + (iVar6 + 0x3fffffff) * 4);
  }
  uVar5 = __aeabi_uidiv();
  ppuVar7 = &puStack_1238;
  local_1210 = local_1230;
  puStack_1238 = (undefined1 *)0x42ff0000;
  local_120c = &local_1208;
  local_1204 = 0;
  local_1208 = 0;
  local_1230[1] = 0;
  local_1230[0] = 0;
  local_1234 = 0;
  local_1230[6] = 0;
  local_1230[5] = 0;
  local_1230[4] = 0;
  local_1230[2] = 0;
  local_1230[3] = 0;
  local_1230[7] = 0;
  bVar11 = bVar1;
  if (bVar1 == 0) {
    local_13a8 = (code *)0x0;
    uVar9 = local_13c4;
  }
  else {
    (**(code **)*param_4)(local_1200,param_4,0xffffffff);
    FUN_0012aa90(ppuVar7,local_1200);
    FUN_00050150(local_1200);
    if (1 < ((uint)puStack_1238 & 0xfff)) {
      FUN_002b7300(apuStack_1338,"(mask.type() == CV_8UC1 || mask.type() == CV_8SC1)");
      FUN_002b7300(apuStack_1320,"binary_op");
      FUN_002b7300(apuStack_1308,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(&local_1124,0xffffff29,apuStack_1338,apuStack_1320,apuStack_1308,0x413);
      FUN_002c01e0(&local_1124);
      FUN_002bfaa0(&local_1124);
      if (apuStack_1308[0] != auStack_1300) {
        operator_delete(apuStack_1308[0]);
      }
      if (apuStack_1320[0] != auStack_1318) {
        operator_delete(apuStack_1320[0]);
      }
      if (apuStack_1338[0] != auStack_1330) {
        operator_delete(apuStack_1338[0]);
      }
    }
    iVar6 = FUN_002b7368(&local_1210,&local_1280);
    if (iVar6 == 0) {
      FUN_002b7300(apuStack_12f0,"mask.size == src1.size");
      FUN_002b7300(apuStack_12d8,"binary_op");
      FUN_002b7300(apuStack_12c0,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                  );
      FUN_002bfcc8(&local_10b8,0xffffff29,apuStack_12f0,apuStack_12d8,apuStack_12c0,0x414);
      FUN_002c01e0(&local_10b8);
      FUN_002bfaa0(&local_10b8);
      if (apuStack_12c0[0] != auStack_12b8) {
        operator_delete(apuStack_12c0[0]);
      }
      if (apuStack_12d8[0] != auStack_12d0) {
        operator_delete(apuStack_12d8[0]);
      }
      if (apuStack_12f0[0] != auStack_12e8) {
        operator_delete(apuStack_12f0[0]);
      }
    }
    local_13a8 = (code *)FUN_0029c390(local_1384);
    (**(code **)*param_3)(&local_1048,param_3,0xffffffff);
    iVar6 = FUN_002b7368(auStack_1020,&local_1280);
    if ((iVar6 != 0) && (bVar11 = 0, (local_12a8 & 0xfff) != ((uint)local_1048 & 0xfff))) {
      bVar11 = 1;
    }
    FUN_00050150(&local_1048);
    uVar9 = local_12a8;
    iVar6 = local_12a4;
  }
  local_1048 = auStack_1040;
  local_1044 = 0x1008;
  (**(code **)(*param_3 + 0x48))(param_3,iVar6,local_1280,uVar9 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_3)(apuStack_11c8,param_3,0xffffffff);
  if ((bVar11 & bVar1) != 0) {
    memset(&local_10b8,0,0x20);
    local_10b8 = 0;
    local_10b4 = 0;
    local_10b0 = 0;
    uStack_10ac = 0;
    local_10a8 = 0;
    local_10a4 = 0;
    local_10a0 = 0;
    uStack_109c = 0;
    FUN_0029c3c0(apuStack_11c8,&local_10b8);
  }
  local_13a4 = &local_10b8;
  if (param_6 == '\0') {
    local_13c0 = ((local_13c4 & 0xfff) >> 3) + 1;
    local_13bc = (code *)param_5[local_12a8 & 7];
  }
  else {
    local_13bc = (code *)*param_5;
    local_13c0 = local_1384;
  }
  local_1124 = &local_12a8;
  if (iVar4 == 0) {
    local_1120 = &local_1270;
    local_111c = apuStack_11c8;
    local_1118 = ppuVar7;
    local_1114 = iVar4;
    FUN_0028abf0(local_13a4,&local_1124,&local_1190,0xffffffff);
    uVar9 = local_10a4;
    local_13c4 = local_10a4;
    if ((int)(local_10a4 * local_13c0) < 0) {
      local_13c4 = __aeabi_idiv(0x7fffffff,local_13c0);
    }
    if (bVar1 == 0) {
      local_13b4 = (undefined1 *)0x0;
    }
    else {
      if (uVar5 <= local_13c4) {
        local_13c4 = uVar5;
      }
      uVar5 = local_1384 * local_13c4;
      if (local_1044 < uVar5) {
        if (local_1048 != auStack_1040) {
          if (local_1048 != (undefined1 *)0x0) {
            operator_delete__(local_1048);
          }
          local_1048 = auStack_1040;
        }
        local_1044 = uVar5;
        if (uVar5 < 0x1009) {
          local_13b4 = auStack_1040;
        }
        else {
          local_13b4 = operator_new__(uVar5);
          local_1048 = local_13b4;
        }
      }
      else {
        local_13b4 = local_1048;
      }
    }
    local_13a0 = 0;
    while (local_13a0 < local_10a8) {
      if (uVar9 != 0) {
        uVar5 = uVar9;
        uVar12 = local_13c4;
        while( true ) {
          uVar13 = local_13c4;
          if (uVar5 <= local_13c4) {
            uVar13 = uVar5;
          }
          if (bVar1 == 0) {
            puVar10 = local_1188;
          }
          else {
            puVar10 = local_13b4;
          }
          local_1200[1] = 1;
          local_1200[0] = uVar13 * local_13c0;
          (*local_13bc)(local_1190,0,local_118c,0,puVar10,0,local_1200,0);
          if (bVar1 != 0) {
            local_1200[1] = 1;
            local_1200[0] = uVar13;
            (*local_13a8)(local_13b4,0,local_1184,0,local_1188,0,local_1200,&local_1384);
            local_1184 = local_1184 + uVar13;
          }
          iVar6 = local_1384 * uVar13;
          uVar5 = uVar5 - local_13c4;
          local_1190 = local_1190 + iVar6;
          local_118c = local_118c + iVar6;
          local_1188 = local_1188 + iVar6;
          if (uVar9 <= uVar12) break;
          uVar12 = local_13c4 + uVar12;
        }
      }
      local_13a0 = local_13a0 + 1;
      FUN_00282c00(local_13a4);
    }
  }
  else {
    local_1118 = (undefined1 **)0x0;
    local_1120 = apuStack_11c8;
    local_111c = ppuVar7;
    FUN_0028abf0(local_13a4,&local_1124,&local_1190,0xffffffff);
    uVar9 = local_10a4;
    if (local_10a4 <= uVar5) {
      uVar5 = local_10a4;
    }
    if (bVar1 == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
    iVar2 = local_1384 * uVar5;
    uVar12 = iVar2 * iVar6 + 0x20;
    if (local_1044 < uVar12) {
      if (local_1048 != auStack_1040) {
        if (local_1048 != (undefined1 *)0x0) {
          operator_delete__(local_1048);
        }
        local_1048 = auStack_1040;
      }
      local_1044 = uVar12;
      if (uVar12 < 0x1009) {
        local_13b4 = auStack_1040;
        iVar2 = local_1384 * uVar5;
      }
      else {
        local_13b4 = operator_new__(uVar12);
        iVar2 = local_1384 * uVar5;
        local_1048 = local_13b4;
      }
    }
    else {
      local_13b4 = local_1048;
    }
    FUN_002bbc80(&local_1270,local_12a8 & 0xfff,local_13b4,uVar5);
    local_13a0 = 0;
    if (local_10a8 != 0) {
      do {
        if (uVar9 != 0) {
          if (bVar1 == 0) {
            uVar12 = uVar9;
            uVar13 = uVar5;
            while( true ) {
              uVar15 = uVar5;
              if (uVar12 <= uVar5) {
                uVar15 = uVar12;
              }
              local_1200[1] = 1;
              local_1200[0] = uVar15 * local_13c0;
              (*local_13bc)(local_1190,0,local_13b4,0,local_118c,0,local_1200,0);
              uVar12 = uVar12 - uVar5;
              local_1190 = local_1190 + local_1384 * uVar15;
              local_118c = local_118c + local_1384 * uVar15;
              if (uVar9 <= uVar13) break;
              uVar13 = uVar13 + uVar5;
            }
          }
          else {
            uVar12 = uVar9;
            uVar13 = uVar5;
            while( true ) {
              uVar15 = uVar5;
              if (uVar12 <= uVar5) {
                uVar15 = uVar12;
              }
              local_1200[0] = uVar15 * local_13c0;
              local_1200[1] = 1;
              (*local_13bc)(local_1190,0,local_13b4,0,(uint)(local_13b4 + iVar2 + 0xf) & 0xfffffff0,
                            0,local_1200,0);
              local_1200[1] = 1;
              local_1200[0] = uVar15;
              (*local_13a8)((uint)(local_13b4 + iVar2 + 0xf) & 0xfffffff0,0,local_1188,0,local_118c,
                            0,local_1200,&local_1384);
              uVar12 = uVar12 - uVar5;
              local_1190 = local_1190 + local_1384 * uVar15;
              local_1188 = local_1188 + uVar15;
              local_118c = local_1384 * uVar15 + local_118c;
              if (uVar9 <= uVar13) break;
              uVar13 = uVar5 + uVar13;
            }
          }
        }
        local_13a0 = local_13a0 + 1;
        FUN_00282c00(local_13a4);
      } while (local_13a0 < local_10a8);
    }
  }
  FUN_00050150(apuStack_11c8);
  if (local_1048 != auStack_1040 && local_1048 != (undefined1 *)0x0) {
    operator_delete__(local_1048);
  }
LAB_002bc64c:
  FUN_00050150(ppuVar7);
  FUN_00050150(&local_1270);
  FUN_00050150(&local_12a8);
  return;
}

