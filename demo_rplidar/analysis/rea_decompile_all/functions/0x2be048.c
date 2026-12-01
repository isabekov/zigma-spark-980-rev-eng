// rea decompile_all
// name: FUN_002be048
// address: 0x2be048
// body: available
// range: 0x2be048-0x2be765 inclusive
// range: 0x2be7a0-0x2be847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002be048(int *param_1,int *param_2,int *param_3,uint param_4)

{
  byte bVar1;
  longlong lVar2;
  double dVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  bool bVar14;
  uint in_fpscr;
  double dVar15;
  ulonglong uVar16;
  uint local_1214;
  int local_1210;
  uint local_11fc;
  uint uStack_11ec;
  undefined1 *local_11e8;
  undefined1 auStack_11e4 [4];
  undefined1 auStack_11e0 [16];
  undefined1 *local_11d0;
  undefined4 uStack_11cc;
  undefined1 auStack_11c8 [16];
  undefined1 *local_11b8;
  int local_11b4;
  undefined1 auStack_11b0 [16];
  uint local_11a0;
  int local_119c;
  int local_1198;
  int local_1194;
  undefined4 local_1190;
  uint *local_1178;
  int local_1174;
  undefined4 local_1170;
  uint local_1168;
  int local_1164;
  undefined4 local_1158;
  uint *local_1140 [2];
  undefined4 local_1138;
  uint *local_1130;
  undefined1 **local_112c;
  undefined4 local_1128;
  undefined4 *local_10f8;
  undefined4 local_10f4;
  undefined4 local_10f0 [2];
  uint local_10e8;
  uint local_10e4;
  undefined1 *apuStack_10c0 [2];
  undefined1 auStack_10b8 [48];
  undefined8 local_1088;
  ulonglong local_1080;
  ulonglong local_1078;
  undefined8 local_1070;
  undefined1 *local_1068;
  undefined4 local_1064;
  ulonglong *local_1060;
  undefined4 *local_105c;
  undefined4 local_1058;
  undefined4 local_1054;
  undefined1 *local_1050;
  uint local_104c;
  undefined1 auStack_1048 [8];
  uint local_1040;
  uint *local_103c;
  undefined4 local_1020;
  
  uStack_11ec = param_4;
  if (5 < param_4) {
    FUN_002b7300(&local_10f8,
                 "op == CMP_LT || op == CMP_LE || op == CMP_EQ || op == CMP_NE || op == CMP_GE || op == CMP_GT"
                );
    FUN_002b7300(apuStack_10c0,"compare");
    FUN_002b7300(&local_1088,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                );
    FUN_002bfcc8(&local_1050,0xffffff29,&local_10f8,apuStack_10c0,&local_1088,0x9a0);
    FUN_002c01e0(&local_1050);
    FUN_002bfaa0(&local_1050);
    if ((ulonglong *)local_1088 != &local_1080) {
      operator_delete((ulonglong *)local_1088);
    }
    if (apuStack_10c0[0] != auStack_10b8) {
      operator_delete(apuStack_10c0[0]);
    }
    if (local_10f8 != local_10f0) {
      operator_delete(local_10f8);
    }
  }
  iVar5 = (**(code **)(*param_1 + 0x14))(param_1);
  iVar6 = (**(code **)(*param_2 + 0x14))(param_2);
  (**(code **)*param_1)(&local_11a0,param_1,0xffffffff);
  (**(code **)*param_2)(&local_1168,param_2,0xffffffff);
  if (((iVar5 == iVar6) && (local_119c < 3)) && (local_1164 < 3)) {
    if (((undefined1 *)local_1140[0][1] == (undefined1 *)local_1178[1] &&
         *local_1140[0] == *local_1178) && ((local_11a0 & 0xfff) == (local_1168 & 0xfff))) {
      local_1050 = (undefined1 *)local_1178[1];
      local_104c = *local_1178;
      (**(code **)(*param_3 + 0x40))(param_3,&local_1050,local_11a0 & 0xff8,0xffffffff,0,0);
      (**(code **)*param_3)(&local_1050,param_3,0xffffffff);
      iVar5 = ((local_11a0 & 0xfff) >> 3) + 1;
      if (((local_1168 & local_11a0 & 0x4000 & (uint)local_1050) == 0) ||
         (lVar2 = (longlong)local_1198 * (longlong)local_1194 * (longlong)iVar5, iVar6 = (int)lVar2,
         (int)((ulonglong)lVar2 >> 0x20) != iVar6 >> 0x1f)) {
        iVar6 = iVar5 * local_1194;
      }
      else {
        local_1198 = 1;
      }
      local_1088 = CONCAT44(local_1198,iVar6);
      (*(code *)(&PTR_FUN_002ae1ec_1_00463644)[local_11a0 & 7])
                (local_1190,local_1170,local_1158,local_1138,local_1040,local_1020,&local_1088,
                 &uStack_11ec);
      FUN_00050150(&local_1050);
      goto LAB_002be4be;
    }
  }
  uVar10 = local_1168 & 0xfff;
  local_11fc = local_1168;
  cVar9 = iVar6 == 0x20000;
  if (iVar5 == 0x20000) {
    cVar9 = cVar9 + '\x01';
  }
  if (((cVar9 == '\x01') || (iVar7 = FUN_002b7368(&local_1178,local_1140), iVar7 == 0)) ||
     ((local_11a0 & 0xfff) != uVar10)) {
    iVar7 = FUN_002b73cc(&local_11a0,uVar10,iVar5,iVar6);
    uVar10 = local_11a0;
    if (iVar7 == 0) {
      iVar7 = FUN_002b73cc(&local_1168,local_11a0 & 0xfff,iVar6,iVar5);
      if (iVar7 == 0) {
        FUN_002b7300(&local_11e8,
                     "The operation is neither \'array op array\' (where arrays have the same size and the same type), nor \'array op scalar\', nor \'scalar op array\'"
                    );
        FUN_002b7300(&local_11d0,"compare");
        FUN_002b7300(&local_11b8,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/arithm.cpp"
                    );
        FUN_002bfcc8(&local_1050,0xffffff2f,&local_11e8,&local_11d0,&local_11b8,0x9be);
        FUN_002c01e0(&local_1050);
        FUN_002bfaa0(&local_1050);
        if (local_11b8 != auStack_11b0) {
          operator_delete(local_11b8);
        }
        if (local_11d0 != auStack_11c8) {
          operator_delete(local_11d0);
        }
        if (local_11e8 != auStack_11e0) {
          operator_delete(local_11e8);
        }
        iVar7 = 1;
        local_11fc = local_1168;
        uVar10 = local_11a0;
      }
    }
    else {
      FUN_002827fc(&local_11a0,&local_1168);
      if (uStack_11ec == 3) {
        uStack_11ec = 1;
      }
      else if (uStack_11ec == 4) {
        uStack_11ec = 2;
      }
      else if (uStack_11ec == 2) {
        uStack_11ec = 4;
      }
      else if (uStack_11ec == 1) {
        uStack_11ec = 3;
      }
      local_11fc = local_1168;
      uVar10 = local_11a0;
    }
  }
  else {
    iVar7 = 0;
    uVar10 = local_11a0;
  }
  uVar12 = uVar10 & 7;
  (**(code **)(*param_3 + 0x48))(param_3,local_119c,local_1178,uVar10 & 0xff8,0xffffffff,0,0);
  FUN_0028b124(&local_1130,&local_11a0,1,0);
  FUN_0012aa90(&local_11a0,&local_1130);
  FUN_00050150(&local_1130);
  FUN_0028b124(&local_10f8,&local_1168,1,0);
  FUN_0012aa90(&local_1168,&local_10f8);
  FUN_00050150(&local_10f8);
  (**(code **)*param_3)(&local_1088,param_3,0xffffffff);
  FUN_0028b124(apuStack_10c0,&local_1088,1,0);
  FUN_00050150(&local_1088);
  if (local_119c < 1) {
    local_1210 = 0;
    iVar5 = 0x3ff;
  }
  else {
    local_1210 = *(int *)(local_1174 + (local_119c + 0x3fffffff) * 4);
    iVar5 = local_1210 + 0x3ff;
  }
  pcVar13 = (code *)(&PTR_FUN_002ae1ec_1_00463644)[uVar12];
  if (iVar7 == 0) {
    local_1088 = CONCAT44(&local_1168,&local_11a0);
    local_1080 = ZEXT48(apuStack_10c0);
    FUN_0028abf0(&local_1050,&local_1088,&local_10f8,0xffffffff);
    for (uVar10 = 0; uVar10 < local_1040; uVar10 = uVar10 + 1) {
      local_1130 = local_103c;
      local_112c = (undefined1 **)0x1;
      (*pcVar13)(local_10f8,0,local_10f4,0,local_10f0[0],0,&local_1130,&uStack_11ec);
      FUN_00282c00(&local_1050);
    }
    goto LAB_002be378;
  }
  local_1128 = 0;
  local_1130 = &local_11a0;
  local_112c = apuStack_10c0;
  FUN_0028abf0(&local_10f8,&local_1130,&local_11b8,0xffffffff);
  uVar10 = __aeabi_uidiv(iVar5,local_1210);
  if (local_10e4 <= uVar10) {
    uVar10 = local_10e4;
  }
  local_104c = uVar10 * local_1210;
  local_1050 = auStack_1048;
  if (local_104c < 0x1009) {
    local_104c = 0x1008;
  }
  else {
    local_1050 = operator_new__(local_104c);
  }
  puVar4 = local_1050;
  if (4 < uVar12) {
    FUN_002bbc80(&local_1168,uVar12,local_1050,uVar10);
LAB_002be62c:
    local_11fc = 0;
    if (local_10e8 != 0) {
      do {
        if (local_10e4 != 0) {
          uVar12 = uVar10;
          local_1214 = local_10e4;
          while( true ) {
            uVar11 = local_1214;
            if (uVar10 <= local_1214) {
              uVar11 = uVar10;
            }
            local_1088 = CONCAT44(1,uVar11);
            (*pcVar13)(local_11b8,0,puVar4,0,local_11b4,0,&local_1088,&uStack_11ec);
            local_1214 = local_1214 - uVar10;
            local_11b8 = local_11b8 + local_1210 * uVar11;
            local_11b4 = local_11b4 + uVar11;
            if (local_10e4 <= uVar12) break;
            uVar12 = uVar10 + uVar12;
          }
        }
        local_11fc = local_11fc + 1;
        FUN_00282c00(&local_10f8);
      } while (local_11fc < local_10e8);
    }
    if (local_1050 != auStack_1048 && local_1050 != (undefined1 *)0x0) {
      operator_delete__(local_1050);
    }
LAB_002be378:
    FUN_00050150(apuStack_10c0);
    FUN_00050150(&local_1168);
    FUN_00050150(&local_11a0);
    return;
  }
  local_11d0 = (undefined1 *)0x0;
  uStack_11cc = 0;
  pcVar8 = (code *)FUN_0027d8e8(local_11fc & 7,6);
  local_1088 = 0x100000001;
  (*pcVar8)(local_1158,0,0,0,&local_11d0,0,&local_1088,0);
  dVar3 = (double)CONCAT44(uStack_11cc,local_11d0);
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(double *)(&DAT_003f3598 + uVar12 * 8) <= dVar3) {
    dVar15 = *(double *)(&DAT_003f3558 + uVar12 * 8);
    uVar11 = in_fpscr | (uint)(dVar3 < dVar15) << 0x1f | (uint)(dVar3 == dVar15) << 0x1e;
    bVar1 = (byte)(uVar11 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(dVar3) || NAN(dVar15))) {
      local_11e8 = (undefined1 *)VectorFloatToSigned(dVar3,(byte)(uVar11 >> 0x16) & 3);
      dVar15 = (double)VectorSignedToFloat(local_11e8,(byte)(uVar11 >> 0x16) & 3);
      if (dVar3 != dVar15) {
        if (uStack_11ec - 2 < 2) {
          dVar15 = (double)VectorSignedToFloat((int)(longlong)dVar3,(byte)(in_fpscr >> 0x16) & 3);
          local_11e8 = (undefined1 *)((uint)(dVar15 < dVar3) + (int)(longlong)dVar3);
        }
        else {
          if (uStack_11ec != 1 && uStack_11ec != 4) {
            uVar16 = 0;
            if (uStack_11ec == 5) {
              uVar16 = 0x406fe00000000000;
            }
            goto LAB_002be488;
          }
          dVar15 = (double)VectorSignedToFloat((int)(longlong)dVar3,(byte)(in_fpscr >> 0x16) & 3);
          local_11e8 = (undefined1 *)((int)(longlong)dVar3 - (uint)(dVar3 < dVar15));
        }
      }
      local_1078 = ZEXT48(&local_11e8);
      local_1060 = &local_1080;
      local_105c = &local_1058;
      local_1068 = auStack_11e4;
      local_1070 = CONCAT44(local_1068,&local_11e8);
      local_1088 = 0x242ff4004;
      local_1080 = 0x100000001;
      local_1058 = 4;
      local_1054 = 4;
      local_1064 = 0;
      FUN_002bbc80(&local_1088,uVar12,puVar4,uVar10);
      FUN_00050150(&local_1088);
      goto LAB_002be62c;
    }
    uVar16 = 0;
    if (uStack_11ec - 3 < 3) {
      uVar16 = 0x406fe00000000000;
    }
  }
  else {
    bVar14 = 4 < uStack_11ec;
    if (uStack_11ec != 5) {
      bVar14 = uStack_11ec != 1;
    }
    uVar16 = 0;
    if (!bVar14 || (uStack_11ec == 5 || uStack_11ec == 2)) {
      uVar16 = 0x406fe00000000000;
    }
  }
LAB_002be488:
  memset(&local_1088,0,0x20);
  local_1080 = uVar16;
  local_1078 = uVar16;
  local_1070 = uVar16;
  local_1088 = uVar16;
  FUN_0029c3c0(apuStack_10c0,&local_1088);
  if (local_1050 != auStack_1048 && local_1050 != (undefined1 *)0x0) {
    operator_delete__(local_1050);
  }
  FUN_00050150(apuStack_10c0);
LAB_002be4be:
  FUN_00050150(&local_1168);
  FUN_00050150(&local_11a0);
  return;
}

