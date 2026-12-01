// rea decompile_all
// name: FUN_003582f0
// address: 0x3582f0
// body: available
// range: 0x3582f0-0x358faf inclusive
// range: 0x358fbc-0x359add inclusive
// range: 0x359b14-0x359b45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int ***** FUN_003582f0(int *****param_1)

{
  code *pcVar1;
  byte bVar2;
  int *****pppppiVar3;
  int *****pppppiVar4;
  uint uVar5;
  uint uVar6;
  int ******ppppppiVar7;
  int ****ppppiVar8;
  int *****pppppiVar9;
  int ****ppppiVar10;
  int ****ppppiVar11;
  uint uVar12;
  int iVar13;
  int ****ppppiVar14;
  int ****ppppiVar15;
  int ***pppiVar16;
  int ***pppiVar17;
  int iVar18;
  int iVar19;
  int ****ppppiVar20;
  int ******ppppppiVar21;
  int ****ppppiVar22;
  int ******ppppppiVar23;
  int ****ppppiVar24;
  char *pcVar25;
  byte *pbVar26;
  int ****ppppiVar27;
  int ******ppppppiVar28;
  uint uVar29;
  uint uVar30;
  int ****ppppiVar31;
  int iVar32;
  char *pcVar33;
  byte *pbVar34;
  char *pcVar35;
  int iVar36;
  byte *pbVar37;
  int ****ppppiVar38;
  bool bVar39;
  int *****local_19c;
  int ******local_198;
  int *****local_194;
  int ******local_184;
  int ******local_180;
  int *****local_17c;
  int *****local_178;
  int *****local_170;
  int *****local_16c;
  byte local_168;
  int *******local_164;
  int *****local_15c;
  int ****local_154;
  uint local_150;
  int *****local_148;
  uint local_144;
  uint local_138;
  int ****local_134;
  int ****local_130;
  int *****local_ec;
  int ******local_e8;
  int ******local_e4;
  int *****local_e0;
  int ******local_dc;
  int *****local_d8;
  int *****local_d4 [4];
  int ******local_c4;
  int *****local_c0;
  int *****local_bc [4];
  int ******local_ac;
  int ******local_a8;
  int ******local_a4;
  int ******local_a0;
  int ******local_98;
  int *****local_94;
  int ****local_90;
  int local_8c;
  uint local_88;
  undefined4 local_84;
  int local_80;
  int ****local_7c;
  uint local_78;
  undefined4 local_74;
  int ****ppppiStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined4 local_64;
  int iStack_60;
  int ****ppppiStack_5c;
  uint uStack_58;
  uint auStack_54 [12];
  
  if (param_1 == (int *****)0x0) {
    local_ec = (int *****)0x11;
    local_d4[0] = (int *****)((uint)local_d4[0] & 0xffffff00);
    local_dc = local_d4;
    local_d8 = param_1;
    local_c4 = local_bc;
    local_c4 = (int ******)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_ec);
    local_bc[0] = local_ec;
    *local_c4 = (int *****)0x69467663;
    local_c4[2] = (int *****)0x6f437478;
    *(char *)(local_c4 + 4) = 'r';
    local_c4[1] = (int *****)0x654e646e;
    local_c4[3] = (int *****)0x756f746e;
    local_c0 = local_ec;
    *(undefined1 *)((int)local_c4 + (int)local_ec) = 0;
    local_e4 = (int ******)0x66;
    local_ac = (int ******)&local_a4;
    local_ac = (int ******)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e4);
    local_a4 = local_e4;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_a8 = local_e4;
    *(undefined1 *)((int)local_ac + (int)local_e4) = 0;
    FUN_002bfcc8(&local_94,0xffffffe5,&local_dc,&local_c4,&local_ac,0x3e2);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if ((int *******)local_ac != &local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  if ((int)param_1[0xc] < 0) {
    local_94 = (int *****)0x16;
    local_dc = local_d4;
    local_dc = (int ******)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_94);
    local_d4[0] = local_94;
    *local_dc = (int *****)0x6e616373;
    local_dc[1] = (int *****)0x2d72656e;
    local_dc[2] = (int *****)0x676d693e;
    local_dc[4] = (int *****)0x3d3e2070;
    local_dc[3] = (int *****)0x6574735f;
    *(undefined2 *)(local_dc + 5) = 0x3020;
    local_d8 = local_94;
    *(undefined1 *)((int)local_dc + (int)local_94) = 0;
    local_ec = (int *****)0x11;
    local_c4 = local_bc;
    local_c4 = (int ******)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_ec);
    local_bc[0] = local_ec;
    *local_c4 = (int *****)0x69467663;
    local_c4[2] = (int *****)0x6f437478;
    *(char *)(local_c4 + 4) = 'r';
    local_c4[1] = (int *****)0x654e646e;
    local_c4[3] = (int *****)0x756f746e;
    local_c0 = local_ec;
    *(undefined1 *)((int)local_c4 + (int)local_ec) = 0;
    local_e4 = (int ******)0x66;
    local_ac = (int ******)&local_a4;
    local_ac = (int ******)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e4);
    local_a4 = local_e4;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_a8 = local_e4;
    *(undefined1 *)((int)local_ac + (int)local_e4) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x3e3);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if ((int *******)local_ac != &local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
  }
  ppppiVar22 = param_1[0x16];
  if (ppppiVar22 != (int ****)0x0) {
    if (param_1[0x3e] != (int ****)0x0) {
      FUN_002da154(param_1[1],&local_94);
      if ((local_94 == (int *****)param_1[8]) && (local_90 == param_1[9])) {
        FUN_002da288(param_1[1],param_1 + 6);
      }
      param_1[0x3e] = (int ****)0x0;
    }
    if (ppppiVar22[3] != (int ***)0x0) {
      FUN_002dd79c(ppppiVar22[3],ppppiVar22[2][3],param_1 + 0x2d);
    }
    param_1[0x16] = (int ****)0x0;
  }
  local_154 = param_1[0xb];
  local_17c = (int *****)param_1[0x11];
  ppppiVar14 = param_1[0xc];
  ppppiVar15 = param_1[0x3d];
  ppppiVar22 = param_1[10];
  ppppiVar38 = param_1[0xd];
  pppiVar16 = (int ***)(int)*(char *)((int)local_154 + (int)local_17c + -1);
  ppppiVar8 = (int ****)((uint)ppppiVar14 >> 2);
  local_148 = (int *****)param_1[0x12];
  pppppiVar9 = (int *****)param_1[0xe];
  local_19c = (int *****)param_1[0x13];
  local_134 = param_1[0x15];
  local_16c = (int *****)param_1[0x14];
  if (ppppiVar15 == (int ****)0x4) {
    local_138 = 0xc0000000;
    local_144 = 0x3fffffff;
    local_150 = 0xc0000000;
    pppiVar16 = local_154[(int)local_17c + 0x3fffffff];
  }
  else {
    local_138 = 0xfffffffe;
    local_150 = 0xfffffffe;
    local_144 = 1;
  }
  if ((int)local_148 < (int)pppppiVar9) {
    ppppiVar10 = ppppiVar22;
    if (ppppiVar15 != (int ****)0x4) {
      ppppiVar10 = (int ****)0x0;
    }
    do {
      ppppiVar11 = local_154;
      if (ppppiVar15 != (int ****)0x4) {
        ppppiVar11 = (int ****)0x0;
      }
      if ((int)local_17c < (int)ppppiVar38) {
        pppiVar17 = pppiVar16;
        if (ppppiVar11 == (int ****)0x0) goto LAB_0035847c;
LAB_003583e0:
        ppppiVar27 = ppppiVar11 + (int)local_17c;
        pppiVar17 = pppiVar16;
        while( true ) {
          pppiVar16 = *ppppiVar27;
          if ((pppiVar16 != pppiVar17) && ((((uint)pppiVar16 ^ (uint)pppiVar17) & local_144) != 0))
          break;
          local_17c = (int *****)((int)local_17c + 1);
          ppppiVar27 = ppppiVar27 + 1;
          pppiVar17 = pppiVar16;
          if ((int)ppppiVar38 <= (int)local_17c) goto LAB_003583f8;
        }
        if ((int)local_17c < (int)ppppiVar38) {
          uVar5 = local_150 & (uint)pppiVar17;
          if ((pppiVar17 == (int ***)0x0 || uVar5 != 0) && (((uint)pppiVar16 & local_150) == 0))
          goto LAB_00358cd0;
          pppppiVar3 = local_19c;
          if ((((uint)pppiVar17 | (uint)pppiVar16) & local_138) != 0) goto LAB_00358460;
LAB_00358454:
          if (uVar5 != 0) {
            local_19c = (int *****)((int)local_17c + -1);
          }
          pppppiVar3 = local_19c;
          if (ppppiVar15 != (int ****)0x0) {
            pppppiVar4 = (int *****)((int)local_17c + -1);
            local_180 = (int ******)0x1;
            if ((int)ppppiVar15 < 2) {
              local_15c = (int *****)0x1;
              goto LAB_00358cea;
            }
            local_15c = (int *****)0x1;
            goto joined_r0x003584dc;
          }
LAB_00358460:
          local_19c = pppppiVar3;
LAB_00358462:
          while( true ) {
            if (((uint)pppiVar16 & 0xfffffffe) != 0) {
              local_19c = local_17c;
            }
            local_17c = (int *****)((int)local_17c + 1);
            if ((int)ppppiVar38 <= (int)local_17c) goto LAB_003583f8;
            pppiVar17 = pppiVar16;
            if (ppppiVar11 != (int ****)0x0) goto LAB_003583e0;
LAB_0035847c:
            pcVar35 = (char *)((int)local_154 + (int)local_17c);
            while( true ) {
              pppiVar16 = (int ***)(int)*pcVar35;
              if (pppiVar17 != pppiVar16) break;
              local_17c = (int *****)((int)local_17c + 1);
              pcVar35 = pcVar35 + 1;
              if ((int)ppppiVar38 <= (int)local_17c) goto LAB_003583f8;
            }
            if ((int)ppppiVar38 <= (int)local_17c) goto LAB_003583f8;
            if (pppiVar16 == (int ***)0x1 && pppiVar17 == (int ***)0x0) break;
            if (pppiVar16 == (int ***)0x0 && 0 < (int)pppiVar17) {
              uVar5 = (uint)pppiVar17 & local_150;
              pppiVar16 = (int ***)0x0;
              goto LAB_00358454;
            }
          }
          pppiVar16 = (int ***)0x1;
LAB_00358cd0:
          pppppiVar4 = local_17c;
          pppppiVar3 = local_19c;
          if (ppppiVar15 == (int ****)0x0) {
            if ('\0' < *(char *)((int)ppppiVar22 + (int)local_19c + (int)local_16c * (int)ppppiVar14
                                )) goto LAB_00358460;
            local_180 = (int ******)0x0;
            local_15c = (int *****)0x0;
LAB_00358cea:
            local_178 = param_1 + 0x22;
            local_19c = pppppiVar4;
          }
          else {
            if (((int)ppppiVar15 < 3) || (ppppiVar15 == (int ****)0x4)) {
              local_180 = (int ******)0x0;
              local_15c = (int *****)0x0;
              goto LAB_00358cea;
            }
            local_180 = (int ******)0x0;
            local_15c = (int *****)0x0;
            pppppiVar4 = local_17c;
joined_r0x003584dc:
            local_19c = pppppiVar4;
            if ((int)pppppiVar3 < 1) {
              pppppiVar4 = local_19c;
              goto LAB_00358cea;
            }
            if (ppppiVar10 == (int ****)0x0) {
              pppiVar17 = (int ***)(uint)*(byte *)((int)ppppiVar22 + (int)pppppiVar3 +
                                                  (int)local_16c * (int)ppppiVar14);
            }
            else {
              pppiVar17 = ppppiVar10[(int)((int)pppppiVar3 + (int)local_16c * (int)ppppiVar8)];
            }
            pppppiVar4 = (int *****)param_1[((uint)pppiVar17 & 0x7f) + 0x45];
            if (pppppiVar4 == (int *****)0x0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x358f88);
              (*pcVar1)();
            }
            ppppiVar27 = (int ****)(1 - (int)ppppiVar14);
            iVar18 = -(int)ppppiVar14;
            local_178 = (int *****)0x0;
            uVar5 = ~(uint)ppppiVar14;
            iVar36 = (int)ppppiVar14 + -1;
            do {
              if (((int ****)((int)pppppiVar3 - (int)pppppiVar4[4]) < pppppiVar4[6]) &&
                 ((int ****)((int)local_16c - (int)pppppiVar4[5]) < pppppiVar4[7])) {
                if (local_178 != (int *****)0x0) {
                  if (ppppiVar10 == (int ****)0x0) {
                    local_194 = (int *****)local_178[10];
                    uStack_58 = (int)ppppiVar14 + 1;
                    local_7c = ppppiVar14;
                    local_78 = uStack_58;
                    local_8c = iVar18;
                    local_94 = (int *****)((int)&ppppiRam00000000 + 1);
                    if (local_194 != (int *****)0x0) {
                      uVar30 = 0;
                    }
                    else {
                      uVar30 = 4;
                    }
                    local_88 = uVar5;
                    uVar12 = uStack_58;
                    if (local_194 == (int *****)0x0) {
                      uVar12 = uVar5;
                    }
                    uVar6 = uVar30 - 1;
                    local_90 = ppppiVar27;
                    local_84 = 0xffffffff;
                    local_80 = iVar36;
                    iVar32 = (int)((int)ppppiVar14 * (int)local_178[9] + (int)local_178[8]) +
                             (int)ppppiVar22;
                    local_74 = 1;
                    local_64 = 0xffffffff;
                    while( true ) {
                      uVar6 = uVar6 & 7;
                      ppppiStack_70 = ppppiVar27;
                      iStack_6c = iVar18;
                      uStack_68 = uVar5;
                      iStack_60 = iVar36;
                      if (*(char *)(iVar32 + uVar12) != '\0') break;
                      if (uVar6 == uVar30) goto LAB_00359874;
                      uVar6 = uVar6 - 1;
                      uVar12 = auStack_54[(uVar6 & 7) - 0x10];
                    }
                    if (uVar6 != uVar30) {
                      iVar13 = iVar32;
                      do {
                        uVar30 = uVar6 + 1;
                        iVar19 = auStack_54[uVar6 - 0xf] + iVar13;
                        if (*(char *)(iVar13 + auStack_54[uVar6 - 0xf]) == '\0') {
                          iVar19 = auStack_54[uVar6 - 0xe] + iVar13;
                          if (*(char *)(iVar13 + auStack_54[uVar6 - 0xe]) == '\0') {
                            uVar30 = uVar6 + 3;
                            iVar19 = auStack_54[uVar6 - 0xd] + iVar13;
                            uVar29 = uVar6 + 2;
                            if (*(char *)(iVar13 + auStack_54[uVar6 - 0xd]) == '\0') {
                              iVar19 = auStack_54[uVar6 - 0xc] + iVar13;
                              if (*(char *)(iVar13 + auStack_54[uVar6 - 0xc]) == '\0') {
                                uVar30 = uVar6 + 5;
                                iVar19 = auStack_54[uVar6 - 0xb] + iVar13;
                                uVar29 = uVar6 + 4;
                                if (*(char *)(iVar13 + auStack_54[uVar6 - 0xb]) != '\0')
                                goto LAB_00358f44;
                                iVar19 = auStack_54[uVar6 - 10] + iVar13;
                                if (*(char *)(iVar13 + auStack_54[uVar6 - 10]) == '\0') {
                                  uVar30 = uVar6 + 7;
                                  iVar19 = auStack_54[uVar6 - 9] + iVar13;
                                  uVar29 = uVar6 + 6;
                                  if (*(char *)(iVar13 + auStack_54[uVar6 - 9]) != '\0')
                                  goto LAB_00358f44;
                                  iVar19 = auStack_54[uVar6 - 8] + iVar13;
                                  if (*(char *)(iVar13 + auStack_54[uVar6 - 8]) == '\0') {
                                    uVar30 = uVar6 + 9;
                                    iVar19 = auStack_54[uVar6 - 7] + iVar13;
                                    uVar29 = uVar6 + 8;
                                    if (*(char *)(iVar13 + auStack_54[uVar6 - 7]) != '\0')
                                    goto LAB_00358f44;
                                    iVar19 = auStack_54[uVar6 - 6] + iVar13;
                                    if (*(char *)(iVar13 + auStack_54[uVar6 - 6]) == '\0') {
                                      uVar30 = uVar6 + 0xb;
                                      iVar19 = auStack_54[uVar6 - 5] + iVar13;
                                      uVar29 = uVar6 + 10;
                                      if (*(char *)(iVar13 + auStack_54[uVar6 - 5]) != '\0')
                                      goto LAB_00358f44;
                                      iVar19 = auStack_54[uVar6 - 4] + iVar13;
                                      if (*(char *)(iVar13 + auStack_54[uVar6 - 4]) == '\0') {
                                        uVar30 = uVar6 + 0xd;
                                        iVar19 = auStack_54[uVar6 - 3] + iVar13;
                                        uVar29 = uVar6 + 0xc;
                                        if (*(char *)(iVar13 + auStack_54[uVar6 - 3]) != '\0')
                                        goto LAB_00358f44;
                                        iVar19 = auStack_54[uVar6 - 2] + iVar13;
                                        if (*(char *)(iVar13 + auStack_54[uVar6 - 2]) == '\0') {
                                          uVar30 = uVar6 + 0xf;
                                          iVar19 = auStack_54[uVar6 - 1] + iVar13;
                                          uVar29 = uVar6 + 0xe;
                                          if (*(char *)(iVar13 + auStack_54[uVar6 - 1]) != '\0')
                                          goto LAB_00358f44;
                                          iVar19 = auStack_54[uVar6] + iVar13;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
LAB_00358f44:
                              uVar30 = uVar29;
                            }
                          }
                        }
                        else {
                          uVar30 = uVar6;
                        }
                        ppppiStack_5c = ppppiVar14;
                        if ((int)local_154 + (int)pppppiVar3 == iVar13) goto LAB_0035882c;
                        if (iVar32 == iVar19 && uVar12 + iVar32 == iVar13) goto LAB_00358856;
                        uVar6 = uVar30 + 5 & 7;
                        iVar13 = iVar19;
                      } while( true );
                    }
LAB_00359874:
                    ppppiStack_5c = ppppiVar14;
                    if (iVar32 == (int)local_154 + (int)pppppiVar3) {
LAB_0035882c:
                      local_64 = 0xffffffff;
                      local_74 = 1;
                      local_84 = 0xffffffff;
                      local_94 = (int *****)((int)&ppppiRam00000000 + 1);
                      local_90 = ppppiStack_70;
                      local_8c = iStack_6c;
                      local_88 = uStack_68;
                      local_80 = iStack_60;
                      local_7c = ppppiStack_5c;
                      local_78 = uStack_58;
                      goto joined_r0x00358840;
                    }
                  }
                  else {
                    local_80 = (int)ppppiVar8 + -1;
                    local_8c = -(int)ppppiVar8;
                    local_90 = (int ****)(1 - (int)ppppiVar8);
                    ppppiVar20 = (int ****)((int)local_178[9] * (int)ppppiVar8 + (int)local_178[8]);
                    local_194 = (int *****)local_178[10];
                    local_88 = ~(uint)ppppiVar8;
                    uStack_58 = (int)ppppiVar8 + 1;
                    ppppiVar31 = ppppiVar10 + (int)ppppiVar20;
                    if (local_194 != (int *****)0x0) {
                      uVar30 = 0;
                    }
                    else {
                      uVar30 = 4;
                    }
                    local_7c = ppppiVar8;
                    local_94 = (int *****)((int)&ppppiRam00000000 + 1);
                    uVar6 = (uint)ppppiVar10[(int)ppppiVar20] & 0x3fffffff;
                    local_78 = uStack_58;
                    uVar12 = uStack_58;
                    if (local_194 == (int *****)0x0) {
                      uVar12 = local_88;
                    }
                    local_84 = 0xffffffff;
                    uVar29 = uVar30 - 1;
                    local_74 = 1;
                    local_64 = 0xffffffff;
                    while( true ) {
                      uVar29 = uVar29 & 7;
                      ppppiStack_70 = local_90;
                      iStack_6c = local_8c;
                      uStack_68 = local_88;
                      iStack_60 = local_80;
                      if (uVar6 == ((uint)ppppiVar31[uVar12] & 0x3fffffff)) break;
                      if (uVar29 == uVar30) goto LAB_00358852;
                      uVar29 = uVar29 - 1;
                      uVar12 = auStack_54[(uVar29 & 7) - 0x10];
                    }
                    if (uVar29 == uVar30) {
LAB_00358852:
                      ppppiStack_5c = ppppiVar8;
                      if (ppppiVar31 == ppppiVar11 + (int)pppppiVar3) goto LAB_0035882c;
                    }
                    else {
                      ppppiVar20 = ppppiVar31;
                      while( true ) {
                        ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 0xf];
                        uVar30 = uVar29;
                        if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 0xf]] & 0x3fffffff)) {
                          ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 0xe];
                          uVar30 = uVar29 + 1;
                          if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 0xe]] & 0x3fffffff)) {
                            ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 0xd];
                            uVar30 = uVar29 + 2;
                            if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 0xd]] & 0x3fffffff))
                            {
                              ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 0xc];
                              uVar30 = uVar29 + 3;
                              if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 0xc]] & 0x3fffffff)
                                 ) {
                                ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 0xb];
                                uVar30 = uVar29 + 4;
                                if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 0xb]] &
                                             0x3fffffff)) {
                                  ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 10];
                                  uVar30 = uVar29 + 5;
                                  if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 10]] &
                                               0x3fffffff)) {
                                    ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 9];
                                    uVar30 = uVar29 + 6;
                                    if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 9]] &
                                                 0x3fffffff)) {
                                      ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 8];
                                      uVar30 = uVar29 + 7;
                                      if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 8]] &
                                                   0x3fffffff)) {
                                        ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 7];
                                        uVar30 = uVar29 + 8;
                                        if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 7]] &
                                                     0x3fffffff)) {
                                          ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 6];
                                          uVar30 = uVar29 + 9;
                                          if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 6]] &
                                                       0x3fffffff)) {
                                            ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 5];
                                            uVar30 = uVar29 + 10;
                                            if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 5]] &
                                                         0x3fffffff)) {
                                              ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 4];
                                              uVar30 = uVar29 + 0xb;
                                              if (uVar6 != ((uint)ppppiVar20[auStack_54[uVar29 - 4]]
                                                           & 0x3fffffff)) {
                                                ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 3];
                                                uVar30 = uVar29 + 0xc;
                                                if (uVar6 != ((uint)ppppiVar20
                                                                    [auStack_54[uVar29 - 3]] &
                                                             0x3fffffff)) {
                                                  ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 2];
                                                  uVar30 = uVar29 + 0xd;
                                                  if (uVar6 != ((uint)ppppiVar20
                                                                      [auStack_54[uVar29 - 2]] &
                                                               0x3fffffff)) {
                                                    ppppiVar24 = ppppiVar20 + auStack_54[uVar29 - 1]
                                                    ;
                                                    uVar30 = uVar29 + 0xe;
                                                    if (uVar6 != ((uint)ppppiVar20
                                                                        [auStack_54[uVar29 - 1]] &
                                                                 0x3fffffff)) {
                                                      ppppiVar24 = ppppiVar20 + auStack_54[uVar29];
                                                      uVar30 = uVar29 + 0xf;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        ppppiStack_5c = ppppiVar8;
                        if (ppppiVar11 + (int)pppppiVar3 == ppppiVar20) goto LAB_0035882c;
                        if (ppppiVar31 == ppppiVar24 && ppppiVar31 + uVar12 == ppppiVar20) break;
                        uVar29 = uVar30 + 5 & 7;
                        ppppiVar20 = ppppiVar24;
                      }
                    }
                  }
                }
LAB_00358856:
                local_178 = pppppiVar4;
              }
              pppppiVar4 = (int *****)pppppiVar4[1];
            } while (pppppiVar4 != (int *****)0x0);
            local_194 = (int *****)local_178[10];
joined_r0x00358840:
            if ((local_15c == local_194) &&
               (local_178 = (int *****)local_178[2], local_178 == (int *****)0x0)) {
              local_178 = param_1 + 0x22;
            }
            if (local_178[3] == (int ****)0x0) goto LAB_00358460;
          }
          FUN_002da154(param_1[1],param_1 + 6);
          pppppiVar3 = (int *****)FUN_002da9b8(param_1[0x3f],param_1[0x40],param_1[0x41],*param_1);
          *pppppiVar3 = (int ****)((uint)*pppppiVar3 | (int)local_15c << 0xf);
          if ((int)ppppiVar15 < 2) {
            local_94 = (int *****)((int)&ppppiRam00000000 + 1);
            uVar30 = ~(uint)ppppiVar14;
            local_8c = -(int)ppppiVar14;
            local_90 = (int ****)(1 - (int)ppppiVar14);
            local_80 = (int)ppppiVar14 + -1;
            uVar5 = (int)ppppiVar14 + 1;
            local_84 = 0xffffffff;
            pcVar35 = (char *)(((int)local_17c - (int)local_180) + (int)local_154);
            local_74 = 1;
            local_184 = (int ******)(param_1 + 0x17);
            local_64 = 0xffffffff;
            ppppiVar27 = param_1[0x3b];
            local_e8 = (int ******)((int)param_1[0x10] + (int)local_148);
            iVar18 = (int)ppppiVar27 + -1;
            local_ec = (int *****)((int)param_1[0xf] + (int)local_19c);
            local_88 = uVar30;
            local_7c = ppppiVar14;
            local_78 = uVar5;
            ppppiStack_70 = local_90;
            iStack_6c = local_8c;
            uStack_68 = uVar30;
            iStack_60 = local_80;
            ppppiStack_5c = ppppiVar14;
            uStack_58 = uVar5;
            FUN_002dae8c(pppppiVar3,&local_ac);
            if (iVar18 < 0) {
              pppppiVar3[0xe] = (int ****)local_ec;
              pppppiVar3[0xf] = (int ****)local_e8;
            }
            if (((uint)*pppppiVar3 & 0x8000) == 0) {
              ppppppiVar7 = (int ******)&ppppiRam00000004;
              uVar5 = uVar30;
            }
            else {
              ppppppiVar7 = (int ******)0x0;
            }
            uVar30 = (int)ppppppiVar7 - 1;
            while( true ) {
              ppppppiVar23 = (int ******)(uVar30 & 7);
              if (pcVar35[uVar5] != '\0') break;
              if (ppppppiVar23 == ppppppiVar7) goto LAB_003597ee;
              uVar30 = (int)ppppppiVar23 - 1;
              uVar5 = auStack_54[(uVar30 & 7) - 0x10];
            }
            if (ppppppiVar23 != ppppppiVar7) {
              ppppppiVar21 = (int ******)((uint)ppppppiVar23 ^ 4);
              pcVar33 = pcVar35;
              do {
                local_164 = &local_ac;
                ppppppiVar28 = (int ******)((int)ppppppiVar23 + 1);
                pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                  ppppppiVar28 = (int ******)((int)ppppppiVar23 + 2);
                  pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                  if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                    ppppppiVar28 = (int ******)((int)ppppppiVar23 + 3);
                    pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                    if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                      ppppppiVar28 = ppppppiVar23 + 1;
                      pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                      if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                        ppppppiVar28 = (int ******)((int)ppppppiVar23 + 5);
                        pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                        if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                          ppppppiVar28 = (int ******)((int)ppppppiVar23 + 6);
                          pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                          if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                            ppppppiVar28 = (int ******)((int)ppppppiVar23 + 7);
                            pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                            if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                              ppppppiVar28 = ppppppiVar23 + 2;
                              pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                              if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                                ppppppiVar28 = (int ******)((int)ppppppiVar23 + 9);
                                pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                                if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                                  ppppppiVar28 = (int ******)((int)ppppppiVar23 + 10);
                                  pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                                  if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                                    ppppppiVar28 = (int ******)((int)ppppppiVar23 + 0xb);
                                    pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                                    if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                                      ppppppiVar28 = ppppppiVar23 + 3;
                                      pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                                      if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                                        ppppppiVar28 = (int ******)((int)ppppppiVar23 + 0xd);
                                        pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                                        if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0') {
                                          ppppppiVar28 = (int ******)((int)ppppppiVar23 + 0xe);
                                          pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)];
                                          if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] == '\0')
                                          {
                                            ppppppiVar28 = (int ******)((int)ppppppiVar23 + 0xf);
                                            pcVar25 = pcVar33 + auStack_54[(int)(ppppppiVar28 + -4)]
                                            ;
                                            if (pcVar33[auStack_54[(int)(ppppppiVar28 + -4)]] ==
                                                '\0') {
                                              ppppppiVar28 = ppppppiVar23 + 4;
                                              pcVar25 = pcVar33 + auStack_54
                                                                  [(int)(ppppppiVar28 + -4)];
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                ppppppiVar28 = (int ******)((uint)ppppppiVar28 & 7);
                if ((int ******)((int)ppppppiVar28 + -1) < ppppppiVar23) {
                  *pcVar33 = -0x7e;
                }
                else if (*pcVar33 == '\x01') {
                  *pcVar33 = '\x02';
                }
                if (iVar18 < 0) {
                  if (local_98 <= local_a0) {
                    FUN_002de618(local_164);
                  }
                  *(char *)local_a0 = (char)ppppppiVar28;
                  ppppppiVar7 = (int ******)((int)local_a0 + 1);
                  local_a0 = ppppppiVar7;
                  if (pcVar35 == pcVar25 && pcVar35 + uVar5 == pcVar33) goto LAB_003593c2;
                }
                else {
                  if (ppppppiVar28 != ppppppiVar21 || ppppiVar27 == (int ****)0x1) {
                    if (local_98 <= local_a0) {
                      FUN_002de618(local_164);
                    }
                    *local_a0 = local_ec;
                    local_a0[1] = (int *****)local_e8;
                    local_a0 = local_a0 + 2;
                    ppppppiVar21 = ppppppiVar28;
                  }
                  ppppppiVar7 = (int ******)
                                (*(int *)(&UNK_00410ecc + (int)ppppppiVar28 * 8) + (int)local_e8);
                  local_ec = (int *****)
                             (*(int *)(&DAT_00410ec8 + (int)ppppppiVar28 * 8) + (int)local_ec);
                  local_e8 = ppppppiVar7;
                  if (pcVar35 == pcVar25 && pcVar35 + uVar5 == pcVar33) goto LAB_003593c2;
                }
                ppppppiVar23 = (int ******)((uint)(ppppppiVar28 + 1) & 7);
                pcVar33 = pcVar25;
              } while( true );
            }
LAB_003597ee:
            *pcVar35 = -0x7e;
            if (-1 < iVar18) {
              if (local_98 <= local_a0) {
                FUN_002de618(&local_ac);
              }
              ppppppiVar23 = (int ******)&local_e4;
              *local_a0 = local_ec;
              local_a0[1] = (int *****)local_e8;
              local_a0 = local_a0 + 2;
              ppppppiVar7 = local_e8;
            }
            goto LAB_003593c6;
          }
          local_c4 = (int ******)0x0;
          FUN_002dddb0(param_1[3],0,&local_c4);
          ppppppiVar7 = local_c4;
          local_184 = local_c4;
          if (ppppiVar11 == (int ****)0x0) {
            local_94 = (int *****)((int)&ppppiRam00000000 + 1);
            local_84 = 0xffffffff;
            local_90 = (int ****)(1 - (int)ppppiVar14);
            uVar5 = (int)ppppiVar14 + 1;
            local_80 = (int)ppppiVar14 + -1;
            local_8c = -(int)ppppiVar14;
            uVar12 = ~(uint)ppppiVar14;
            uVar30 = (int)local_134 + 1U & 0x7f;
            if (uVar30 == 0) {
              iVar18 = 3;
            }
            else {
              iVar18 = 0;
            }
            pbVar37 = (byte *)(((int)local_17c - (int)local_180) + (int)local_154);
            local_74 = 1;
            ppppppiVar23 = (int ******)((int)local_19c + (int)param_1[0xf]);
            local_64 = 0xffffffff;
            pppppiVar4 = (int *****)((int)local_148 + (int)param_1[0x10]);
            ppppiVar27 = param_1[0x3b];
            iVar36 = (int)ppppiVar27 + -1;
            local_dc = ppppppiVar23;
            local_d8 = pppppiVar4;
            local_88 = uVar12;
            local_7c = ppppiVar14;
            local_78 = uVar5;
            ppppiStack_70 = local_90;
            iStack_6c = local_8c;
            uStack_68 = uVar12;
            iStack_60 = local_80;
            ppppiStack_5c = ppppiVar14;
            uStack_58 = uVar5;
            FUN_002dae8c(pppppiVar3,&local_ac);
            if (iVar36 < 0) {
              pppppiVar3[0xe] = (int ****)local_dc;
              pppppiVar3[0xf] = (int ****)local_d8;
            }
            if (((uint)*pppppiVar3 & 0x8000) == 0) {
              uVar6 = 4;
              uVar5 = uVar12;
            }
            else {
              uVar6 = 0;
            }
            uVar12 = uVar6 - 1;
            while( true ) {
              uVar12 = uVar12 & 7;
              bVar2 = (byte)local_134;
              local_170 = pppppiVar4;
              local_180 = ppppppiVar23;
              local_198 = ppppppiVar23;
              local_194 = pppppiVar4;
              if (pbVar37[uVar5] != 0) break;
              if (uVar12 == uVar6) goto LAB_0035981c;
              uVar12 = uVar12 - 1;
              uVar5 = auStack_54[(uVar12 & 7) - 0x10];
            }
            if (uVar12 != uVar6) {
              local_168 = bVar2 | 0x80;
              pbVar34 = pbVar37;
              uVar6 = uVar12 ^ 4;
              do {
                local_164 = &local_ac;
                uVar29 = uVar12 + 1;
                pbVar26 = pbVar34 + auStack_54[uVar12 - 0xf];
                if (pbVar34[auStack_54[uVar12 - 0xf]] == 0) {
                  uVar29 = uVar12 + 2;
                  pbVar26 = pbVar34 + auStack_54[uVar12 - 0xe];
                  if (pbVar34[auStack_54[uVar12 - 0xe]] == 0) {
                    uVar29 = uVar12 + 3;
                    pbVar26 = pbVar34 + auStack_54[uVar12 - 0xd];
                    if (pbVar34[auStack_54[uVar12 - 0xd]] == 0) {
                      uVar29 = uVar12 + 4;
                      pbVar26 = pbVar34 + auStack_54[uVar12 - 0xc];
                      if (pbVar34[auStack_54[uVar12 - 0xc]] == 0) {
                        uVar29 = uVar12 + 5;
                        pbVar26 = pbVar34 + auStack_54[uVar12 - 0xb];
                        if (pbVar34[auStack_54[uVar12 - 0xb]] == 0) {
                          uVar29 = uVar12 + 6;
                          pbVar26 = pbVar34 + auStack_54[uVar12 - 10];
                          if (pbVar34[auStack_54[uVar12 - 10]] == 0) {
                            uVar29 = uVar12 + 7;
                            pbVar26 = pbVar34 + auStack_54[uVar12 - 9];
                            if (pbVar34[auStack_54[uVar12 - 9]] == 0) {
                              uVar29 = uVar12 + 8;
                              pbVar26 = pbVar34 + auStack_54[uVar12 - 8];
                              if (pbVar34[auStack_54[uVar12 - 8]] == 0) {
                                uVar29 = uVar12 + 9;
                                pbVar26 = pbVar34 + auStack_54[uVar12 - 7];
                                if (pbVar34[auStack_54[uVar12 - 7]] == 0) {
                                  uVar29 = uVar12 + 10;
                                  pbVar26 = pbVar34 + auStack_54[uVar12 - 6];
                                  if (pbVar34[auStack_54[uVar12 - 6]] == 0) {
                                    uVar29 = uVar12 + 0xb;
                                    pbVar26 = pbVar34 + auStack_54[uVar12 - 5];
                                    if (pbVar34[auStack_54[uVar12 - 5]] == 0) {
                                      uVar29 = uVar12 + 0xc;
                                      pbVar26 = pbVar34 + auStack_54[uVar12 - 4];
                                      if (pbVar34[auStack_54[uVar12 - 4]] == 0) {
                                        uVar29 = uVar12 + 0xd;
                                        pbVar26 = pbVar34 + auStack_54[uVar12 - 3];
                                        if (pbVar34[auStack_54[uVar12 - 3]] == 0) {
                                          uVar29 = uVar12 + 0xe;
                                          pbVar26 = pbVar34 + auStack_54[uVar12 - 2];
                                          if (pbVar34[auStack_54[uVar12 - 2]] == 0) {
                                            uVar29 = uVar12 + 0xf;
                                            pbVar26 = pbVar34 + auStack_54[uVar12 - 1];
                                            if (pbVar34[auStack_54[uVar12 - 1]] == 0) {
                                              uVar29 = uVar12 + 0x10;
                                              pbVar26 = pbVar34 + auStack_54[uVar12];
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar29 = uVar29 & 7;
                if (uVar29 - 1 < uVar12) {
                  *pbVar34 = local_168;
                  if (-1 < iVar36) goto LAB_00359514;
LAB_00359706:
                  if (local_98 <= local_a0) {
                    FUN_002de618(local_164);
                  }
                  *(char *)local_a0 = (char)uVar29;
                  local_a0 = (int ******)((int)local_a0 + 1);
LAB_00359546:
                  if (uVar29 != uVar6) {
                    if ((int)ppppppiVar23 < (int)local_198) {
                      local_198 = ppppppiVar23;
                    }
                    else if ((int)local_180 < (int)ppppppiVar23) {
                      local_180 = ppppppiVar23;
                    }
                    if ((int)pppppiVar4 < (int)local_194) {
                      local_194 = pppppiVar4;
                    }
                    else if ((int)local_170 < (int)pppppiVar4) {
                      local_170 = pppppiVar4;
                    }
                  }
                }
                else {
                  if (*pbVar34 == 1) {
                    *pbVar34 = bVar2;
                  }
                  if (iVar36 < 0) goto LAB_00359706;
LAB_00359514:
                  if (uVar29 != uVar6 || ppppiVar27 == (int ****)0x1) {
                    if (local_98 <= local_a0) {
                      FUN_002de618(local_164);
                    }
                    *local_a0 = (int *****)local_dc;
                    local_a0[1] = local_d8;
                    local_a0 = local_a0 + 2;
                    goto LAB_00359546;
                  }
                }
                ppppppiVar23 = (int ******)
                               ((int)ppppppiVar23 + *(int *)(&DAT_00410ec8 + uVar29 * 8));
                local_dc = ppppppiVar23;
                pppppiVar4 = (int *****)((int)pppppiVar4 + *(int *)(&UNK_00410ecc + uVar29 * 8));
                local_d8 = pppppiVar4;
                if (pbVar37 == pbVar26 && pbVar37 + uVar5 == pbVar34) goto LAB_00359738;
                uVar12 = uVar29 + 4 & 7;
                pbVar34 = pbVar26;
                uVar6 = uVar29;
              } while( true );
            }
LAB_0035981c:
            *pbVar37 = bVar2 | 0x80;
            if (-1 < iVar36) {
              if (local_98 <= local_a0) {
                FUN_002de618(&local_ac);
              }
              *local_a0 = (int *****)local_dc;
              local_a0[1] = local_d8;
              local_a0 = local_a0 + 2;
            }
            goto LAB_00359742;
          }
          ppppppiVar23 = (int ******)((int)local_19c + (int)param_1[0xf]);
          iVar36 = (int)local_17c - (int)local_180;
          local_90 = (int ****)(1 - (int)ppppiVar8);
          local_8c = -(int)ppppiVar8;
          uVar5 = ~(uint)ppppiVar8;
          uVar30 = (int)ppppiVar8 + 1;
          pppppiVar4 = (int *****)((int)local_148 + (int)param_1[0x10]);
          local_80 = (int)ppppiVar8 + -1;
          local_130 = (int ****)((uint)ppppiVar11[(int)local_19c] & 0x7f);
          ppppiVar20 = ppppiVar11 + iVar36;
          local_84 = 0xffffffff;
          pppiVar16 = (int ***)((uint)ppppiVar11[iVar36] & 0x3fffffff);
          local_94 = (int *****)((int)&ppppiRam00000000 + 1);
          local_74 = 1;
          ppppiVar27 = param_1[0x3b];
          local_64 = 0xffffffff;
          iVar18 = (int)ppppiVar27 + -1;
          local_e4 = ppppppiVar23;
          local_e0 = pppppiVar4;
          local_88 = uVar5;
          local_7c = ppppiVar8;
          local_78 = uVar30;
          ppppiStack_70 = local_90;
          iStack_6c = local_8c;
          uStack_68 = uVar5;
          iStack_60 = local_80;
          ppppiStack_5c = ppppiVar8;
          uStack_58 = uVar30;
          FUN_002dae8c(pppppiVar3,&local_ac);
          if (iVar18 < 0) {
            pppppiVar3[0xe] = (int ****)local_e4;
            pppppiVar3[0xf] = (int ****)local_e0;
          }
          bVar39 = ((uint)*pppppiVar3 & 0x8000) == 0;
          if (bVar39) {
            uVar12 = 4;
          }
          else {
            uVar12 = 0;
          }
          uVar6 = uVar12 - 1;
          if (!bVar39) {
            uVar5 = uVar30;
          }
          while( true ) {
            uVar6 = uVar6 & 7;
            local_170 = pppppiVar4;
            local_180 = ppppppiVar23;
            local_198 = ppppppiVar23;
            local_194 = pppppiVar4;
            if (pppiVar16 == (int ***)((uint)ppppiVar20[uVar5] & 0x3fffffff)) break;
            if (uVar6 == uVar12) goto LAB_0035979c;
            uVar6 = uVar6 - 1;
            uVar5 = auStack_54[(uVar6 & 7) - 0x10];
          }
          if (uVar6 != uVar12) {
            ppppiVar31 = ppppiVar20;
            uVar30 = uVar6 ^ 4;
            do {
              uVar12 = uVar6 + 1;
              ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 0xf];
              if ((int ***)((uint)ppppiVar31[auStack_54[uVar6 - 0xf]] & 0x3fffffff) != pppiVar16) {
                uVar12 = uVar6 + 2;
                ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 0xe];
                if ((int ***)((uint)ppppiVar31[auStack_54[uVar6 - 0xe]] & 0x3fffffff) != pppiVar16)
                {
                  uVar12 = uVar6 + 3;
                  ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 0xd];
                  if (pppiVar16 != (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 0xd]] & 0x3fffffff)
                     ) {
                    uVar12 = uVar6 + 4;
                    ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 0xc];
                    if (pppiVar16 !=
                        (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 0xc]] & 0x3fffffff)) {
                      uVar12 = uVar6 + 5;
                      ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 0xb];
                      if (pppiVar16 !=
                          (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 0xb]] & 0x3fffffff)) {
                        uVar12 = uVar6 + 6;
                        ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 10];
                        if (pppiVar16 !=
                            (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 10]] & 0x3fffffff)) {
                          uVar12 = uVar6 + 7;
                          ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 9];
                          if (pppiVar16 !=
                              (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 9]] & 0x3fffffff)) {
                            uVar12 = uVar6 + 8;
                            ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 8];
                            if (pppiVar16 !=
                                (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 8]] & 0x3fffffff)) {
                              uVar12 = uVar6 + 9;
                              ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 7];
                              if (pppiVar16 !=
                                  (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 7]] & 0x3fffffff)) {
                                uVar12 = uVar6 + 10;
                                ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 6];
                                if (pppiVar16 !=
                                    (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 6]] & 0x3fffffff))
                                {
                                  uVar12 = uVar6 + 0xb;
                                  ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 5];
                                  if (pppiVar16 !=
                                      (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 5]] & 0x3fffffff
                                               )) {
                                    uVar12 = uVar6 + 0xc;
                                    ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 4];
                                    if (pppiVar16 !=
                                        (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 4]] &
                                                 0x3fffffff)) {
                                      uVar12 = uVar6 + 0xd;
                                      ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 3];
                                      if (pppiVar16 !=
                                          (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 3]] &
                                                   0x3fffffff)) {
                                        uVar12 = uVar6 + 0xe;
                                        ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 2];
                                        if (pppiVar16 !=
                                            (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 2]] &
                                                     0x3fffffff)) {
                                          uVar12 = uVar6 + 0xf;
                                          ppppiVar24 = ppppiVar31 + auStack_54[uVar6 - 1];
                                          if (pppiVar16 !=
                                              (int ***)((uint)ppppiVar31[auStack_54[uVar6 - 1]] &
                                                       0x3fffffff)) {
                                            uVar12 = uVar6 + 0x10;
                                            ppppiVar24 = ppppiVar31 + auStack_54[uVar6];
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar12 = uVar12 & 7;
              if (uVar12 - 1 < uVar6) {
                *ppppiVar31 = (int ***)((uint)pppiVar16 | 0xc0000000);
                if (-1 < iVar18) goto LAB_00358a2c;
LAB_00358cac:
                if (local_98 <= local_a0) {
                  FUN_002de618(&local_ac);
                }
                *(char *)local_a0 = (char)uVar12;
                local_a0 = (int ******)((int)local_a0 + 1);
LAB_00358a5e:
                if (uVar12 != uVar30) {
                  if ((int)ppppppiVar23 < (int)local_198) {
                    local_198 = ppppppiVar23;
                  }
                  else if ((int)local_180 < (int)ppppppiVar23) {
                    local_180 = ppppppiVar23;
                  }
                  if ((int)pppppiVar4 < (int)local_194) {
                    local_194 = pppppiVar4;
                  }
                  else if ((int)local_170 < (int)pppppiVar4) {
                    local_170 = pppppiVar4;
                  }
                }
              }
              else {
                if (pppiVar16 == *ppppiVar31) {
                  *ppppiVar31 = (int ***)((uint)pppiVar16 | 0x40000000);
                }
                if (iVar18 < 0) goto LAB_00358cac;
LAB_00358a2c:
                if (uVar12 != uVar30 || ppppiVar27 == (int ****)0x1) {
                  if (local_98 <= local_a0) {
                    FUN_002de618(&local_ac);
                  }
                  *local_a0 = (int *****)local_e4;
                  local_a0[1] = local_e0;
                  local_a0 = local_a0 + 2;
                  goto LAB_00358a5e;
                }
              }
              ppppppiVar23 = (int ******)((int)ppppppiVar23 + *(int *)(&DAT_00410ec8 + uVar12 * 8));
              local_e4 = ppppppiVar23;
              pppppiVar4 = (int *****)((int)pppppiVar4 + *(int *)(&UNK_00410ecc + uVar12 * 8));
              local_e0 = pppppiVar4;
              if (ppppiVar20 == ppppiVar24 && ppppiVar20 + uVar5 == ppppiVar31) goto LAB_00358fbc;
              uVar6 = uVar12 + 4 & 7;
              ppppiVar31 = ppppiVar24;
              uVar30 = uVar12;
            } while( true );
          }
LAB_0035979c:
          ppppiVar11[iVar36] = (int ***)((uint)pppiVar16 | 0xc0000000);
          if (-1 < iVar18) {
            if (local_98 <= local_a0) {
              FUN_002de618(&local_ac);
            }
            *local_a0 = (int *****)local_e4;
            local_a0[1] = local_e0;
            local_a0 = local_a0 + 2;
          }
          goto LAB_00358fc6;
        }
      }
LAB_003583f8:
      local_17c = (int *****)0x1;
      local_154 = (int ****)((int)local_154 + (int)ppppiVar14);
      local_16c = (int *****)((int)local_148 + 1);
      pppiVar16 = (int ***)0x0;
      local_19c = (int *****)0x0;
      local_148 = local_16c;
    } while (pppppiVar9 != local_16c);
  }
  return (int *****)0x0;
LAB_003593c2:
  ppppppiVar23 = ppppppiVar21;
LAB_003593c6:
  local_164 = &local_ac;
  FUN_002db1d8(local_164,ppppppiVar7,ppppppiVar23);
  if (ppppiVar27 != (int ****)0x0) {
    FUN_0036e380(&local_c4,pppppiVar3,1);
  }
  goto LAB_00359022;
LAB_00359738:
LAB_00359742:
  local_164 = &local_ac;
  pppppiVar4 = (int *****)((int)local_180 - ((int)local_198 + -1));
  local_170 = (int *****)((int)local_170 - ((int)local_194 + -1));
  FUN_002db1d8(local_164);
  if (ppppiVar27 != (int ****)0x0) {
    pppppiVar3[0xe] = (int ****)local_198;
    pppppiVar3[0xf] = (int ****)local_194;
    pppppiVar3[0x10] = (int ****)pppppiVar4;
    pppppiVar3[0x11] = (int ****)local_170;
  }
  if (ppppppiVar7 == (int ******)0xfffffff0) {
    local_198 = ppppiRam00000000;
    local_194 = ppppiRam00000004;
  }
  else {
    ppppppiVar7[6] = pppppiVar4;
    ppppppiVar7[7] = local_170;
    ppppppiVar7[4] = (int *****)local_198;
    ppppppiVar7[5] = local_194;
  }
  local_130 = local_134;
  local_134 = (int ****)(iVar18 + uVar30);
  goto LAB_00358ffe;
LAB_00358fbc:
LAB_00358fc6:
  pppppiVar4 = (int *****)((int)local_180 - ((int)local_198 + -1));
  local_170 = (int *****)((int)local_170 - ((int)local_194 + -1));
  FUN_002db1d8(&local_ac);
  if (ppppiVar27 != (int ****)0x0) {
    pppppiVar3[0xe] = (int ****)local_198;
    pppppiVar3[0xf] = (int ****)local_194;
    pppppiVar3[0x10] = (int ****)pppppiVar4;
    pppppiVar3[0x11] = (int ****)local_170;
  }
  if (ppppppiVar7 == (int ******)0xfffffff0) {
    local_198 = ppppiRam00000000;
    local_194 = ppppiRam00000004;
  }
  else {
    ppppppiVar7[6] = pppppiVar4;
    ppppppiVar7[7] = local_170;
    ppppppiVar7[4] = (int *****)local_198;
    ppppppiVar7[5] = local_194;
  }
LAB_00358ffe:
  ppppiVar27 = param_1[0x10];
  ppppppiVar7[4] = (int *****)((int)local_198 - (int)param_1[0xf]);
  ppppppiVar7[5] = (int *****)((int)local_194 - (int)ppppiVar27);
  ppppppiVar7[1] = (int *****)param_1[(int)local_130 + 0x45];
  param_1[(int)local_130 + 0x45] = (int ****)ppppppiVar7;
LAB_00359022:
  local_184[9] = local_148;
  local_184[8] = local_19c;
  ppppiVar20 = param_1[0x3c];
  ppppiVar27 = param_1[0x3b];
  local_184[10] = local_15c;
  local_184[3] = pppppiVar3;
  local_184[2] = local_178;
  if (ppppiVar27 == ppppiVar20) {
    ppppiVar27 = local_178[3];
    pppppiVar3[4] = local_178[3];
  }
  else {
    pppppiVar3 = (int *****)FUN_0036e900(pppppiVar3,param_1[0x43],param_1[1]);
    local_184[3] = pppppiVar3;
    FUN_002da034(*param_1);
    ppppiVar27 = local_178[3];
    local_184[3][4] = local_184[2][3];
  }
  if (ppppiVar27 != (int ****)0x0) {
    FUN_002da154(param_1[1],param_1 + 8);
    param_1[0x16] = (int ****)local_184;
    if (ppppiVar11 == (int ****)0x0) {
      ppppiVar22 = (int ****)((int)local_17c + 1);
    }
    else {
      ppppiVar22 = (int ****)((int)local_17c + (1 - (int)local_15c));
    }
    param_1[0x11] = ppppiVar22;
    param_1[0x13] = (int ****)local_19c;
    param_1[0x14] = (int ****)local_16c;
    pppppiVar9 = local_184[3];
    param_1[0x12] = (int ****)local_148;
    param_1[0xb] = local_154;
    param_1[0x15] = local_134;
    return pppppiVar9;
  }
  ppppiVar27 = *param_1;
  ppppiVar20 = param_1[1];
  local_184[3] = (int *****)0x0;
  if (ppppiVar27 == ppppiVar20) {
    FUN_002da288(ppppiVar27,param_1 + 6);
  }
  else {
    FUN_002da034();
  }
  pppiVar16 = (int ***)(int)*(char *)((int)local_154 + (int)local_17c);
  goto LAB_00358462;
}

