// rea decompile_all
// name: FUN_0027d920
// address: 0x27d920
// body: available
// range: 0x27d920-0x27e3a3 inclusive
// range: 0x27e3e6-0x27e3eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0027d920(uint *param_1,uint param_2,uint *param_3,uint param_4,int param_5,uint param_6)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  uint local_121c;
  int local_1218;
  int *local_1214;
  int *local_1200;
  uint local_11f8;
  int *local_11f4;
  int local_11b0;
  int iStack_11ac;
  int local_11a8;
  int iStack_11a4;
  int *local_11a0;
  int local_119c;
  int local_1198 [4];
  int *local_1188;
  int local_1184;
  int local_1180 [4];
  int *local_1170;
  int local_116c;
  int local_1168 [4];
  int *local_1158;
  int local_1154;
  int local_1150 [4];
  undefined1 *apuStack_1140 [2];
  undefined1 auStack_1138 [8];
  uint local_1130;
  int local_112c;
  char *local_1120;
  undefined4 local_111c;
  char local_1118 [100];
  char *local_10b4;
  undefined4 local_10b0;
  char local_10ac [4];
  char acStack_10a8 [4];
  undefined2 uStack_10a4;
  undefined1 local_10a2;
  undefined1 local_10a1;
  undefined1 *local_1048;
  uint local_1044;
  undefined1 auStack_1040 [4124];
  
  if (param_6 == 0) {
    return;
  }
  if ((param_1 == (uint *)0x0 || param_2 == 0) ||
     (param_5 == 0 || (param_3 == (uint *)0x0 || param_4 == 0))) {
    FUN_0027d880(apuStack_1140,"src && nsrcs > 0 && dst && ndsts > 0 && fromTo && npairs > 0");
    FUN_0027d880(&local_1120,"mixChannels");
    FUN_0027d880(&local_10b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
                );
    FUN_002bfcc8(&local_1048,0xffffff29,apuStack_1140,&local_1120,&local_10b4,0x1cc);
    FUN_002c01e0(&local_1048);
    FUN_002bfaa0(&local_1048);
    if (local_10b4 != local_10ac) {
      operator_delete(local_10b4);
    }
    if (local_1120 != local_1118) {
      operator_delete(local_1120);
    }
    if (apuStack_1140[0] != auStack_1138) {
      operator_delete(apuStack_1140[0]);
    }
  }
  iVar13 = param_2 + param_4;
  uVar8 = *param_3 & 7;
  local_1044 = (iVar13 + 1 + param_6 * 4) * 8;
  local_1048 = auStack_1040;
  uVar30 = 0x48442211U >> (uVar8 << 2) & 0xf;
  if (local_1044 < 0x1009) {
    local_1044 = 0x1008;
  }
  else {
    local_1048 = operator_new__(local_1044);
  }
  puVar1 = local_1048;
  puVar9 = local_1048 + iVar13 * 4;
  piVar14 = (int *)(puVar9 + iVar13 * 4 + 4);
  piVar15 = piVar14 + param_6;
  piVar16 = piVar15 + param_6;
  piVar17 = piVar16 + param_6 * 4;
  piVar18 = piVar17 + param_6;
  if (param_2 != 0) {
    if (param_2 < 9) {
      uVar19 = 0;
    }
    else {
      uVar19 = (param_2 - 9 & 0xfffffff8) + 8;
      uVar26 = 0;
      puVar3 = param_1;
      puVar10 = local_1048 + 100;
      do {
        uVar26 = uVar26 + 8;
        *(uint **)(puVar10 + -0x60) = puVar3 + 0xe;
        *(uint **)(puVar10 + -0x5c) = puVar3 + 0x1c;
        *(uint **)(puVar10 + -0x58) = puVar3 + 0x2a;
        puVar24 = puVar3 + 0x46;
        puVar23 = puVar3 + 0x54;
        *(uint **)(puVar10 + -0x54) = puVar3 + 0x38;
        puVar2 = puVar3 + 0x62;
        *(uint **)(puVar10 + -100) = puVar3;
        HintPreloadData(puVar10);
        puVar3 = puVar3 + 0x70;
        *(uint **)(puVar10 + -0x50) = puVar24;
        *(uint **)(puVar10 + -0x4c) = puVar23;
        *(uint **)(puVar10 + -0x48) = puVar2;
        puVar10 = puVar10 + 0x20;
      } while (uVar26 != uVar19);
    }
    puVar3 = param_1 + uVar19 * 0xe;
    puVar5 = (undefined4 *)(puVar1 + uVar19 * 4);
    do {
      uVar19 = uVar19 + 1;
      *puVar5 = puVar3;
      puVar3 = puVar3 + 0xe;
      puVar5 = puVar5 + 1;
    } while (uVar19 < param_2);
  }
  if (param_4 != 0) {
    if (param_4 < 9) {
      uVar19 = 0;
    }
    else {
      uVar26 = 0;
      uVar19 = (param_4 - 9 & 0xfffffff8) + 8;
      puVar3 = param_3;
      puVar10 = puVar1 + (param_2 + 0x17) * 4;
      do {
        *(uint **)(puVar10 + -0x5c) = puVar3;
        uVar26 = uVar26 + 8;
        *(uint **)(puVar10 + -0x58) = puVar3 + 0xe;
        *(uint **)(puVar10 + -0x54) = puVar3 + 0x1c;
        puVar24 = puVar3 + 0x46;
        *(uint **)(puVar10 + -0x50) = puVar3 + 0x2a;
        puVar23 = puVar3 + 0x54;
        *(uint **)(puVar10 + -0x4c) = puVar3 + 0x38;
        puVar2 = puVar3 + 0x62;
        HintPreloadData(puVar10);
        puVar3 = puVar3 + 0x70;
        *(uint **)(puVar10 + -0x48) = puVar24;
        *(uint **)(puVar10 + -0x44) = puVar23;
        *(uint **)(puVar10 + -0x40) = puVar2;
        puVar10 = puVar10 + 0x20;
      } while (uVar26 != uVar19);
    }
    puVar3 = param_3 + uVar19 * 0xe;
    puVar5 = (undefined4 *)(puVar1 + (param_2 + uVar19) * 4);
    do {
      uVar19 = uVar19 + 1;
      *puVar5 = puVar3;
      puVar3 = puVar3 + 0xe;
      puVar5 = puVar5 + 1;
    } while (uVar19 < param_4);
  }
  local_1218 = param_5 + 0xc;
  local_11f8 = 0;
  *(undefined4 *)(puVar9 + iVar13 * 4) = 0;
  local_1214 = piVar16 + 7;
  local_11f4 = piVar18 + -1;
  local_1200 = piVar17;
  do {
    iVar25 = *(int *)(local_1218 + -0xc);
    local_121c = *(uint *)(local_1218 + -8);
    HintPreloadData(local_1218);
    if (iVar25 < 0) {
      local_1214[-6] = 0;
      local_1214[-7] = iVar13;
      *local_1200 = 0;
      if (param_4 != 0) goto LAB_0027ddb0;
LAB_0027e016:
      uVar19 = param_4;
LAB_0027dde4:
      local_11a8 = 0x2f;
      local_1170 = local_1168;
      local_1170 = (int *)std::__cxx11::string::_M_create((uint *)&local_1170,(uint)&local_11a8);
      local_1168[0] = local_11a8;
      piVar4 = (int *)"i1 >= 0 && j < ndsts && dst[j].depth() == depth";
      piVar7 = local_1170;
      do {
        piVar12 = piVar7;
        iVar25 = piVar4[1];
        iVar20 = piVar4[2];
        iVar11 = piVar4[3];
        *piVar12 = *piVar4;
        piVar12[1] = iVar25;
        piVar12[2] = iVar20;
        piVar12[3] = iVar11;
        bVar31 = piVar4 != (int *)0x3ef5c0;
        piVar4 = piVar4 + 4;
        piVar7 = piVar12 + 4;
      } while (bVar31);
      local_1120 = local_1118;
      piVar12[4] = 0x68747065;
      piVar12[5] = 0x3d202928;
      piVar12[6] = 0x6564203d;
      *(undefined2 *)(piVar12 + 7) = 0x7470;
      *(char *)((int)piVar12 + 0x1e) = 'h';
      local_116c = local_11a8;
      *(char *)((int)local_1170 + local_11a8) = '\0';
      builtin_strncpy(local_1118,"mixChannels",0xc);
      local_1158 = local_1150;
      local_111c = 0xb;
      iStack_11a4 = 0x62;
      local_1158 = (int *)std::__cxx11::string::_M_create((uint *)&local_1158,(uint)&iStack_11a4);
      local_1150[0] = iStack_11a4;
      memcpy(local_1158,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
             ,0x62);
      local_1154 = iStack_11a4;
      *(undefined1 *)((int)local_1158 + iStack_11a4) = 0;
      FUN_002bfcc8(&local_10b4,0xffffff29,&local_1170,&local_1120,&local_1158,500);
      FUN_002c01e0(&local_10b4);
      FUN_002bfaa0(&local_10b4);
      if (local_1158 != local_1150) {
        operator_delete(local_1158);
      }
      if (local_1120 != local_1118) {
        operator_delete(local_1120);
      }
      if (local_1170 != local_1168) {
        operator_delete(local_1170);
      }
    }
    else {
      if (param_2 == 0) {
        uVar19 = 0;
LAB_0027dc24:
        local_11b0 = 0x24;
        local_11a0 = local_1198;
        local_11a0 = (int *)std::__cxx11::string::_M_create((uint *)&local_11a0,(uint)&local_11b0);
        local_1198[0] = local_11b0;
        piVar4 = (int *)"j < nsrcs && src[j].depth() == depth";
        piVar7 = local_11a0;
        do {
          piVar12 = piVar7 + 4;
          iVar20 = piVar4[1];
          iVar11 = piVar4[2];
          iVar21 = piVar4[3];
          *piVar7 = *piVar4;
          piVar7[1] = iVar20;
          piVar7[2] = iVar11;
          piVar7[3] = iVar21;
          bVar31 = piVar4 != (int *)0x3ef598;
          piVar4 = piVar4 + 4;
          piVar7 = piVar12;
        } while (bVar31);
        local_10b4 = local_10ac;
        *piVar12 = 0x68747065;
        local_119c = local_11b0;
        *(char *)((int)local_11a0 + local_11b0) = '\0';
        local_10ac[0] = 'm';
        local_10ac[1] = 'i';
        local_10ac[2] = 'x';
        local_10ac[3] = 'C';
        acStack_10a8[0] = 'h';
        acStack_10a8[1] = 'a';
        acStack_10a8[2] = 'n';
        acStack_10a8[3] = 'n';
        local_1188 = local_1180;
        uStack_10a4 = 0x6c65;
        local_10a2 = 0x73;
        local_10a1 = 0;
        local_10b0 = 0xb;
        iStack_11ac = 0x62;
        local_1188 = (int *)std::__cxx11::string::_M_create((uint *)&local_1188,(uint)&iStack_11ac);
        local_1180[0] = iStack_11ac;
        memcpy(local_1188,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/convert.cpp"
               ,0x62);
        local_1184 = iStack_11ac;
        *(undefined1 *)((int)local_1188 + iStack_11ac) = 0;
        FUN_002bfcc8(&local_1120,0xffffff29,&local_11a0,&local_10b4,&local_1188,0x1e7);
        FUN_002c01e0(&local_1120);
        FUN_002bfaa0(&local_1120);
        if (local_1188 != local_1180) {
          operator_delete(local_1188);
        }
        if (local_10b4 != local_10ac) {
          operator_delete(local_10b4);
        }
        if (local_11a0 != local_1198) {
          operator_delete(local_11a0);
        }
        puVar3 = param_1 + uVar19 * 0xe;
      }
      else {
        uVar26 = *param_1;
        iVar20 = ((uVar26 & 0xfff) >> 3) + 1;
        puVar3 = param_1;
        if (iVar25 < iVar20) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0;
          do {
            puVar3 = puVar3 + 0xe;
            uVar19 = uVar19 + 1;
            iVar25 = iVar25 - iVar20;
            if (param_2 == uVar19) goto LAB_0027dc24;
            uVar26 = *puVar3;
            iVar20 = ((uVar26 & 0xfff) >> 3) + 1;
          } while (iVar20 <= iVar25);
        }
        if ((uVar26 & 7) != uVar8) goto LAB_0027dc24;
      }
      local_1214[-7] = uVar19;
      local_1214[-6] = uVar30 * iVar25;
      *local_1200 = ((*puVar3 & 0xfff) >> 3) + 1;
      if (param_4 == 0) goto LAB_0027e016;
LAB_0027ddb0:
      iVar25 = ((*param_3 & 0xfff) >> 3) + 1;
      if ((int)local_121c < iVar25) {
        uVar19 = 0;
      }
      else {
        uVar19 = 0;
        puVar3 = param_3;
        do {
          uVar19 = uVar19 + 1;
          local_121c = local_121c - iVar25;
          if (param_4 == uVar19) {
            goto LAB_0027dde4;
          }
          puVar3 = puVar3 + 0xe;
          iVar25 = ((*puVar3 & 0xfff) >> 3) + 1;
        } while (iVar25 <= (int)local_121c);
      }
      uVar26 = ~local_121c >> 0x1f;
      if (param_4 <= uVar19) {
        uVar26 = 0;
      }
      if ((uVar26 == 0) || (uVar8 != (param_3[uVar19 * 0xe] & 7))) goto LAB_0027dde4;
    }
    HintPreloadData(local_1214);
    local_1214[-5] = uVar19 + param_2;
    uVar26 = local_11f8 + 1;
    local_1214[-4] = uVar30 * local_121c;
    local_1214 = local_1214 + 4;
    local_11f4 = local_11f4 + 1;
    *local_11f4 = ((param_3[uVar19 * 0xe] & 0xfff) >> 3) + 1;
    local_1218 = local_1218 + 8;
    local_1200 = local_1200 + 1;
    if (param_6 == uVar26) {
      FUN_0028abf0(apuStack_1140,puVar1,puVar9,iVar13);
      iVar25 = __aeabi_uidiv(uVar30 + 0x3ff,uVar30);
      uVar19 = (local_11f8 - 8 & 0xfffffff8) + 8;
      pcVar6 = (code *)(&PTR_FUN_0026ff28_1_004633fc)[uVar8];
      uVar8 = (local_11f8 - 2 & 0xfffffffe) + 2;
      iVar13 = local_112c;
      if (iVar25 <= local_112c) {
        iVar13 = iVar25;
      }
      local_1200 = (int *)0x0;
      while (local_1200 < local_1130) {
        if (uVar26 < 3) {
          uVar27 = 0;
        }
        else {
          uVar27 = 0;
          piVar4 = piVar15;
          piVar7 = piVar16;
          piVar12 = piVar14;
          do {
            uVar27 = uVar27 + 2;
            iVar25 = piVar7[2];
            iVar11 = piVar7[3];
            HintPreloadData(piVar7 + 0x23);
            iVar20 = piVar7[4];
            *piVar12 = piVar7[1] + *(int *)(puVar9 + *piVar7 * 4);
            iVar21 = piVar7[5];
            *piVar4 = *(int *)(puVar9 + iVar25 * 4) + iVar11;
            iVar25 = piVar7[6];
            iVar11 = piVar7[7];
            piVar12[1] = *(int *)(puVar9 + iVar20 * 4) + iVar21;
            piVar4[1] = *(int *)(puVar9 + iVar25 * 4) + iVar11;
            piVar4 = piVar4 + 2;
            piVar7 = piVar7 + 8;
            piVar12 = piVar12 + 2;
          } while (uVar27 != uVar8);
          uVar27 = uVar8;
        }
        piVar4 = piVar16 + uVar27 * 4;
        piVar7 = piVar15 + uVar27;
        piVar12 = piVar14 + uVar27;
        do {
          uVar27 = uVar27 + 1;
          iVar25 = piVar4[2];
          iVar20 = piVar4[3];
          *piVar12 = *(int *)(puVar9 + *piVar4 * 4) + piVar4[1];
          *piVar7 = *(int *)(puVar9 + iVar25 * 4) + iVar20;
          piVar4 = piVar4 + 4;
          piVar7 = piVar7 + 1;
          piVar12 = piVar12 + 1;
        } while (uVar27 < uVar26);
        if (0 < local_112c) {
          iVar25 = local_112c;
          local_1218 = iVar13;
          while( true ) {
            iVar20 = iVar25;
            if (iVar13 <= iVar25) {
              iVar20 = iVar13;
            }
            (*pcVar6)(piVar14,piVar17,piVar15,piVar18,iVar20,uVar26);
            if (local_112c <= local_1218) break;
            if (uVar26 < 9) {
              uVar27 = 0;
            }
            else {
              uVar27 = 0;
              piVar4 = piVar17 + 10;
              piVar7 = piVar18 + 10;
              piVar12 = piVar14 + 10;
              piVar22 = piVar15 + 10;
              do {
                uVar27 = uVar27 + 8;
                iVar21 = piVar4[-9];
                HintPreloadData(piVar4);
                iVar20 = piVar7[-10];
                HintPreloadData(piVar7);
                HintPreloadData(piVar22);
                HintPreloadData(piVar12);
                iVar11 = piVar7[-9];
                piVar12[-10] = uVar30 * piVar4[-10] * iVar13 + piVar12[-10];
                iVar29 = piVar4[-8];
                piVar22[-10] = uVar30 * iVar20 * iVar13 + piVar22[-10];
                iVar20 = piVar7[-8];
                piVar12[-9] = uVar30 * iVar21 * iVar13 + piVar12[-9];
                iVar28 = piVar4[-7];
                piVar22[-9] = uVar30 * iVar11 * iVar13 + piVar22[-9];
                iVar11 = piVar7[-7];
                iVar21 = piVar4[-6];
                piVar12[-8] = uVar30 * iVar29 * iVar13 + piVar12[-8];
                iVar29 = piVar7[-6];
                piVar22[-8] = uVar30 * iVar20 * iVar13 + piVar22[-8];
                piVar12[-7] = uVar30 * iVar28 * iVar13 + piVar12[-7];
                piVar22[-7] = uVar30 * iVar11 * iVar13 + piVar22[-7];
                piVar12[-6] = uVar30 * iVar21 * iVar13 + piVar12[-6];
                iVar21 = piVar4[-5];
                iVar20 = piVar7[-5];
                piVar22[-6] = uVar30 * iVar29 * iVar13 + piVar22[-6];
                iVar11 = piVar4[-4];
                iVar29 = piVar7[-4];
                piVar12[-5] = uVar30 * iVar21 * iVar13 + piVar12[-5];
                iVar21 = piVar4[-3];
                iVar28 = piVar7[-3];
                piVar22[-5] = uVar30 * iVar20 * iVar13 + piVar22[-5];
                piVar12[-4] = uVar30 * iVar11 * iVar13 + piVar12[-4];
                piVar22[-4] = uVar30 * iVar29 * iVar13 + piVar22[-4];
                piVar12[-3] = uVar30 * iVar21 * iVar13 + piVar12[-3];
                piVar22[-3] = uVar30 * iVar28 * iVar13 + piVar22[-3];
                piVar4 = piVar4 + 8;
                piVar7 = piVar7 + 8;
                piVar12 = piVar12 + 8;
                piVar22 = piVar22 + 8;
              } while (uVar27 != uVar19);
              uVar27 = uVar19;
            }
            piVar4 = piVar15 + uVar27;
            piVar7 = piVar14 + uVar27;
            piVar12 = piVar18 + uVar27;
            piVar22 = piVar17 + uVar27;
            do {
              uVar27 = uVar27 + 1;
              iVar20 = *piVar12;
              *piVar7 = uVar30 * *piVar22 * iVar13 + *piVar7;
              *piVar4 = uVar30 * iVar20 * iVar13 + *piVar4;
              piVar4 = piVar4 + 1;
              piVar7 = piVar7 + 1;
              piVar12 = piVar12 + 1;
              piVar22 = piVar22 + 1;
            } while (uVar27 < uVar26);
            local_1218 = local_1218 + iVar13;
            iVar25 = iVar25 - iVar13;
          }
        }
        local_1200 = (int *)((int)local_1200 + 1);
        FUN_00282c00(apuStack_1140);
      }
      if (local_1048 == (undefined1 *)0x0 || local_1048 == auStack_1040) {
        return;
      }
      operator_delete__(local_1048);
      return;
    }
    local_11f8 = uVar26;
  } while( true );
}

