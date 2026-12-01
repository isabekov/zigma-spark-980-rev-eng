// rea decompile_all
// name: FUN_0029d180
// address: 0x29d180
// body: available
// range: 0x29d180-0x29d82d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0029d180(uint *param_1,int *param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char **ppcVar6;
  char **ppcVar7;
  void *__src;
  size_t __n;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  uint local_1258;
  int local_1238;
  int iStack_1234;
  int iStack_1230;
  int iStack_122c;
  int local_1228;
  void *local_1224;
  int local_1220;
  uint *puStack_121c;
  uint *local_1218;
  undefined4 local_1214;
  int *piStack_1210;
  int local_120c;
  int local_1208 [4];
  int *piStack_11f8;
  int local_11f4;
  int local_11f0 [4];
  int *piStack_11e0;
  int local_11dc;
  int local_11d8 [4];
  int *local_11c8;
  int local_11c4;
  int local_11c0 [4];
  undefined1 auStack_11b0 [16];
  uint local_11a0;
  int local_119c;
  uint uStack_1190;
  int local_118c;
  int local_1188;
  int local_1184;
  undefined4 local_1180;
  int *local_117c;
  undefined4 local_1178;
  undefined4 local_1174;
  undefined4 local_1170;
  uint *local_1168;
  undefined1 *local_1164;
  undefined1 auStack_1160 [8];
  uint uStack_1158;
  int local_1154;
  int local_1150;
  int local_114c;
  int local_1148;
  int *local_1144;
  undefined4 local_1140;
  undefined4 local_113c;
  undefined4 local_1138;
  int local_1130;
  undefined1 *local_112c;
  undefined1 auStack_1128 [8];
  undefined1 auStack_1120 [108];
  int local_10b4 [27];
  char *local_1048;
  char **local_1044;
  char local_1040 [4124];
  
  if (param_1[4] == 0) {
    return param_1;
  }
  (**(code **)*param_2)(&uStack_1190,param_2,0xffffffff);
  (**(code **)*param_3)(&uStack_1158,param_3,0xffffffff);
  uVar8 = *param_1;
  (**(code **)(*param_2 + 0x14))(param_2);
  if ((local_118c < 3) &&
     (((local_1184 == 1 || (local_1188 == 1)) && ((int)(uStack_1190 << 0x11) < 0)))) {
    uVar10 = *local_1168;
    bVar14 = local_1168[1] == 1;
    if (((uVar10 == 1 && bVar14) || (uVar8 = ((uVar8 & 0xfff) >> 3) + 1, uVar8 == uVar10 && bVar14))
       || (uVar8 == local_1168[1] && uVar10 == 1)) goto LAB_0029d318;
    if (uVar10 == 4 && bVar14) {
      bVar14 = uVar8 == 4;
      if (uVar8 < 5) {
        bVar14 = (uStack_1190 & 0xfff) == 6;
      }
      if (bVar14) goto LAB_0029d318;
    }
  }
  iStack_1234 = 0x3c;
  piStack_1210 = local_1208;
  piStack_1210 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_1210,(uint)&iStack_1234);
  local_1208[0] = iStack_1234;
  piVar9 = (int *)"checkScalar(value, type(), _value.kind(), _InputArray::MAT )";
  piVar13 = piStack_1210;
  do {
    piVar11 = piVar13;
    iVar2 = piVar9[1];
    iVar3 = piVar9[2];
    iVar5 = piVar9[3];
    bVar14 = piVar9 != (int *)0x3f0cc4;
    *piVar11 = *piVar9;
    piVar11[1] = iVar2;
    piVar11[2] = iVar3;
    piVar11[3] = iVar5;
    piVar9 = piVar9 + 4;
    piVar13 = piVar11 + 4;
  } while (bVar14);
  piVar11[4] = 0x61727241;
  piVar11[5] = 0x4d3a3a79;
  piVar11[6] = 0x29205441;
  local_120c = iStack_1234;
  *(char *)((int)piStack_1210 + iStack_1234) = '\0';
  builtin_strncpy(local_1040,"setTo",6);
  local_1048 = local_1040;
  piStack_11f8 = local_11f0;
  local_1044 = (char **)&DAT_00000005;
  iStack_1230 = 0x5f;
  piStack_11f8 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_11f8,(uint)&iStack_1230);
  local_11f0[0] = iStack_1230;
  memcpy(piStack_11f8,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
         ,0x5f);
  local_11f4 = iStack_1230;
  *(undefined1 *)((int)piStack_11f8 + iStack_1230) = 0;
  FUN_002bfcc8(auStack_1120,0xffffff29,&piStack_1210,&local_1048,&piStack_11f8,0x15a);
  FUN_002c01e0(auStack_1120);
  FUN_002bfaa0(auStack_1120);
  if (piStack_11f8 != local_11f0) {
    operator_delete(piStack_11f8);
  }
  if (local_1048 != local_1040) {
    operator_delete(local_1048);
  }
  if (piStack_1210 != local_1208) {
    operator_delete(piStack_1210);
  }
LAB_0029d318:
  if (local_1148 != 0) {
    if (local_1154 < 3) {
      iVar3 = local_1150 * local_114c;
    }
    else {
      if (local_1154 < 9) {
        iVar2 = 0;
        iVar3 = 1;
      }
      else {
        iVar2 = 0;
        iVar3 = 1;
        iVar5 = local_1130 + 0x74;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(iVar5);
          iVar3 = *(int *)(iVar5 + -0x58) *
                  *(int *)(iVar5 + -0x5c) *
                  *(int *)(iVar5 + -0x60) *
                  *(int *)(iVar5 + -100) *
                  *(int *)(iVar5 + -0x68) *
                  *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) *
                  iVar3;
          iVar5 = iVar5 + 0x20;
        } while (iVar2 != (local_1154 - 9U & 0xfffffff8) + 8);
      }
      piVar9 = (int *)(local_1130 + iVar2 * 4);
      do {
        iVar2 = iVar2 + 1;
        iVar3 = *piVar9 * iVar3;
        piVar9 = piVar9 + 1;
      } while (iVar2 < local_1154);
    }
    if ((iVar3 != 0) && ((uStack_1158 & 0xfff) != 0)) {
      piStack_11e0 = local_11d8;
      iStack_122c = 0x24;
      piStack_11e0 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_11e0,(uint)&iStack_122c);
      local_11d8[0] = iStack_122c;
      piVar9 = piStack_11e0;
      piVar13 = (int *)"mask.empty() || mask.type() == CV_8U";
      do {
        piVar11 = piVar9 + 4;
        iVar2 = piVar13[1];
        iVar3 = piVar13[2];
        iVar5 = piVar13[3];
        bVar14 = piVar13 != (int *)0x3f0724;
        *piVar9 = *piVar13;
        piVar9[1] = iVar2;
        piVar9[2] = iVar3;
        piVar9[3] = iVar5;
        piVar9 = piVar11;
        piVar13 = piVar13 + 4;
      } while (bVar14);
      *piVar11 = 0x55385f56;
      local_11dc = iStack_122c;
      *(char *)((int)piStack_11e0 + iStack_122c) = '\0';
      builtin_strncpy(local_1040,"setTo",6);
      local_1048 = local_1040;
      local_11c8 = local_11c0;
      local_1044 = (char **)&DAT_00000005;
      local_1228 = 0x5f;
      local_11c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_11c8,(uint)&local_1228);
      local_11c0[0] = local_1228;
      memcpy(local_11c8,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
             ,0x5f);
      local_11c4 = local_1228;
      *(undefined1 *)((int)local_11c8 + local_1228) = 0;
      FUN_002bfcc8(local_10b4,0xffffff29,&piStack_11e0,&local_1048,&local_11c8,0x15b);
      FUN_002c01e0(local_10b4);
      FUN_002bfaa0(local_10b4);
      if (local_11c8 != local_11c0) {
        operator_delete(local_11c8);
      }
      if (local_1048 != local_1040) {
        operator_delete(local_1048);
      }
      if (piStack_11e0 != local_11d8) {
        operator_delete(piStack_11e0);
      }
    }
  }
  if ((int)param_1[1] < 1) {
    local_1238 = 0;
  }
  else {
    local_1238 = *(int *)(param_1[0xb] + (param_1[1] + 0x3fffffff) * 4);
  }
  pcVar1 = (code *)FUN_0029c390(local_1238);
  iVar2 = 0;
  local_1214 = 0;
  local_1218 = (uint *)0x0;
  if (local_1148 != 0) {
    if (local_1154 < 3) {
      local_114c = local_114c * local_1150;
    }
    else {
      if (local_1154 < 9) {
        local_114c = 1;
      }
      else {
        local_114c = 1;
        iVar3 = local_1130 + 0x74;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(iVar3);
          local_114c = *(int *)(iVar3 + -0x58) *
                       *(int *)(iVar3 + -0x5c) *
                       *(int *)(iVar3 + -0x60) *
                       *(int *)(iVar3 + -100) *
                       *(int *)(iVar3 + -0x68) *
                       *(int *)(iVar3 + -0x6c) * *(int *)(iVar3 + -0x70) * *(int *)(iVar3 + -0x74) *
                       local_114c;
          iVar3 = iVar3 + 0x20;
        } while (iVar2 != (local_1154 - 9U & 0xfffffff8) + 8);
      }
      piVar9 = (int *)(local_1130 + iVar2 * 4);
      do {
        iVar2 = iVar2 + 1;
        local_114c = *piVar9 * local_114c;
        piVar9 = piVar9 + 1;
      } while (iVar2 < local_1154);
    }
    local_1218 = &uStack_1158;
    if (local_114c == 0) {
      local_1218 = (uint *)0x0;
    }
  }
  local_1220 = 0;
  local_1224 = (void *)0x0;
  puStack_121c = param_1;
  FUN_0028abf0(auStack_11b0,&puStack_121c,&local_1224,0xffffffff);
  iVar2 = local_1238;
  iVar5 = __aeabi_uidiv(local_1238 + 0x3ff,local_1238);
  iVar3 = local_119c;
  if (iVar5 <= local_119c) {
    iVar3 = iVar5;
  }
  local_1048 = local_1040;
  ppcVar6 = (char **)(iVar3 * iVar2 + 0x20);
  ppcVar7 = ppcVar6;
  if (ppcVar6 < (char **)0x1009) {
    ppcVar7 = &local_1048;
  }
  if (ppcVar6 < (char **)0x1009) {
    ppcVar7[1] = (char *)0x1008;
  }
  else {
    local_1044 = ppcVar7;
    local_1048 = operator_new__((uint)ppcVar7);
  }
  __src = (void *)((uint)(local_1048 + 7) & 0xfffffff8);
  FUN_002bbc80(&uStack_1190,*param_1 & 0xfff,__src,iVar3);
  local_1258 = 0;
  while (local_1258 < local_11a0) {
    if (0 < local_119c) {
      iVar2 = local_119c;
      iVar5 = iVar3;
      while( true ) {
        iVar12 = iVar2;
        if (iVar3 <= iVar2) {
          iVar12 = iVar3;
        }
        __n = local_1238 * iVar12;
        if (local_1220 == 0) {
          memcpy(local_1224,__src,__n);
        }
        else {
          local_10b4[1] = 1;
          local_10b4[0] = iVar12;
          (*pcVar1)(__src,0,local_1220,0,local_1224,0,local_10b4,&local_1238);
          local_1220 = iVar12 + local_1220;
        }
        iVar2 = iVar2 - iVar3;
        local_1224 = (void *)((int)local_1224 + __n);
        if (local_119c <= iVar5) break;
        iVar5 = iVar3 + iVar5;
      }
    }
    local_1258 = local_1258 + 1;
    FUN_00282c00(auStack_11b0);
  }
  if (local_1048 != local_1040 && local_1048 != (char *)0x0) {
    operator_delete__(local_1048);
  }
  if (local_1144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1144);
      iVar2 = *local_1144;
      bVar14 = (bool)hasExclusiveAccess(local_1144);
    } while (!bVar14);
    *local_1144 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1158);
    }
  }
  iVar2 = 0;
  local_1138 = 0;
  local_113c = 0;
  local_1140 = 0;
  local_1148 = 0;
  if (0 < local_1154) {
    puVar4 = (undefined4 *)(local_1130 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_1154);
  }
  local_1144 = (int *)0x0;
  if (local_112c != auStack_1128) {
    FUN_0027f94c();
  }
  if (local_117c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_117c);
      iVar2 = *local_117c;
      bVar14 = (bool)hasExclusiveAccess(local_117c);
    } while (!bVar14);
    *local_117c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&uStack_1190);
    }
  }
  iVar2 = 0;
  local_1170 = 0;
  local_1174 = 0;
  local_1178 = 0;
  local_1180 = 0;
  if (0 < local_118c) {
    local_1168 = local_1168 + -1;
    do {
      local_1168 = local_1168 + 1;
      *local_1168 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_118c);
  }
  local_117c = (int *)0x0;
  if (local_1164 != auStack_1160) {
    FUN_0027f94c();
  }
  return param_1;
}

