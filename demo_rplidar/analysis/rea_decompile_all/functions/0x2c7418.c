// rea decompile_all
// name: FUN_002c7418
// address: 0x2c7418
// body: available
// range: 0x2c7418-0x2c77b5 inclusive
// range: 0x2c77d8-0x2c7e2d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002c7418(uint *param_1,int param_2,int param_3,int param_4,byte param_5,undefined4 param_6,
                 uint param_7,int param_8,uint param_9)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char **ppcVar9;
  undefined4 *******pppppppuVar10;
  char **ppcVar11;
  undefined4 *******pppppppuVar12;
  undefined4 *******pppppppuVar13;
  uint uVar14;
  int iVar15;
  undefined4 *******pppppppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 *******pppppppuVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char **ppcVar22;
  int iVar23;
  char **ppcVar24;
  undefined4 ******ppppppuVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  undefined4 *******pppppppuVar29;
  undefined4 ******ppppppuVar30;
  undefined4 *******pppppppuVar31;
  undefined4 ******ppppppuVar32;
  undefined4 *******pppppppuVar33;
  int iVar34;
  undefined4 *******pppppppuVar35;
  undefined4 *******pppppppuVar36;
  char **ppcVar37;
  undefined4 *******pppppppuVar38;
  undefined4 *******pppppppuVar39;
  undefined4 *******pppppppuVar40;
  int iVar41;
  undefined4 *******pppppppuVar42;
  bool bVar43;
  bool bVar44;
  uint in_fpscr;
  double dVar45;
  double dVar46;
  int iVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  char **local_214;
  int local_210;
  int local_208;
  int local_204;
  uint local_1f0;
  uint local_1e4;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  int local_1cc;
  uint local_1b0;
  int local_1ac;
  uint *local_1a8;
  int *local_1a4;
  uint local_198;
  undefined4 ******local_14c;
  undefined4 *******local_148;
  undefined4 ******local_144;
  undefined4 ******local_140 [4];
  undefined4 *******local_130;
  undefined4 *******local_12c;
  undefined4 *******local_128;
  char acStack_124 [4];
  undefined1 local_120;
  undefined4 local_118;
  char *local_114 [2];
  char *pcStack_10c;
  undefined1 local_108;
  undefined1 local_107;
  char *apcStack_104 [4];
  undefined4 *******local_f4;
  undefined4 *******local_f0;
  undefined4 *******local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 *******local_dc;
  undefined4 *******local_d8;
  undefined4 *******local_d4;
  undefined4 *******local_d0;
  int local_cc [3];
  undefined4 *******local_c0;
  undefined4 local_bc;
  int local_b0;
  
  if ((param_8 == 0x10) && ((*param_1 & 7) != 0)) {
    param_8 = 8;
  }
  if ((param_2 != 0 && param_3 != 0) && (-1 < param_4)) {
    bVar44 = 0xfe < param_7;
    bVar43 = param_7 == 0xff;
    if (param_7 < 0x100) {
      bVar44 = 0xf < param_9;
      bVar43 = param_9 == 0x10;
    }
    if (!bVar44 || bVar43) goto LAB_002c751c;
  }
  local_d4 = (undefined4 *******)0x66;
  local_130 = &local_128;
  local_130 = (undefined4 *******)
              std::__cxx11::string::_M_create((uint *)&local_130,(uint)&local_d4);
  local_128 = local_d4;
  memcpy(local_130,
         "pts && npts && ncontours >= 0 && 0 <= thickness && thickness <= 255 && 0 <= shift && shift <= XY_SHIFT"
         ,0x66);
  local_12c = local_d4;
  *(undefined1 *)((int)local_130 + (int)local_d4) = 0;
  local_148 = (undefined4 *******)0x62;
  local_114[1] = (char *)0x796c6f70;
  pcStack_10c = (char *)0x656e696c;
  local_108 = 0x73;
  local_107 = 0;
  local_114[0] = (char *)0x9;
  local_118 = (char **)((int)local_114 + 4U);
  local_f4 = &local_ec;
  local_f4 = (undefined4 *******)std::__cxx11::string::_M_create((uint *)&local_f4,(uint)&local_148)
  ;
  local_ec = local_148;
  memcpy(local_f4,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
         ,0x62);
  local_f0 = local_148;
  *(undefined1 *)((int)local_f4 + (int)local_148) = 0;
  FUN_002bfcc8(&local_d4,0xffffff29,&local_130,&local_118,&local_f4,0x77d);
  FUN_002c01e0(&local_d4);
  FUN_002bfaa0(&local_d4);
  if ((undefined4 ********)local_f4 != &local_ec) {
    operator_delete(local_f4);
  }
  if (local_118 != (char **)((int)local_114 + 4U)) {
    operator_delete(local_118);
  }
  if ((undefined4 ********)local_130 != &local_128) {
    operator_delete(local_130);
  }
LAB_002c751c:
  local_214 = (char **)&local_118;
  FUN_00284da0(param_6,local_214,*param_1 & 0xfff,0);
  if (0 < param_4) {
    iVar6 = 0xffff;
    pppppppuVar13 = (undefined4 *******)(param_7 * 0x8000);
    uVar2 = param_5 ^ 1;
    if (param_8 < 0x10) {
      iVar6 = 0x8000;
    }
    local_1a4 = (int *)(param_2 + -4);
    local_1a8 = (uint *)(param_3 + -4);
    if (param_8 < 0x10) {
      iVar7 = 0x8000;
    }
    else {
      iVar7 = 0;
    }
    local_1ac = 0;
    do {
      local_1a4 = local_1a4 + 1;
      iVar27 = *local_1a4;
      local_1a8 = local_1a8 + 1;
      uVar14 = *local_1a8;
      uVar3 = 0;
      if (iVar27 != 0) {
        uVar3 = uVar14;
      }
      if ((iVar27 != 0 && uVar14 != 0) && -1 < (int)uVar3) {
        iVar34 = uVar14 - 1;
        if (param_5 == 0) {
          iVar34 = 0;
        }
        local_1e4 = uVar2 + 2;
        if ((int)param_7 < 0 || 0x10 < param_9) {
          local_d4 = (undefined4 *******)&DAT_00000031;
          local_f4 = &local_ec;
          local_f4 = (undefined4 *******)
                     std::__cxx11::string::_M_create((uint *)&local_f4,(uint)&local_d4);
          local_ec = local_d4;
          pppppppuVar16 = local_f4;
          pcVar5 = "0 <= shift && shift <= XY_SHIFT && thickness >= 0";
          do {
            pppppppuVar17 = pppppppuVar16 + 4;
            ppppppuVar25 = *(undefined4 *******)(pcVar5 + 4);
            ppppppuVar30 = *(undefined4 *******)(pcVar5 + 8);
            ppppppuVar32 = *(undefined4 *******)(pcVar5 + 0xc);
            bVar43 = pcVar5 != "&& thickness >= 0";
            *pppppppuVar16 = *(undefined4 *******)pcVar5;
            pppppppuVar16[1] = ppppppuVar25;
            pppppppuVar16[2] = ppppppuVar30;
            pppppppuVar16[3] = ppppppuVar32;
            pppppppuVar16 = pppppppuVar17;
            pcVar5 = pcVar5 + 0x10;
          } while (bVar43);
          *(char *)pppppppuVar17 = '0';
          local_128 = (undefined4 *******)0x796c6f50;
          acStack_124[0] = 'L';
          acStack_124[1] = 'i';
          acStack_124[2] = 'n';
          acStack_124[3] = 'e';
          local_f0 = local_d4;
          *(char *)((int)local_f4 + (int)local_d4) = '\0';
          local_14c = (undefined4 ******)0x62;
          local_120 = 0;
          local_12c = (undefined4 *******)&DAT_00000008;
          local_148 = local_140;
          local_130 = &local_128;
          local_148 = (undefined4 *******)
                      std::__cxx11::string::_M_create((uint *)&local_148,(uint)&local_14c);
          local_140[0] = local_14c;
          memcpy(local_148,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                 ,0x62);
          local_144 = local_14c;
          *(undefined1 *)((int)local_148 + (int)local_14c) = 0;
          FUN_002bfcc8(&local_d4,0xffffff29,&local_f4,&local_130,&local_148,0x669);
          FUN_002c01e0(&local_d4);
          FUN_002bfaa0(&local_d4);
          if (local_148 != local_140) {
            operator_delete(local_148);
          }
          if ((undefined4 ********)local_130 != &local_128) {
            operator_delete(local_130);
          }
          if ((undefined4 ********)local_f4 != &local_ec) {
            operator_delete(local_f4);
          }
        }
        iVar15 = *(int *)(iVar27 + iVar34 * 8);
        if ((int)uVar2 < (int)uVar14) {
          uVar3 = 0x10 - param_9;
          local_210 = iVar27 + uVar2 * 8 + 0xc;
          iVar27 = *(int *)(iVar27 + iVar34 * 8 + 4);
          local_1f0 = uVar2;
          do {
            pppppppuVar16 = (undefined4 *******)(iVar15 << (uVar3 & 0xff));
            iVar15 = *(int *)(local_210 + -0xc);
            HintPreloadData(local_210);
            iVar34 = *(int *)(local_210 + -8);
            pppppppuVar17 = (undefined4 *******)(iVar27 << (uVar3 & 0xff));
            pppppppuVar10 = (undefined4 *******)(iVar15 << (uVar3 & 0xff));
            pppppppuVar18 = (undefined4 *******)(iVar34 << (uVar3 & 0xff));
            if ((int)param_7 < 2) {
              local_f4 = pppppppuVar16;
              local_f0 = pppppppuVar17;
              local_d4 = pppppppuVar10;
              local_d0 = pppppppuVar18;
              if (param_8 < 0x10) {
                if (param_9 == 0 || (param_8 == 4 || param_8 == 1)) {
                  local_f4 = (undefined4 *******)((int)(pppppppuVar16 + 0x2000) >> 0x10);
                  local_f0 = (undefined4 *******)((int)(pppppppuVar17 + 0x2000) >> 0x10);
                  local_d4 = (undefined4 *******)((int)(pppppppuVar10 + 0x2000) >> 0x10);
                  local_d0 = (undefined4 *******)((int)(pppppppuVar18 + 0x2000) >> 0x10);
                  FUN_002c2ff8(param_1,&local_f4,&local_d4,local_214,param_8);
                }
                else {
                  FUN_002c1704(param_1,&local_f4,&local_d4,local_214);
                }
              }
              else {
                FUN_002c312c(param_1,&local_f4,&local_d4,local_214);
              }
            }
            else {
              dVar48 = (double)VectorSignedToFloat((int)pppppppuVar18 - (int)pppppppuVar17,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar49 = (double)VectorSignedToFloat((int)pppppppuVar16 - (int)pppppppuVar10,
                                                   (byte)(in_fpscr >> 0x16) & 3);
              local_f4 = (undefined4 *******)0x0;
              dVar48 = dVar48 * 1.52587890625e-05;
              local_f0 = (undefined4 *******)0x0;
              dVar49 = dVar49 * 1.52587890625e-05;
              local_ec = (undefined4 *******)0x0;
              local_e8 = 0;
              local_e4 = 0;
              local_e0 = 0;
              local_dc = (undefined4 *******)0x0;
              local_d8 = (undefined4 *******)0x0;
              dVar45 = dVar48 * dVar48 + dVar49 * dVar49;
              uVar28 = in_fpscr & 0xfffffff;
              uVar19 = uVar28 | (uint)(dVar45 < 2.220446049250313e-16) << 0x1f |
                       (uint)(dVar45 == 2.220446049250313e-16) << 0x1e;
              in_fpscr = uVar19 | (uint)NAN(dVar45) << 0x1c;
              bVar1 = (byte)(uVar19 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                dVar46 = (double)VectorSignedToFloat((param_7 & 1) << 0x10,
                                                     (byte)(in_fpscr >> 0x16) & 3);
                dVar50 = (double)VectorSignedToFloat(pppppppuVar13,(byte)(uVar28 >> 0x16) & 3);
                in_fpscr = uVar28;
                if (dVar45 < 0.0) {
                  sqrt(dVar45);
                  in_fpscr = uVar28;
                }
                dVar45 = (dVar50 + dVar46 * 0.5) / SQRT(dVar45);
                pppppppuVar40 = (undefined4 *******)0x0;
                uVar28 = param_1[4];
                uVar19 = param_1[1];
                if ((int)uVar19 < 1) {
                  iVar27 = 0;
                  local_1d0 = 0;
                  local_198 = 0;
                }
                else {
                  iVar27 = uVar19 + 0x3fffffff;
                }
                iVar47 = VectorFloatToSigned(dVar48 * dVar45,(byte)(in_fpscr >> 0x16) & 3);
                pppppppuVar35 = (undefined4 *******)((int)pppppppuVar16 + iVar47);
                local_e4 = (int)pppppppuVar10 - iVar47;
                local_ec = (undefined4 *******)((int)pppppppuVar16 - iVar47);
                local_dc = (undefined4 *******)(iVar47 + (int)pppppppuVar10);
                iVar47 = VectorFloatToSigned(dVar49 * dVar45,(byte)(in_fpscr >> 0x16) & 3);
                local_e8 = (int)pppppppuVar17 - iVar47;
                pppppppuVar36 = (undefined4 *******)((int)pppppppuVar17 + iVar47);
                local_e0 = (int)pppppppuVar18 - iVar47;
                local_d8 = (undefined4 *******)(iVar47 + (int)pppppppuVar18);
                pppppppuVar29 = (undefined4 *******)0x0;
                uVar4 = ((int *)param_1[10])[1];
                iVar47 = *(int *)param_1[10];
                if (0 < (int)uVar19) {
                  local_1d0 = *(uint *)(param_1[0xb] + iVar27 * 4);
                  local_198 = local_1d0;
                }
                uVar19 = local_1d0;
                pppppppuVar12 = local_dc;
                pppppppuVar38 = pppppppuVar36;
                pppppppuVar39 = pppppppuVar35;
                pppppppuVar42 = local_d8;
                local_f4 = pppppppuVar35;
                local_f0 = pppppppuVar36;
                if (param_8 < 9) {
                  do {
                    pppppppuVar33 = (undefined4 *******)apcStack_104[(int)pppppppuVar29 * 2 + 4];
                    pppppppuVar31 = (undefined4 *******)apcStack_104[(int)pppppppuVar29 * 2 + 5];
                    if ((int)pppppppuVar31 < (int)pppppppuVar36) {
                      pppppppuVar36 = pppppppuVar31;
                      pppppppuVar40 = pppppppuVar29;
                    }
                    pppppppuVar29 = (undefined4 *******)((int)pppppppuVar29 + 1);
                    if ((int)pppppppuVar38 < (int)pppppppuVar31) {
                      pppppppuVar38 = pppppppuVar31;
                    }
                    if ((int)pppppppuVar39 < (int)pppppppuVar33) {
                      pppppppuVar39 = pppppppuVar33;
                    }
                    if ((int)pppppppuVar33 <= (int)pppppppuVar35) {
                      pppppppuVar35 = pppppppuVar33;
                    }
                    local_130 = pppppppuVar12;
                    local_12c = pppppppuVar42;
                    local_d4 = pppppppuVar33;
                    local_d0 = pppppppuVar31;
                    FUN_002c1704(param_1,&local_130,&local_d4,local_214);
                    pppppppuVar12 = pppppppuVar33;
                    pppppppuVar42 = pppppppuVar31;
                  } while (pppppppuVar29 != (undefined4 *******)0x4);
                }
                else {
                  do {
                    pppppppuVar33 = (undefined4 *******)apcStack_104[(int)pppppppuVar29 * 2 + 4];
                    pppppppuVar31 = (undefined4 *******)apcStack_104[(int)pppppppuVar29 * 2 + 5];
                    if ((int)pppppppuVar31 < (int)pppppppuVar36) {
                      pppppppuVar36 = pppppppuVar31;
                      pppppppuVar40 = pppppppuVar29;
                    }
                    pppppppuVar29 = (undefined4 *******)((int)pppppppuVar29 + 1);
                    if ((int)pppppppuVar38 < (int)pppppppuVar31) {
                      pppppppuVar38 = pppppppuVar31;
                    }
                    if ((int)pppppppuVar39 < (int)pppppppuVar33) {
                      pppppppuVar39 = pppppppuVar33;
                    }
                    if ((int)pppppppuVar33 <= (int)pppppppuVar35) {
                      pppppppuVar35 = pppppppuVar33;
                    }
                    local_130 = pppppppuVar12;
                    local_12c = pppppppuVar42;
                    local_d4 = pppppppuVar33;
                    local_d0 = pppppppuVar31;
                    FUN_002c312c(param_1,&local_130,&local_d4,local_214);
                    pppppppuVar12 = pppppppuVar33;
                    pppppppuVar42 = pppppppuVar31;
                  } while (pppppppuVar29 != (undefined4 *******)0x4);
                }
                local_1d8 = (int)(pppppppuVar38 + 0x2000) >> 0x10;
                iVar27 = (int)(pppppppuVar36 + 0x2000) >> 0x10;
                uVar20 = (local_1d8 | (uint)(pppppppuVar39 + 0x2000)) >> 0x1f;
                if ((int)uVar4 <= (int)(pppppppuVar35 + 0x2000) >> 0x10) {
                  uVar20 = 1;
                }
                if (iVar47 <= iVar27) {
                  uVar20 = 1;
                }
                if (uVar20 == 0) {
                  if (iVar47 <= (int)local_1d8) {
                    local_1d8 = iVar47 - 1;
                  }
                  local_c0 = pppppppuVar40;
                  local_d4 = pppppppuVar40;
                  iVar41 = 4;
                  local_1b0 = param_1[0xc];
                  local_1d0 = 1;
                  local_d0 = (undefined4 *******)0x1;
                  uVar21 = uVar19 - 4 >> 2;
                  uVar20 = uVar21 - 8;
                  uVar21 = uVar21 + 1;
                  local_b0 = iVar27;
                  local_1cc = local_1b0 * iVar27 + uVar28;
                  local_cc[2] = iVar27;
                  uVar28 = uVar21 * 4;
                  local_1d4 = 0;
                  local_bc = 3;
                  iVar47 = iVar27;
                  do {
                    if ((iVar47 < (int)local_1d8 || iVar27 == iVar47) || param_8 < 0x10) {
                      iVar23 = 0;
                      pppppppuVar40 = &local_d4;
                      do {
                        if ((int)pppppppuVar40[4] <= iVar47) {
                          ppppppuVar30 = *pppppppuVar40;
                          ppcVar9 = apcStack_104 + (int)ppppppuVar30 * 2 + 4;
                          ppppppuVar25 = (undefined4 ******)
                                         ((int)(apcStack_104[(int)ppppppuVar30 * 2 + 5] + 0x8000) >>
                                         0x10);
                          bVar43 = false;
                          if (iVar47 < (int)ppppppuVar25 || iVar41 == 0) {
                            ppppppuVar32 = (undefined4 ******)0x0;
                          }
                          else {
                            do {
                              ppppppuVar32 = (undefined4 ******)*ppcVar9;
                              if ((int)ppppppuVar30 + (int)pppppppuVar40[1] < 4) {
                                iVar26 = 0;
                              }
                              else {
                                iVar26 = 4;
                              }
                              iVar41 = iVar41 + -1;
                              ppppppuVar30 = (undefined4 ******)
                                             (((int)ppppppuVar30 + (int)pppppppuVar40[1]) - iVar26);
                              if (iVar41 == 0) {
                                bVar43 = true;
                              }
                              ppcVar9 = apcStack_104 + (int)ppppppuVar30 * 2 + 4;
                              if (iVar41 != 0) {
                                bVar43 = false;
                              }
                              ppppppuVar25 = (undefined4 ******)
                                             ((int)(apcStack_104[(int)ppppppuVar30 * 2 + 5] + 0x8000
                                                   ) >> 0x10);
                              if (iVar47 < (int)ppppppuVar25) {
                                bVar43 = true;
                              }
                            } while (!bVar43);
                          }
                          pcVar5 = *ppcVar9;
                          if ((int)ppppppuVar25 <= iVar47) goto LAB_002c76ac;
                          pppppppuVar40[4] = ppppppuVar25;
                          ppppppuVar25 = (undefined4 ******)
                                         __aeabi_idiv(((int)ppppppuVar25 - iVar47) +
                                                      ((int)pcVar5 - (int)ppppppuVar32) * 2,
                                                      ((int)ppppppuVar25 - iVar47) * 2);
                          pppppppuVar40[2] = ppppppuVar32;
                          pppppppuVar40[3] = ppppppuVar25;
                          *pppppppuVar40 = ppppppuVar30;
                        }
                        iVar23 = iVar23 + 1;
                        pppppppuVar40 = pppppppuVar40 + 5;
                      } while (iVar23 != 2);
                    }
                    local_208 = local_cc[local_1d4 * 5];
                    local_204 = local_cc[local_1d0 * 5];
                    if (local_204 < local_208) {
                      local_1d0 = local_1d0 ^ 1;
                      local_1d4 = local_1d4 ^ 1;
                      local_208 = local_cc[local_1d4 * 5];
                      local_204 = local_cc[local_1d0 * 5];
                    }
                    if (-1 < iVar47) {
                      uVar8 = iVar6 + local_208 >> 0x10;
                      iVar23 = iVar7 + local_204 >> 0x10;
                      bVar43 = iVar23 == 0;
                      if (-1 < iVar23) {
                        bVar43 = uVar4 == uVar8;
                      }
                      if (!bVar43 && (-1 < iVar23 && (int)uVar8 <= (int)uVar4)) {
                        if ((int)uVar4 <= iVar23) {
                          iVar23 = uVar4 - 1;
                        }
                        ppcVar37 = (char **)(uVar19 * iVar23 + local_1cc);
                        ppcVar9 = (char **)(uVar19 * (uVar8 & ~(iVar6 + local_208 >> 0x1f)) +
                                           local_1cc);
                        if ((ppcVar9 <= ppcVar37) && (0 < (int)uVar19)) {
                          do {
                            if (uVar19 < 9 || ppcVar9 < local_114 && local_214 < ppcVar9 + 1) {
                              ppcVar11 = local_214;
                              ppcVar22 = ppcVar9;
                              do {
                                ppcVar24 = (char **)((int)ppcVar22 + 1);
                                *(undefined1 *)ppcVar22 = *(undefined1 *)ppcVar11;
                                ppcVar11 = (char **)((int)ppcVar11 + 1);
                                ppcVar22 = ppcVar24;
                              } while ((char **)((int)ppcVar9 + uVar19) != ppcVar24);
                            }
                            else {
                              if (uVar19 - 1 < 3) {
                                uVar8 = 0;
                              }
                              else {
                                if (uVar20 < 0xfffffff7) {
                                  uVar8 = 8;
                                  ppcVar11 = apcStack_104 + 3;
                                  ppcVar22 = ppcVar9;
                                  while( true ) {
                                    HintPreloadData(ppcVar11 + 0x15);
                                    *ppcVar22 = ppcVar11[-8];
                                    ppcVar22[1] = ppcVar11[-7];
                                    ppcVar22[2] = ppcVar11[-6];
                                    ppcVar22[3] = ppcVar11[-5];
                                    ppcVar22[4] = ppcVar11[-4];
                                    ppcVar22[5] = ppcVar11[-3];
                                    ppcVar22[6] = ppcVar11[-2];
                                    ppcVar22[7] = ppcVar11[-1];
                                    if ((uVar20 & 0xfffffff8) + 0x10 == uVar8 + 8) break;
                                    uVar8 = uVar8 + 8;
                                    ppcVar11 = ppcVar11 + 8;
                                    ppcVar22 = ppcVar22 + 8;
                                  }
                                  ppcVar22 = ppcVar22 + 8;
                                }
                                else {
                                  uVar8 = 0;
                                  ppcVar22 = ppcVar9;
                                  ppcVar11 = local_214;
                                }
                                do {
                                  uVar8 = uVar8 + 1;
                                  *ppcVar22 = *ppcVar11;
                                  ppcVar22 = ppcVar22 + 1;
                                  ppcVar11 = ppcVar11 + 1;
                                } while (uVar8 < uVar21);
                                uVar8 = uVar28;
                                if (uVar28 == uVar19) goto LAB_002c7bbe;
                              }
                              *(undefined1 *)((int)ppcVar9 + uVar8) =
                                   *(undefined1 *)((int)apcStack_104 + (uVar8 - 0x14));
                              if ((int)(uVar8 + 1) < (int)uVar19) {
                                *(undefined1 *)((int)ppcVar9 + uVar8 + 1) =
                                     *(undefined1 *)((int)apcStack_104 + (uVar8 - 0x13));
                                if ((int)(uVar8 + 2) < (int)uVar19) {
                                  *(undefined1 *)((int)ppcVar9 + uVar8 + 2) =
                                       *(undefined1 *)((int)apcStack_104 + (uVar8 - 0x12));
                                }
                              }
                            }
LAB_002c7bbe:
                            ppcVar9 = (char **)((int)ppcVar9 + local_198);
                          } while (ppcVar9 <= ppcVar37);
                          local_1b0 = param_1[0xc];
                        }
                      }
                    }
                    iVar47 = iVar47 + 1;
                    local_1cc = local_1cc + local_1b0;
                    iVar23 = local_cc[local_1d0 * 5 + 1];
                    local_cc[local_1d4 * 5] = local_cc[local_1d4 * 5 + 1] + local_208;
                    local_cc[local_1d0 * 5] = local_204 + iVar23;
                  } while (iVar47 <= (int)local_1d8);
                }
              }
LAB_002c76ac:
              uVar28 = 1;
              if ((local_1e4 & 1) == 0) goto LAB_002c76ee;
              if (0xf < param_8) goto LAB_002c7706;
LAB_002c76ce:
              local_d4 = (undefined4 *******)((int)(pppppppuVar16 + 0x2000) >> 0x10);
              local_d0 = (undefined4 *******)((int)(pppppppuVar17 + 0x2000) >> 0x10);
              FUN_002c094c(param_1,&local_d4,(int)(pppppppuVar13 + 0x2000) >> 0x10,local_214);
LAB_002c76ee:
              while (uVar28 != 2) {
                while (uVar28 = uVar28 + 1, (uVar28 & local_1e4) != 0) {
                  pppppppuVar16 = pppppppuVar10;
                  pppppppuVar17 = pppppppuVar18;
                  if (param_8 < 0x10) goto LAB_002c76ce;
LAB_002c7706:
                  local_130 = pppppppuVar16;
                  local_12c = pppppppuVar17;
                  local_d4 = pppppppuVar13;
                  local_d0 = pppppppuVar13;
                  FUN_002c4c0c(param_1,&local_130,&local_d4,0,0,0x168,local_214,0xffffffff,param_8);
                  if (uVar28 == 2) goto LAB_002c7736;
                }
              }
            }
LAB_002c7736:
            local_1e4 = 2;
            local_1f0 = local_1f0 + 1;
            local_210 = local_210 + 8;
            iVar27 = iVar34;
          } while (uVar14 != local_1f0);
        }
      }
      local_1ac = local_1ac + 1;
    } while (param_4 != local_1ac);
  }
  return;
}

