// rea decompile_all
// name: FUN_002c5194
// address: 0x2c5194
// body: available
// range: 0x2c5194-0x2c5e83 inclusive
// range: 0x2c5e90-0x2c6053 inclusive
// range: 0x2c6078-0x2c6087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002c5194(uint *param_1,uint *param_2,uint param_3,undefined4 param_4,int param_5,
                 int param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  char *unaff_r9;
  int iVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  int local_150;
  uint local_148;
  uint local_144;
  int local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  uint local_124;
  uint local_fc;
  int local_e4;
  int *local_e0;
  int local_dc;
  int local_d8 [4];
  char *local_c8;
  char *local_c4;
  char local_c0 [4];
  undefined2 local_bc;
  undefined1 local_ba;
  int *local_b0;
  uint local_ac;
  int local_a8 [4];
  undefined4 local_98;
  char acStack_94 [28];
  char acStack_78 [84];
  
  local_150 = param_6;
  if (param_6 == 0x10) {
    if ((*param_1 & 7) != 0) {
      param_6 = 8;
    }
    local_150 = param_6;
  }
  uVar8 = ~param_3 >> 0x1f;
  if (0xff < param_5) {
    uVar8 = 0;
  }
  if ((uVar8 == 0) || (0x10 < param_7)) {
    local_98 = 0x42;
    local_e0 = local_d8;
    local_e0 = (int *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_98);
    unaff_r9 = local_c0;
    local_d8[0] = local_98;
    memcpy(local_e0,"radius >= 0 && thickness <= 255 && 0 <= shift && shift <= XY_SHIFT",0x42);
    local_dc = local_98;
    *(undefined1 *)((int)local_e0 + local_98) = 0;
    builtin_strncpy(local_c0,"circ",4);
    local_bc = 0x656c;
    local_e4 = 0x62;
    local_ba = 0;
    local_c4 = (char *)0x6;
    local_c8 = unaff_r9;
    local_b0 = local_a8;
    local_b0 = (int *)std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_e4);
    local_a8[0] = local_e4;
    memcpy(local_b0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
           ,0x62);
    local_ac = local_e4;
    *(undefined1 *)((int)local_b0 + local_e4) = 0;
    FUN_002bfcc8(&local_98,0xffffff29,&local_e0,&local_c8,&local_b0,0x6c9);
    FUN_002c01e0(&local_98);
    FUN_002bfaa0(&local_98);
    if (local_b0 != local_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != unaff_r9) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
  }
  FUN_00284da0(param_4,&local_98,*param_1 & 0xfff,0);
  bVar26 = param_7 == 0;
  uVar8 = param_7;
  if ((int)param_7 < 1) {
    uVar8 = param_5 - 1;
    bVar26 = param_5 == 1;
  }
  if (local_150 < 0x10 && (bVar26 || (int)uVar8 < 0 != ((int)param_7 < 1 && SBORROW4(param_5,1)))) {
    uVar8 = *param_2;
    uVar9 = param_1[1];
    uVar2 = ((uint *)param_1[10])[1];
    uVar5 = *(uint *)param_1[10];
    if ((int)uVar9 < 1) {
      unaff_r9 = (char *)0x0;
      uVar22 = uVar9;
    }
    else {
      uVar22 = uVar9 + 0x3fffffff;
    }
    uVar6 = param_2[1];
    uVar3 = param_1[4];
    uVar7 = param_1[0xc];
    if (0 < (int)uVar9) {
      unaff_r9 = *(char **)(param_1[0xb] + uVar22 * 4);
    }
    local_124 = param_3 * 2 - 1;
    bVar26 = false;
    if ((int)param_3 <= (int)uVar8) {
      bVar26 = SBORROW4(param_3,uVar6);
      iVar16 = param_3 - uVar6;
      if ((int)param_3 <= (int)uVar6) {
        bVar26 = SBORROW4(uVar8,uVar2 - param_3);
        iVar16 = uVar8 - (uVar2 - param_3);
      }
      if (iVar16 < 0 == bVar26) {
        bVar26 = false;
      }
      else {
        bVar26 = (int)uVar6 < (int)(uVar5 - param_3);
      }
    }
    if (-1 < (int)param_3) {
      uVar22 = ((uint)(unaff_r9 + -4) >> 2) + 1;
      local_138 = uVar8 * (int)unaff_r9;
      local_128 = 0;
      local_140 = 0;
      local_130 = uVar6 * uVar7 + uVar3;
      uVar9 = ((uint)(unaff_r9 + -4) >> 2) - 8;
      uVar23 = (uVar9 & 0xfffffff8) + 8;
      pcVar17 = (char *)(uVar22 * 4);
      pcVar10 = unaff_r9 + -1;
      local_148 = param_3;
      local_144 = uVar8;
      local_13c = uVar8;
      local_134 = local_138;
      local_12c = local_130;
      do {
        uVar1 = uVar6 - local_148;
        uVar4 = uVar6 + local_148;
        uVar20 = uVar8 - local_148;
        iVar16 = uVar8 + local_148;
        local_fc = local_13c;
        if (!bVar26) {
          bVar25 = -1 < iVar16;
          bVar27 = iVar16 == 0;
          if (bVar25) {
            bVar27 = uVar2 == uVar20;
          }
          uVar11 = uVar2;
          if (!bVar27 && (bVar25 && (int)uVar20 <= (int)uVar2)) {
            uVar11 = 1;
          }
          if (bVar27 || (!bVar25 || (int)uVar2 < (int)uVar20)) {
            uVar11 = 0;
          }
          if ((int)uVar1 < (int)uVar5) {
            uVar11 = uVar11 & 1;
          }
          else {
            uVar11 = 0;
          }
          if ((int)uVar4 < 0) {
            uVar11 = 0;
          }
          if (uVar11 != 0) {
            if (param_5 < 0) {
              if ((int)uVar2 <= iVar16) {
                iVar16 = uVar2 - 1;
              }
              uVar20 = uVar20 & ~((int)uVar20 >> 0x1f);
              if (uVar6 - local_140 < uVar5) {
                pcVar18 = (char *)(local_12c + uVar20 * (int)unaff_r9);
                pcVar21 = (char *)(local_12c + iVar16 * (int)unaff_r9);
                if ((pcVar18 <= pcVar21) && (0 < (int)unaff_r9)) {
                  do {
                    if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4)
                    {
                      pcVar14 = (char *)&local_98;
                      pcVar13 = pcVar18;
                      do {
                        pcVar15 = pcVar13 + 1;
                        *pcVar13 = *pcVar14;
                        pcVar14 = pcVar14 + 1;
                        pcVar13 = pcVar15;
                      } while (pcVar15 != pcVar18 + (int)unaff_r9);
                    }
                    else {
                      if (pcVar10 < (char *)0x3) {
                        pcVar14 = (char *)0x0;
                      }
                      else {
                        if (uVar9 < 0xfffffff7) {
                          uVar11 = 0;
                          pcVar15 = pcVar18;
                          pcVar12 = acStack_78;
                          do {
                            pcVar14 = pcVar12;
                            uVar11 = uVar11 + 8;
                            HintPreloadData(pcVar14 + 0x54);
                            pcVar13 = pcVar15 + 0x20;
                            *(undefined4 *)pcVar15 = *(undefined4 *)(pcVar14 + -0x20);
                            *(undefined4 *)(pcVar15 + 4) = *(undefined4 *)(pcVar14 + -0x1c);
                            *(undefined4 *)(pcVar15 + 8) = *(undefined4 *)(pcVar14 + -0x18);
                            *(undefined4 *)(pcVar15 + 0xc) = *(undefined4 *)(pcVar14 + -0x14);
                            *(undefined4 *)(pcVar15 + 0x10) = *(undefined4 *)(pcVar14 + -0x10);
                            *(undefined4 *)(pcVar15 + 0x14) = *(undefined4 *)(pcVar14 + -0xc);
                            *(undefined4 *)(pcVar15 + 0x18) = *(undefined4 *)(pcVar14 + -8);
                            *(undefined4 *)(pcVar15 + 0x1c) = *(undefined4 *)(pcVar14 + -4);
                            pcVar15 = pcVar13;
                            pcVar12 = pcVar14 + 0x20;
                          } while (uVar11 != uVar23);
                          uVar11 = uVar23;
                        }
                        else {
                          uVar11 = 0;
                          pcVar14 = (char *)&local_98;
                          pcVar13 = pcVar18;
                        }
                        do {
                          uVar11 = uVar11 + 1;
                          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar14;
                          pcVar14 = pcVar14 + 4;
                          pcVar13 = pcVar13 + 4;
                        } while (uVar11 < uVar22);
                        pcVar14 = pcVar17;
                        if (pcVar17 == unaff_r9) goto LAB_002c5e3a;
                      }
                      pcVar18[(int)pcVar14] = *(char *)((int)&local_98 + (int)pcVar14);
                      if ((int)(pcVar14 + 1) < (int)unaff_r9) {
                        pcVar18[(int)(pcVar14 + 1)] =
                             *(char *)((int)local_a8 + (int)(pcVar14 + 0x11));
                        if ((int)(pcVar14 + 2) < (int)unaff_r9) {
                          pcVar18[(int)(pcVar14 + 2)] = acStack_94[(int)(pcVar14 + -2)];
                        }
                      }
                    }
LAB_002c5e3a:
                    pcVar18 = pcVar18 + (int)unaff_r9;
                  } while (pcVar18 <= pcVar21);
                }
                if (uVar6 + local_140 < uVar5) goto LAB_002c5476;
                bVar27 = local_13c == 0;
                if ((int)local_13c >= 0) {
                  bVar27 = uVar2 == local_144;
                }
                if (bVar27 || ((int)local_13c < 0 || (int)uVar2 < (int)local_144))
                goto LAB_002c5740;
              }
              else {
                if (uVar5 <= uVar6 + local_140) goto LAB_002c56c2;
LAB_002c5476:
                pcVar18 = (char *)(local_130 + uVar20 * (int)unaff_r9);
                pcVar21 = (char *)(local_130 + iVar16 * (int)unaff_r9);
                if ((pcVar18 <= pcVar21) && (0 < (int)unaff_r9)) {
                  do {
                    if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4)
                    {
                      pcVar14 = (char *)&local_98;
                      pcVar13 = pcVar18;
                      do {
                        pcVar15 = pcVar13 + 1;
                        *pcVar13 = *pcVar14;
                        pcVar14 = pcVar14 + 1;
                        pcVar13 = pcVar15;
                      } while (pcVar15 != pcVar18 + (int)unaff_r9);
                    }
                    else {
                      if (pcVar10 < (char *)0x3) {
                        pcVar14 = (char *)0x0;
                      }
                      else {
                        if (uVar9 < 0xfffffff7) {
                          uVar20 = 0;
                          pcVar15 = pcVar18;
                          pcVar12 = acStack_78;
                          do {
                            pcVar14 = pcVar12;
                            uVar20 = uVar20 + 8;
                            HintPreloadData(pcVar14 + 0x54);
                            pcVar13 = pcVar15 + 0x20;
                            *(undefined4 *)pcVar15 = *(undefined4 *)(pcVar14 + -0x20);
                            *(undefined4 *)(pcVar15 + 4) = *(undefined4 *)(pcVar14 + -0x1c);
                            *(undefined4 *)(pcVar15 + 8) = *(undefined4 *)(pcVar14 + -0x18);
                            *(undefined4 *)(pcVar15 + 0xc) = *(undefined4 *)(pcVar14 + -0x14);
                            *(undefined4 *)(pcVar15 + 0x10) = *(undefined4 *)(pcVar14 + -0x10);
                            *(undefined4 *)(pcVar15 + 0x14) = *(undefined4 *)(pcVar14 + -0xc);
                            *(undefined4 *)(pcVar15 + 0x18) = *(undefined4 *)(pcVar14 + -8);
                            *(undefined4 *)(pcVar15 + 0x1c) = *(undefined4 *)(pcVar14 + -4);
                            pcVar15 = pcVar13;
                            pcVar12 = pcVar14 + 0x20;
                          } while (uVar20 != uVar23);
                          uVar20 = uVar23;
                        }
                        else {
                          uVar20 = 0;
                          pcVar14 = (char *)&local_98;
                          pcVar13 = pcVar18;
                        }
                        do {
                          uVar20 = uVar20 + 1;
                          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar14;
                          pcVar14 = pcVar14 + 4;
                          pcVar13 = pcVar13 + 4;
                        } while (uVar20 < uVar22);
                        pcVar14 = pcVar17;
                        if (pcVar17 == unaff_r9) goto LAB_002c555c;
                      }
                      pcVar18[(int)pcVar14] = *(char *)((int)&local_98 + (int)pcVar14);
                      if ((int)(pcVar14 + 1) < (int)unaff_r9) {
                        pcVar18[(int)(pcVar14 + 1)] =
                             *(char *)((int)local_a8 + (int)(pcVar14 + 0x11));
                        if ((int)(pcVar14 + 2) < (int)unaff_r9) {
                          pcVar18[(int)(pcVar14 + 2)] = acStack_94[(int)(pcVar14 + -2)];
                        }
                      }
                    }
LAB_002c555c:
                    pcVar18 = pcVar18 + (int)unaff_r9;
                  } while (pcVar18 <= pcVar21);
                }
                bVar27 = local_13c == 0;
                if ((int)local_13c >= 0) {
                  bVar27 = uVar2 == local_144;
                }
                if (bVar27 || ((int)local_13c < 0 || (int)uVar2 < (int)local_144))
                goto LAB_002c5740;
              }
LAB_002c5572:
              uVar20 = local_144 & ~((int)local_144 >> 0x1f);
              if ((int)uVar2 <= (int)local_13c) {
                local_fc = uVar2 - 1;
              }
              if (uVar1 < uVar5) {
                iVar16 = uVar1 * uVar7 + uVar3;
                pcVar18 = (char *)(iVar16 + uVar20 * (int)unaff_r9);
                pcVar21 = (char *)(iVar16 + local_fc * (int)unaff_r9);
                if ((pcVar18 <= pcVar21) && (0 < (int)unaff_r9)) {
                  do {
                    if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4)
                    {
                      pcVar14 = (char *)&local_98;
                      pcVar13 = pcVar18;
                      do {
                        pcVar15 = pcVar13 + 1;
                        *pcVar13 = *pcVar14;
                        pcVar14 = pcVar14 + 1;
                        pcVar13 = pcVar15;
                      } while (pcVar15 != pcVar18 + (int)unaff_r9);
                    }
                    else {
                      if (pcVar10 < (char *)0x3) {
                        pcVar14 = (char *)0x0;
                      }
                      else {
                        if (uVar9 < 0xfffffff7) {
                          uVar1 = 0;
                          pcVar15 = acStack_78;
                          pcVar12 = pcVar18;
                          do {
                            pcVar13 = pcVar15;
                            uVar1 = uVar1 + 8;
                            HintPreloadData(pcVar13 + 0x54);
                            pcVar14 = pcVar12 + 0x20;
                            *(undefined4 *)pcVar12 = *(undefined4 *)(pcVar13 + -0x20);
                            *(undefined4 *)(pcVar12 + 4) = *(undefined4 *)(pcVar13 + -0x1c);
                            *(undefined4 *)(pcVar12 + 8) = *(undefined4 *)(pcVar13 + -0x18);
                            *(undefined4 *)(pcVar12 + 0xc) = *(undefined4 *)(pcVar13 + -0x14);
                            *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)(pcVar13 + -0x10);
                            *(undefined4 *)(pcVar12 + 0x14) = *(undefined4 *)(pcVar13 + -0xc);
                            *(undefined4 *)(pcVar12 + 0x18) = *(undefined4 *)(pcVar13 + -8);
                            *(undefined4 *)(pcVar12 + 0x1c) = *(undefined4 *)(pcVar13 + -4);
                            pcVar15 = pcVar13 + 0x20;
                            pcVar12 = pcVar14;
                          } while (uVar1 != uVar23);
                          uVar1 = uVar23;
                        }
                        else {
                          uVar1 = 0;
                          pcVar14 = pcVar18;
                          pcVar13 = (char *)&local_98;
                        }
                        do {
                          uVar1 = uVar1 + 1;
                          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
                          pcVar14 = pcVar14 + 4;
                          pcVar13 = pcVar13 + 4;
                        } while (uVar1 < uVar22);
                        pcVar14 = pcVar17;
                        if (pcVar17 == unaff_r9) goto LAB_002c5fc2;
                      }
                      pcVar18[(int)pcVar14] = *(char *)((int)&local_98 + (int)pcVar14);
                      if ((int)(pcVar14 + 1) < (int)unaff_r9) {
                        pcVar18[(int)(pcVar14 + 1)] =
                             *(char *)((int)local_a8 + (int)(pcVar14 + 0x11));
                        if ((int)(pcVar14 + 2) < (int)unaff_r9) {
                          pcVar18[(int)(pcVar14 + 2)] = acStack_94[(int)(pcVar14 + -2)];
                        }
                      }
                    }
LAB_002c5fc2:
                    pcVar18 = pcVar18 + (int)unaff_r9;
                  } while (pcVar18 <= pcVar21);
                }
                if (uVar4 < uVar5) {
                  iVar16 = uVar7 * uVar4 + uVar3;
                  goto LAB_002c55ba;
                }
              }
              else if (uVar4 < uVar5) {
                iVar16 = uVar4 * uVar7 + uVar3;
                if (-1 < param_5) goto LAB_002c5720;
LAB_002c55ba:
                pcVar18 = (char *)(iVar16 + uVar20 * (int)unaff_r9);
                pcVar21 = (char *)(local_fc * (int)unaff_r9 + iVar16);
                if ((pcVar18 <= pcVar21) && (0 < (int)unaff_r9)) {
                  do {
                    if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4)
                    {
                      pcVar14 = (char *)&local_98;
                      pcVar13 = pcVar18;
                      do {
                        pcVar15 = pcVar13 + 1;
                        *pcVar13 = *pcVar14;
                        pcVar14 = pcVar14 + 1;
                        pcVar13 = pcVar15;
                      } while (pcVar15 != pcVar18 + (int)unaff_r9);
                    }
                    else {
                      if (pcVar10 < (char *)0x3) {
                        pcVar14 = (char *)0x0;
                      }
                      else {
                        if (uVar9 < 0xfffffff7) {
                          uVar1 = 0;
                          pcVar15 = acStack_78;
                          pcVar12 = pcVar18;
                          do {
                            pcVar13 = pcVar15;
                            uVar1 = uVar1 + 8;
                            HintPreloadData(pcVar13 + 0x54);
                            pcVar14 = pcVar12 + 0x20;
                            *(undefined4 *)pcVar12 = *(undefined4 *)(pcVar13 + -0x20);
                            *(undefined4 *)(pcVar12 + 4) = *(undefined4 *)(pcVar13 + -0x1c);
                            *(undefined4 *)(pcVar12 + 8) = *(undefined4 *)(pcVar13 + -0x18);
                            *(undefined4 *)(pcVar12 + 0xc) = *(undefined4 *)(pcVar13 + -0x14);
                            *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)(pcVar13 + -0x10);
                            *(undefined4 *)(pcVar12 + 0x14) = *(undefined4 *)(pcVar13 + -0xc);
                            *(undefined4 *)(pcVar12 + 0x18) = *(undefined4 *)(pcVar13 + -8);
                            *(undefined4 *)(pcVar12 + 0x1c) = *(undefined4 *)(pcVar13 + -4);
                            pcVar15 = pcVar13 + 0x20;
                            pcVar12 = pcVar14;
                          } while (uVar1 != uVar23);
                          uVar1 = uVar23;
                        }
                        else {
                          uVar1 = 0;
                          pcVar14 = pcVar18;
                          pcVar13 = (char *)&local_98;
                        }
                        do {
                          uVar1 = uVar1 + 1;
                          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
                          pcVar14 = pcVar14 + 4;
                          pcVar13 = pcVar13 + 4;
                        } while (uVar1 < uVar22);
                        pcVar14 = pcVar17;
                        if (pcVar17 == unaff_r9) goto LAB_002c5674;
                      }
                      pcVar18[(int)pcVar14] = *(char *)((int)&local_98 + (int)pcVar14);
                      if ((int)(pcVar14 + 1) < (int)unaff_r9) {
                        pcVar18[(int)(pcVar14 + 1)] =
                             *(char *)((int)local_a8 + (int)(pcVar14 + 0x11));
                        if ((int)(pcVar14 + 2) < (int)unaff_r9) {
                          pcVar18[(int)(pcVar14 + 2)] = acStack_94[(int)(pcVar14 + -2)];
                        }
                      }
                    }
LAB_002c5674:
                    pcVar18 = pcVar18 + (int)unaff_r9;
                  } while (pcVar18 <= pcVar21);
                }
              }
            }
            else {
              if (uVar6 - local_140 < uVar5) {
                if (-1 < (int)uVar20) {
                  memcpy((void *)(uVar20 * (int)unaff_r9 + local_12c),&local_98,(size_t)unaff_r9);
                }
                if (iVar16 < (int)uVar2) {
                  memcpy((void *)(iVar16 * (int)unaff_r9 + local_12c),&local_98,(size_t)unaff_r9);
                }
                if (uVar6 + local_140 < uVar5) goto LAB_002c5ea6;
                bVar27 = local_13c == 0;
                if (-1 < (int)local_13c) {
                  bVar27 = uVar2 == local_144;
                }
                if (bVar27 || (-1 >= (int)local_13c || (int)uVar2 < (int)local_144))
                goto LAB_002c5740;
              }
              else {
                if (uVar6 + local_140 < uVar5) {
LAB_002c5ea6:
                  if (-1 < (int)uVar20) {
                    memcpy((void *)(uVar20 * (int)unaff_r9 + local_130),&local_98,(size_t)unaff_r9);
                  }
                  if (iVar16 < (int)uVar2) {
                    memcpy((void *)(iVar16 * (int)unaff_r9 + local_130),&local_98,(size_t)unaff_r9);
                  }
                }
LAB_002c56c2:
                bVar27 = local_13c == 0;
                if ((int)local_13c >= 0) {
                  bVar27 = uVar2 == local_144;
                }
                if (bVar27 || ((int)local_13c < 0 || (int)uVar2 < (int)local_144))
                goto LAB_002c5740;
                if (param_5 < 0) goto LAB_002c5572;
              }
              if (uVar1 < uVar5) {
                iVar16 = uVar1 * uVar7 + uVar3;
                if (-1 < (int)local_144) {
                  memcpy((void *)(local_138 + iVar16),&local_98,(size_t)unaff_r9);
                }
                if ((int)local_13c < (int)uVar2) {
                  memcpy((void *)(local_134 + iVar16),&local_98,(size_t)unaff_r9);
                }
              }
              if (uVar5 <= uVar4) goto LAB_002c5740;
              iVar16 = uVar4 * uVar7 + uVar3;
              uVar20 = local_144;
              if (-1 < (int)local_144) {
LAB_002c5720:
                memcpy((void *)(uVar20 * (int)unaff_r9 + iVar16),&local_98,(size_t)unaff_r9);
              }
              if ((int)local_fc < (int)uVar2) {
                memcpy((void *)(local_fc * (int)unaff_r9 + iVar16),&local_98,(size_t)unaff_r9);
              }
            }
          }
          goto LAB_002c5740;
        }
        if (-1 < param_5) {
          iVar24 = uVar7 * uVar1 + uVar3;
          iVar19 = uVar7 * uVar4 + uVar3;
          memcpy((void *)(local_12c + uVar20 * (int)unaff_r9),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_130 + uVar20 * (int)unaff_r9),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_12c + iVar16 * (int)unaff_r9),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_130 + iVar16 * (int)unaff_r9),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_138 + iVar24),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_138 + iVar19),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_134 + iVar24),&local_98,(size_t)unaff_r9);
          memcpy((void *)(local_134 + iVar19),&local_98,(size_t)unaff_r9);
          goto LAB_002c5740;
        }
        iVar24 = uVar20 * (int)unaff_r9;
        iVar16 = iVar16 * (int)unaff_r9;
        pcVar18 = (char *)(local_12c + iVar24);
        if (((char *)(local_12c + iVar16) < pcVar18) || ((int)unaff_r9 < 1)) {
          if (((uint)(local_130 + iVar24) <= (uint)(local_130 + iVar16)) && (0 < (int)unaff_r9))
          goto LAB_002c58d2;
LAB_002c5cba:
          iVar16 = uVar7 * uVar1 + uVar3;
          iVar24 = uVar7 * uVar4 + uVar3;
          pcVar18 = (char *)(local_138 + iVar16);
          pcVar21 = (char *)(local_134 + iVar16);
          if (pcVar21 < pcVar18) goto LAB_002c5cda;
          if (0 < (int)unaff_r9) {
LAB_002c59dc:
            do {
              if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4) {
                pcVar14 = (char *)&local_98;
                pcVar13 = pcVar18;
                do {
                  pcVar15 = pcVar13 + 1;
                  *pcVar13 = *pcVar14;
                  pcVar14 = pcVar14 + 1;
                  pcVar13 = pcVar15;
                } while (pcVar15 != pcVar18 + (int)unaff_r9);
              }
              else {
                if (pcVar10 < (char *)0x3) {
                  pcVar14 = (char *)0x0;
                }
                else {
                  if (uVar9 < 0xfffffff7) {
                    uVar1 = 0;
                    pcVar15 = acStack_78;
                    pcVar12 = pcVar18;
                    do {
                      pcVar13 = pcVar15;
                      uVar1 = uVar1 + 8;
                      HintPreloadData(pcVar13 + 0x54);
                      pcVar14 = pcVar12 + 0x20;
                      *(undefined4 *)pcVar12 = *(undefined4 *)(pcVar13 + -0x20);
                      *(undefined4 *)(pcVar12 + 4) = *(undefined4 *)(pcVar13 + -0x1c);
                      *(undefined4 *)(pcVar12 + 8) = *(undefined4 *)(pcVar13 + -0x18);
                      *(undefined4 *)(pcVar12 + 0xc) = *(undefined4 *)(pcVar13 + -0x14);
                      *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)(pcVar13 + -0x10);
                      *(undefined4 *)(pcVar12 + 0x14) = *(undefined4 *)(pcVar13 + -0xc);
                      *(undefined4 *)(pcVar12 + 0x18) = *(undefined4 *)(pcVar13 + -8);
                      *(undefined4 *)(pcVar12 + 0x1c) = *(undefined4 *)(pcVar13 + -4);
                      pcVar15 = pcVar13 + 0x20;
                      pcVar12 = pcVar14;
                    } while (uVar1 != uVar23);
                    uVar1 = uVar23;
                  }
                  else {
                    uVar1 = 0;
                    pcVar14 = pcVar18;
                    pcVar13 = (char *)&local_98;
                  }
                  do {
                    uVar1 = uVar1 + 1;
                    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
                    pcVar14 = pcVar14 + 4;
                    pcVar13 = pcVar13 + 4;
                  } while (uVar1 < uVar22);
                  pcVar14 = pcVar17;
                  if (pcVar17 == unaff_r9) goto LAB_002c5aaa;
                }
                pcVar18[(int)pcVar14] = *(char *)((int)&local_98 + (int)pcVar14);
                if ((int)(pcVar14 + 1) < (int)unaff_r9) {
                  pcVar18[(int)(pcVar14 + 1)] = *(char *)((int)local_a8 + (int)(pcVar14 + 0x11));
                  if ((int)(pcVar14 + 2) < (int)unaff_r9) {
                    pcVar18[(int)(pcVar14 + 2)] = acStack_94[(int)(pcVar14 + -2)];
                  }
                }
              }
LAB_002c5aaa:
              pcVar18 = pcVar18 + (int)unaff_r9;
            } while (pcVar18 <= pcVar21);
            pcVar18 = (char *)(local_138 + iVar24);
            pcVar21 = (char *)(local_134 + iVar24);
            if (pcVar21 < pcVar18) goto LAB_002c5740;
            goto LAB_002c5ace;
          }
        }
        else {
          do {
            if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4) {
              pcVar21 = (char *)&local_98;
              pcVar14 = pcVar18;
              do {
                pcVar13 = pcVar14 + 1;
                *pcVar14 = *pcVar21;
                pcVar21 = pcVar21 + 1;
                pcVar14 = pcVar13;
              } while (pcVar13 != pcVar18 + (int)unaff_r9);
            }
            else {
              if (pcVar10 < (char *)0x3) {
                pcVar21 = (char *)0x0;
              }
              else {
                if (uVar9 < 0xfffffff7) {
                  uVar20 = 0;
                  pcVar13 = acStack_78;
                  pcVar15 = pcVar18;
                  do {
                    pcVar14 = pcVar13;
                    uVar20 = uVar20 + 8;
                    HintPreloadData(pcVar14 + 0x54);
                    pcVar21 = pcVar15 + 0x20;
                    *(undefined4 *)pcVar15 = *(undefined4 *)(pcVar14 + -0x20);
                    *(undefined4 *)(pcVar15 + 4) = *(undefined4 *)(pcVar14 + -0x1c);
                    *(undefined4 *)(pcVar15 + 8) = *(undefined4 *)(pcVar14 + -0x18);
                    *(undefined4 *)(pcVar15 + 0xc) = *(undefined4 *)(pcVar14 + -0x14);
                    *(undefined4 *)(pcVar15 + 0x10) = *(undefined4 *)(pcVar14 + -0x10);
                    *(undefined4 *)(pcVar15 + 0x14) = *(undefined4 *)(pcVar14 + -0xc);
                    *(undefined4 *)(pcVar15 + 0x18) = *(undefined4 *)(pcVar14 + -8);
                    *(undefined4 *)(pcVar15 + 0x1c) = *(undefined4 *)(pcVar14 + -4);
                    pcVar13 = pcVar14 + 0x20;
                    pcVar15 = pcVar21;
                  } while (uVar20 != uVar23);
                  uVar20 = uVar23;
                }
                else {
                  uVar20 = 0;
                  pcVar21 = pcVar18;
                  pcVar14 = (char *)&local_98;
                }
                do {
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)pcVar21 = *(undefined4 *)pcVar14;
                  pcVar21 = pcVar21 + 4;
                  pcVar14 = pcVar14 + 4;
                } while (uVar20 < uVar22);
                pcVar21 = pcVar17;
                if (pcVar17 == unaff_r9) goto LAB_002c58b4;
              }
              pcVar18[(int)pcVar21] = *(char *)((int)&local_98 + (int)pcVar21);
              if ((int)(pcVar21 + 1) < (int)unaff_r9) {
                pcVar18[(int)(pcVar21 + 1)] = *(char *)((int)local_a8 + (int)(pcVar21 + 0x11));
                if ((int)(pcVar21 + 2) < (int)unaff_r9) {
                  pcVar18[(int)(pcVar21 + 2)] = acStack_94[(int)(pcVar21 + -2)];
                }
              }
            }
LAB_002c58b4:
            pcVar18 = pcVar18 + (int)unaff_r9;
          } while (pcVar18 <= (char *)(local_12c + iVar16));
          if ((uint)(local_130 + iVar16) < (uint)(local_130 + iVar24)) goto LAB_002c5cba;
LAB_002c58d2:
          pcVar18 = (char *)(local_130 + iVar24);
          do {
            if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4) {
              pcVar21 = (char *)&local_98;
              pcVar14 = pcVar18;
              do {
                pcVar13 = pcVar14 + 1;
                *pcVar14 = *pcVar21;
                pcVar21 = pcVar21 + 1;
                pcVar14 = pcVar13;
              } while (pcVar13 != pcVar18 + (int)unaff_r9);
            }
            else {
              if (pcVar10 < (char *)0x3) {
                pcVar21 = (char *)0x0;
              }
              else {
                if (uVar9 < 0xfffffff7) {
                  uVar20 = 0;
                  pcVar13 = acStack_78;
                  pcVar15 = pcVar18;
                  do {
                    pcVar14 = pcVar13;
                    uVar20 = uVar20 + 8;
                    HintPreloadData(pcVar14 + 0x54);
                    pcVar21 = pcVar15 + 0x20;
                    *(undefined4 *)pcVar15 = *(undefined4 *)(pcVar14 + -0x20);
                    *(undefined4 *)(pcVar15 + 4) = *(undefined4 *)(pcVar14 + -0x1c);
                    *(undefined4 *)(pcVar15 + 8) = *(undefined4 *)(pcVar14 + -0x18);
                    *(undefined4 *)(pcVar15 + 0xc) = *(undefined4 *)(pcVar14 + -0x14);
                    *(undefined4 *)(pcVar15 + 0x10) = *(undefined4 *)(pcVar14 + -0x10);
                    *(undefined4 *)(pcVar15 + 0x14) = *(undefined4 *)(pcVar14 + -0xc);
                    *(undefined4 *)(pcVar15 + 0x18) = *(undefined4 *)(pcVar14 + -8);
                    *(undefined4 *)(pcVar15 + 0x1c) = *(undefined4 *)(pcVar14 + -4);
                    pcVar13 = pcVar14 + 0x20;
                    pcVar15 = pcVar21;
                  } while (uVar20 != uVar23);
                  uVar20 = uVar23;
                }
                else {
                  uVar20 = 0;
                  pcVar21 = pcVar18;
                  pcVar14 = (char *)&local_98;
                }
                do {
                  uVar20 = uVar20 + 1;
                  *(undefined4 *)pcVar21 = *(undefined4 *)pcVar14;
                  pcVar21 = pcVar21 + 4;
                  pcVar14 = pcVar14 + 4;
                } while (uVar20 < uVar22);
                pcVar21 = pcVar17;
                if (pcVar17 == unaff_r9) goto LAB_002c59a8;
              }
              pcVar18[(int)pcVar21] = *(char *)((int)&local_98 + (int)pcVar21);
              if ((int)(pcVar21 + 1) < (int)unaff_r9) {
                pcVar18[(int)(pcVar21 + 1)] = *(char *)((int)local_a8 + (int)(pcVar21 + 0x11));
                if ((int)(pcVar21 + 2) < (int)unaff_r9) {
                  pcVar18[(int)(pcVar21 + 2)] = acStack_94[(int)(pcVar21 + -2)];
                }
              }
            }
LAB_002c59a8:
            pcVar18 = pcVar18 + (int)unaff_r9;
          } while (pcVar18 <= (char *)(local_130 + iVar16));
          iVar16 = uVar7 * uVar1 + uVar3;
          iVar24 = uVar7 * uVar4 + uVar3;
          pcVar18 = (char *)(local_138 + iVar16);
          pcVar21 = (char *)(local_134 + iVar16);
          if (pcVar18 <= pcVar21) goto LAB_002c59dc;
LAB_002c5cda:
          pcVar18 = (char *)(local_138 + iVar24);
          pcVar21 = (char *)(local_134 + iVar24);
          if ((pcVar18 <= pcVar21) && (0 < (int)unaff_r9)) {
LAB_002c5ace:
            do {
              if (unaff_r9 < &DAT_00000009 || pcVar18 < acStack_94 && &local_98 < pcVar18 + 4) {
                pcVar14 = (char *)&local_98;
                pcVar13 = pcVar18;
                do {
                  pcVar15 = pcVar13 + 1;
                  *pcVar13 = *pcVar14;
                  pcVar14 = pcVar14 + 1;
                  pcVar13 = pcVar15;
                } while (pcVar15 != pcVar18 + (int)unaff_r9);
              }
              else {
                if (pcVar10 < (char *)0x3) {
                  pcVar14 = (char *)0x0;
                }
                else {
                  if (uVar9 < 0xfffffff7) {
                    uVar1 = 0;
                    pcVar15 = acStack_78;
                    pcVar12 = pcVar18;
                    do {
                      pcVar13 = pcVar15;
                      uVar1 = uVar1 + 8;
                      HintPreloadData(pcVar13 + 0x54);
                      pcVar14 = pcVar12 + 0x20;
                      *(undefined4 *)pcVar12 = *(undefined4 *)(pcVar13 + -0x20);
                      *(undefined4 *)(pcVar12 + 4) = *(undefined4 *)(pcVar13 + -0x1c);
                      *(undefined4 *)(pcVar12 + 8) = *(undefined4 *)(pcVar13 + -0x18);
                      *(undefined4 *)(pcVar12 + 0xc) = *(undefined4 *)(pcVar13 + -0x14);
                      *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)(pcVar13 + -0x10);
                      *(undefined4 *)(pcVar12 + 0x14) = *(undefined4 *)(pcVar13 + -0xc);
                      *(undefined4 *)(pcVar12 + 0x18) = *(undefined4 *)(pcVar13 + -8);
                      *(undefined4 *)(pcVar12 + 0x1c) = *(undefined4 *)(pcVar13 + -4);
                      pcVar15 = pcVar13 + 0x20;
                      pcVar12 = pcVar14;
                    } while (uVar1 != uVar23);
                    uVar1 = uVar23;
                  }
                  else {
                    uVar1 = 0;
                    pcVar14 = pcVar18;
                    pcVar13 = (char *)&local_98;
                  }
                  do {
                    uVar1 = uVar1 + 1;
                    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
                    pcVar14 = pcVar14 + 4;
                    pcVar13 = pcVar13 + 4;
                  } while (uVar1 < uVar22);
                  pcVar14 = pcVar17;
                  if (pcVar17 == unaff_r9) goto LAB_002c5b98;
                }
                pcVar18[(int)pcVar14] = *(char *)((int)&local_98 + (int)pcVar14);
                if ((int)(pcVar14 + 1) < (int)unaff_r9) {
                  pcVar18[(int)(pcVar14 + 1)] = *(char *)((int)local_a8 + (int)(pcVar14 + 0x11));
                  if ((int)(pcVar14 + 2) < (int)unaff_r9) {
                    pcVar18[(int)(pcVar14 + 2)] = acStack_94[(int)(pcVar14 + -2)];
                  }
                }
              }
LAB_002c5b98:
              pcVar18 = pcVar18 + (int)unaff_r9;
            } while (pcVar18 <= pcVar21);
          }
        }
LAB_002c5740:
        local_128 = local_128 + local_140 * 2 + 1;
        uVar4 = (uint)(0 < local_128);
        local_140 = local_140 + 1;
        local_12c = local_12c - uVar7;
        uVar1 = -uVar4;
        local_148 = local_148 - uVar4;
        local_130 = local_130 + uVar7;
        local_13c = local_13c + 1;
        local_138 = local_138 - (int)unaff_r9;
        local_134 = local_134 + (int)unaff_r9;
        local_144 = local_144 - 1;
        local_128 = local_128 - (local_124 & uVar1);
        local_124 = local_124 - (uVar1 & 2);
      } while (local_140 <= (int)local_148);
    }
  }
  else {
    param_7 = 0x10 - param_7;
    local_ac = param_2[1] << (param_7 & 0xff);
    local_b0 = (int *)(*param_2 << (param_7 & 0xff));
    local_c8 = (char *)(param_3 << (param_7 & 0xff));
    *param_2 = (uint)local_b0;
    param_2[1] = local_ac;
    local_c4 = local_c8;
    FUN_002c4c0c(param_1,&local_b0,&local_c8,0,0,0x168,&local_98,param_5,local_150);
  }
  return;
}

