// rea decompile_all
// name: FUN_003b1c18
// address: 0x3b1c18
// body: available
// range: 0x3b1c18-0x3b25d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003b1c18(int param_1,ushort *param_2,uint param_3,int *param_4,uint *param_5,ushort *param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  uint local_a0;
  int local_9c;
  undefined1 local_98;
  int local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_7c;
  ushort *local_70;
  ushort *local_6c;
  ushort auStack_68 [4];
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  ushort local_4a;
  ushort auStack_48 [4];
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  
  memset(auStack_68,0,0x20);
  if (param_3 != 0) {
    if (param_3 < 0x11) {
      uVar6 = 0;
    }
    else {
      uVar3 = 0;
      uVar6 = (param_3 - 0x11 & 0xfffffff0) + 0x10;
      puVar4 = param_2 + 0x17;
      do {
        HintPreloadData(puVar4);
        uVar3 = uVar3 + 0x10;
        auStack_68[puVar4[-0x17]] = auStack_68[puVar4[-0x17]] + 1;
        auStack_68[puVar4[-0x16]] = auStack_68[puVar4[-0x16]] + 1;
        auStack_68[puVar4[-0x15]] = auStack_68[puVar4[-0x15]] + 1;
        auStack_68[puVar4[-0x14]] = auStack_68[puVar4[-0x14]] + 1;
        auStack_68[puVar4[-0x13]] = auStack_68[puVar4[-0x13]] + 1;
        auStack_68[puVar4[-0x12]] = auStack_68[puVar4[-0x12]] + 1;
        auStack_68[puVar4[-0x11]] = auStack_68[puVar4[-0x11]] + 1;
        auStack_68[puVar4[-0x10]] = auStack_68[puVar4[-0x10]] + 1;
        auStack_68[puVar4[-0xf]] = auStack_68[puVar4[-0xf]] + 1;
        auStack_68[puVar4[-0xe]] = auStack_68[puVar4[-0xe]] + 1;
        auStack_68[puVar4[-0xd]] = auStack_68[puVar4[-0xd]] + 1;
        auStack_68[puVar4[-0xc]] = auStack_68[puVar4[-0xc]] + 1;
        auStack_68[puVar4[-0xb]] = auStack_68[puVar4[-0xb]] + 1;
        auStack_68[puVar4[-10]] = auStack_68[puVar4[-10]] + 1;
        auStack_68[puVar4[-9]] = auStack_68[puVar4[-9]] + 1;
        auStack_68[puVar4[-8]] = auStack_68[puVar4[-8]] + 1;
        puVar4 = puVar4 + 0x10;
      } while (uVar3 != uVar6);
    }
    puVar4 = param_2 + uVar6;
    do {
      uVar6 = uVar6 + 1;
      auStack_68[*puVar4] = auStack_68[*puVar4] + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < param_3);
  }
  uVar6 = (uint)local_4a;
  if (uVar6 == 0) {
    if (local_4c != 0) {
      uVar3 = 0xe;
      goto LAB_003b1ea2;
    }
    if (local_4e != 0) {
      uVar3 = 0xd;
      goto LAB_003b1ea2;
    }
    if (local_50 != 0) {
      uVar3 = 0xc;
      goto LAB_003b1ea2;
    }
    if (local_52 != 0) {
      uVar3 = 0xb;
      goto LAB_003b1ea2;
    }
    if (local_54 != 0) {
      uVar3 = 10;
      goto LAB_003b1ea2;
    }
    if (local_56 != 0) {
      uVar3 = 9;
      goto LAB_003b1ea2;
    }
    if (local_58 != 0) {
      uVar3 = 8;
      goto LAB_003b1ea2;
    }
    if (local_5a != 0) {
      uVar3 = 7;
      goto LAB_003b1ea2;
    }
    if (local_5c != 0) {
      uVar3 = 6;
      goto LAB_003b1ea2;
    }
    if (local_5e != 0) {
      uVar3 = 5;
      goto LAB_003b1ea2;
    }
    if (local_60 != 0) {
      uVar3 = 4;
      goto LAB_003b1ea2;
    }
    if (auStack_68[3] != 0) {
      uVar3 = 3;
      goto LAB_003b1ea2;
    }
    if (auStack_68[2] != 0) {
      uVar3 = 2;
      goto LAB_003b1ea2;
    }
    if (auStack_68[1] == 0) {
      puVar9 = (undefined1 *)*param_4;
      *(undefined2 *)(puVar9 + 2) = 0;
      *puVar9 = 0x40;
      puVar9[1] = 1;
      *param_4 = (int)(puVar9 + 8);
      puVar9[4] = 0x40;
      puVar9[5] = 1;
      *(undefined2 *)(puVar9 + 6) = 0;
      *param_5 = 1;
      return 0;
    }
    uVar3 = 1;
    local_a0 = (uint)(*param_5 != 0);
  }
  else {
    uVar3 = 0xf;
LAB_003b1ea2:
    local_a0 = *param_5;
    if (uVar3 <= *param_5) {
      local_a0 = uVar3;
    }
    if (auStack_68[1] == 0) {
      uVar15 = uVar3;
      if (uVar3 != 2) {
        if (auStack_68[2] == 0) {
          if ((uVar3 == 3) || (auStack_68[3] != 0)) {
            uVar15 = 3;
          }
          else if ((uVar3 == 4) || (local_60 != 0)) {
            uVar15 = 4;
          }
          else if ((uVar3 == 5) || (local_5e != 0)) {
            uVar15 = 5;
          }
          else if ((uVar3 == 6) || (local_5c != 0)) {
            uVar15 = 6;
          }
          else if (uVar3 != 7) {
            if (local_5a == 0) {
              if ((uVar3 == 8) || (local_58 != 0)) {
                uVar15 = 8;
              }
              else if ((uVar3 == 9) || (local_56 != 0)) {
                uVar15 = 9;
              }
              else if ((uVar3 == 10) || (local_54 != 0)) {
                uVar15 = 10;
              }
              else if ((uVar3 == 0xb) || (local_52 != 0)) {
                uVar15 = 0xb;
              }
              else if (uVar3 != 0xc) {
                if (local_50 == 0) {
                  if (uVar3 != 0xd) {
                    if (local_4e == 0) {
                      if (uVar3 == 0xf) {
                        if (local_4c == 0) {
                          uVar15 = 0xf;
                        }
                        else {
                          uVar15 = 0xe;
                        }
                      }
                      else {
                        uVar15 = 0xe;
                      }
                    }
                    else {
                      uVar15 = 0xd;
                    }
                  }
                }
                else {
                  uVar15 = 0xc;
                }
              }
            }
            else {
              uVar15 = 7;
            }
          }
        }
        else {
          uVar15 = 2;
        }
      }
      iVar10 = 2;
      goto LAB_003b1faa;
    }
  }
  iVar10 = 2 - (uint)auStack_68[1];
  if (iVar10 < 0) {
    return 0xffffffff;
  }
  uVar15 = 1;
LAB_003b1faa:
  iVar10 = iVar10 * 2 - (uint)auStack_68[2];
  if ((((((iVar10 < 0) || (iVar10 = iVar10 * 2 - (uint)auStack_68[3], iVar10 < 0)) ||
        (iVar10 = iVar10 * 2 - (uint)local_60, iVar10 < 0)) ||
       ((iVar10 = iVar10 * 2 - (uint)local_5e, iVar10 < 0 ||
        (iVar10 = iVar10 * 2 - (uint)local_5c, iVar10 < 0)))) ||
      (((iVar10 = iVar10 * 2 - (uint)local_5a, iVar10 < 0 ||
        ((iVar10 = iVar10 * 2 - (uint)local_58, iVar10 < 0 ||
         (iVar10 = iVar10 * 2 - (uint)local_56, iVar10 < 0)))) ||
       (iVar10 = iVar10 * 2 - (uint)local_54, iVar10 < 0)))) ||
     ((((iVar10 = iVar10 * 2 - (uint)local_52, iVar10 < 0 ||
        (iVar10 = iVar10 * 2 - (uint)local_50, iVar10 < 0)) ||
       (iVar10 = iVar10 * 2 - (uint)local_4e, iVar10 < 0)) ||
      (((iVar10 = iVar10 * 2 - (uint)local_4c, iVar10 < 0 ||
        (uVar7 = iVar10 * 2, (int)(uVar7 - uVar6) < 0)) ||
       ((uVar7 != uVar6 && (param_1 == 0 || uVar3 != 1)))))))) {
    return 0xffffffff;
  }
  auStack_48[2] = auStack_68[1];
  uVar6 = 0;
  local_40 = auStack_68[3] + auStack_68[2] + auStack_68[1];
  auStack_48[3] = auStack_68[2] + auStack_68[1];
  auStack_48[1] = 0;
  local_3e = local_60 + local_40;
  local_3c = local_5e + local_3e;
  local_3a = local_5c + local_3c;
  local_38 = local_5a + local_3a;
  local_36 = local_58 + local_38;
  local_34 = local_56 + local_36;
  local_32 = local_54 + local_34;
  local_30 = local_52 + local_32;
  local_2e = local_50 + local_30;
  local_2c = local_4e + local_2e;
  local_2a = local_4c + local_2c;
  if (param_3 != 0) {
    puVar4 = param_2;
    do {
      uVar7 = (uint)*puVar4;
      if (uVar7 != 0) {
        uVar11 = auStack_48[uVar7];
        param_6[uVar11] = (ushort)uVar6;
        auStack_48[uVar7] = uVar11 + 1;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (param_3 != uVar6);
  }
  if (local_a0 < uVar15) {
    local_a0 = uVar15;
  }
  if (param_1 == 0) {
    local_88 = 1 << (local_a0 & 0xff);
    local_7c = *param_4;
    local_90 = 0x13;
    local_6c = param_6;
    local_70 = param_6;
    bVar1 = false;
    bVar2 = false;
  }
  else {
    if (param_1 == 1) {
      local_90 = 0x100;
      local_6c = (ushort *)0x41a5b2;
      local_70 = (ushort *)0x41a5f2;
    }
    else {
      local_90 = -1;
      local_6c = &DAT_0041a734;
      local_70 = &DAT_0041a774;
    }
    bVar1 = param_1 == 1;
    local_88 = 1 << (local_a0 & 0xff);
    local_7c = *param_4;
    if (0x354 < local_88 && bVar1) {
      return 1;
    }
    bVar2 = param_1 == 2;
    if (0x250 < local_88 && bVar2) {
      return 1;
    }
  }
  local_84 = local_88 - 1;
  uVar13 = 0;
  local_9c = local_7c;
  local_8c = 0xffffffff;
  uVar6 = 0;
  uVar7 = local_a0;
  uVar14 = uVar15;
  while( true ) {
    while( true ) {
      puVar4 = param_6 + 1;
      uVar11 = *param_6;
      uVar12 = (uint)uVar11;
      if ((int)uVar12 < local_90) {
        uVar16 = 0;
      }
      else if (local_90 < (int)uVar12) {
        uVar16 = (undefined1)local_6c[uVar12];
        uVar11 = local_70[uVar12];
      }
      else {
        uVar11 = 0;
        uVar16 = 0x60;
      }
      iVar8 = 1 << (uVar7 & 0xff);
      iVar10 = 1 << (uVar15 & 0xff);
      puVar9 = (undefined1 *)(local_9c + (((uVar6 >> (uVar13 & 0xff)) + iVar8) - iVar10) * 4);
      do {
        iVar8 = iVar8 - iVar10;
        *puVar9 = uVar16;
        puVar9[1] = (char)uVar15;
        *(ushort *)(puVar9 + 2) = uVar11;
        puVar9 = puVar9 + (-4 << (uVar15 & 0xff));
      } while (iVar8 != 0);
      for (uVar12 = 1 << (uVar14 - 1 & 0xff); (uVar6 & uVar12) != 0; uVar12 = uVar12 >> 1) {
      }
      if (uVar12 != 0) {
        uVar12 = uVar12 + (uVar6 & uVar12 - 1);
      }
      uVar11 = auStack_68[uVar14];
      auStack_68[uVar14] = uVar11 - 1;
      if ((ushort)(uVar11 - 1) == 0) {
        if (uVar14 == uVar3) {
          if (uVar12 != 0) {
            *(undefined1 *)(local_9c + uVar12 * 4) = 0x40;
            local_9c = local_9c + uVar12 * 4;
            *(char *)(local_9c + 1) = (char)uVar15;
            *(undefined2 *)(local_9c + 2) = 0;
          }
          *param_4 = local_7c + local_88 * 4;
          *param_5 = local_a0;
          return 0;
        }
        uVar14 = (uint)param_2[*puVar4];
      }
      uVar6 = uVar12;
      param_6 = puVar4;
      if ((local_a0 < uVar14) && (uVar12 = local_84 & uVar12, local_8c != uVar12)) break;
      uVar15 = uVar14 - uVar13;
    }
    if (uVar13 == 0) {
      uVar13 = local_a0;
    }
    uVar15 = uVar14 - uVar13;
    local_9c = local_9c + (4 << (uVar7 & 0xff));
    if ((uVar14 < uVar3) && (iVar10 = (1 << (uVar15 & 0xff)) - (uint)auStack_68[uVar14], 0 < iVar10)
       ) {
      uVar7 = uVar15 + 1;
      if (uVar13 + uVar7 < uVar3) {
        iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
        if (0 < iVar10) {
          uVar7 = uVar15 + 2;
          if (uVar13 + uVar7 < uVar3) {
            iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
            if (0 < iVar10) {
              uVar7 = uVar15 + 3;
              if (uVar13 + uVar7 < uVar3) {
                iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                if (0 < iVar10) {
                  uVar7 = uVar15 + 4;
                  if (uVar13 + uVar7 < uVar3) {
                    iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                    if (0 < iVar10) {
                      uVar7 = uVar15 + 5;
                      if (uVar13 + uVar7 < uVar3) {
                        iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                        if (0 < iVar10) {
                          uVar7 = uVar15 + 6;
                          if (uVar13 + uVar7 < uVar3) {
                            iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                            if (0 < iVar10) {
                              uVar7 = uVar15 + 7;
                              if (uVar13 + uVar7 < uVar3) {
                                iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                                if (0 < iVar10) {
                                  uVar7 = uVar15 + 8;
                                  if (uVar13 + uVar7 < uVar3) {
                                    iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                                    if (0 < iVar10) {
                                      uVar7 = uVar15 + 9;
                                      if (uVar13 + uVar7 < uVar3) {
                                        iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                                        if (0 < iVar10) {
                                          uVar7 = uVar15 + 10;
                                          if (uVar13 + uVar7 < uVar3) {
                                            iVar10 = iVar10 * 2 - (uint)auStack_68[uVar13 + uVar7];
                                            if (0 < iVar10) {
                                              uVar7 = uVar15 + 0xb;
                                              if (uVar13 + uVar7 < uVar3) {
                                                iVar10 = iVar10 * 2 -
                                                         (uint)auStack_68[uVar13 + uVar7];
                                                if (0 < iVar10) {
                                                  uVar7 = uVar15 + 0xc;
                                                  if (uVar13 + uVar7 < uVar3) {
                                                    iVar10 = iVar10 * 2 -
                                                             (uint)auStack_68[uVar13 + uVar7];
                                                    if (0 < iVar10) {
                                                      uVar7 = uVar15 + 0xd;
                                                      if (uVar13 + uVar7 < uVar3) {
                                                        iVar10 = iVar10 * 2 -
                                                                 (uint)auStack_68[uVar13 + uVar7];
                                                        if (0 < iVar10) {
                                                          uVar7 = uVar15 + 0xe;
                                                          if (uVar13 + uVar7 < uVar3) {
                                                            iVar10 = iVar10 * 2 -
                                                                     (uint)auStack_68
                                                                           [uVar13 + uVar7];
                                                            if (0 < iVar10) {
                                                              uVar7 = uVar15 + 0xf;
                                                              if ((uVar13 + uVar7 < uVar3) &&
                                                                 (0 < (int)(iVar10 * 2 -
                                                                           (uint)auStack_68
                                                                                 [uVar13 + uVar7])))
                                                              {
                                                                uVar7 = uVar15 + 0x10;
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
    else {
      uVar7 = uVar15;
    }
    local_88 = local_88 + (1 << (uVar7 & 0xff));
    bVar5 = bVar1;
    if (local_88 < 0x355) {
      bVar5 = false;
    }
    if (bVar5) break;
    bVar5 = bVar2;
    if (local_88 < 0x251) {
      bVar5 = false;
    }
    if (bVar5) {
      return 1;
    }
    *(char *)(local_7c + uVar12 * 4) = (char)uVar7;
    iVar10 = local_7c + uVar12 * 4;
    local_98 = (undefined1)local_a0;
    *(short *)(iVar10 + 2) = (short)(local_9c - local_7c >> 2);
    *(undefined1 *)(iVar10 + 1) = local_98;
    local_8c = uVar12;
  }
  return 1;
}

