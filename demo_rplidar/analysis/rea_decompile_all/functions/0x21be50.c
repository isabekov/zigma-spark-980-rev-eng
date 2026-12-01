// rea decompile_all
// name: FUN_0021be50
// address: 0x21be50
// body: available
// range: 0x21be50-0x21c1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021be50(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  
  pbVar11 = (byte *)param_2[1];
  pbVar9 = (byte *)*param_2;
  do {
    while( true ) {
      if ((pbVar11 <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\x01')) {
        return 1;
      }
      *param_2 = pbVar9 + 1;
      iVar2 = FUN_0021b8b4(bVar1);
      if (iVar2 != 2) break;
      if (bVar1 != 0x12) {
        return 0;
      }
      pbVar9 = (byte *)*param_2;
      pbVar11 = (byte *)param_2[1];
      if (pbVar9 < pbVar11) {
        uVar6 = (uint)*pbVar9;
        if (0x7f < uVar6) {
          if (((int)pbVar11 - (int)pbVar9 < 10) && ((char)pbVar11[-1] < '\0')) {
            return 0;
          }
          goto joined_r0x0021bf44;
        }
        pbVar4 = pbVar9 + 1;
        *param_2 = pbVar4;
      }
      else {
        if ((int)pbVar11 - (int)pbVar9 < 10) {
          return 0;
        }
        uVar6 = (uint)*pbVar9;
joined_r0x0021bf44:
        if ((int)(uVar6 << 0x18) < 0) {
          uVar6 = (uVar6 + (uint)pbVar9[1] * 0x80) - 0x80;
          if ((int)((uint)pbVar9[1] << 0x18) < 0) {
            uVar6 = (uVar6 + (uint)pbVar9[2] * 0x4000) - 0x4000;
            if ((int)((uint)pbVar9[2] << 0x18) < 0) {
              iVar2 = uVar6 + (uint)pbVar9[3] * 0x200000;
              uVar6 = iVar2 - 0x200000;
              if ((int)((uint)pbVar9[3] << 0x18) < 0) {
                bVar1 = pbVar9[4];
                uVar7 = (uint)bVar1;
                uVar6 = iVar2 + 0xefe00000;
                pbVar4 = pbVar9 + 5;
                if ((int)(uVar7 << 0x18) < 0) {
                  local_80 = (uVar7 - 0x80) + (uint)pbVar9[5] * 0x80;
                  if ((int)((uint)pbVar9[5] << 0x18) < 0) {
                    pbVar4 = pbVar9 + 7;
                    local_80 = (local_80 + (uint)pbVar9[6] * 0x4000) - 0x4000;
                    if ((pbVar9[6] & 0x80) != 0) {
                      pbVar4 = pbVar9 + 8;
                      iVar2 = local_80 + (uint)pbVar9[7] * 0x200000;
                      local_80 = iVar2 - 0x200000;
                      if ((pbVar9[7] & 0x80) != 0) {
                        bVar1 = pbVar9[8];
                        uVar8 = iVar2 + 0xefe00000;
                        pbVar4 = pbVar9 + 9;
                        if ((bVar1 & 0x80) == 0) {
                          local_80 = uVar7 * 0x10000000;
                          local_7c = uVar8 >> 4 | (uint)bVar1 << 0x18;
                        }
                        else {
                          pbVar4 = pbVar9 + 10;
                          if ((pbVar9[9] & 0x80) != 0) {
                            return 0;
                          }
                          local_80 = uVar7 * 0x10000000;
                          local_7c = ((bVar1 - 0x80) + (uint)pbVar9[9] * 0x80) * 0x1000000 |
                                     uVar8 >> 4;
                        }
                        goto LAB_0021bf50;
                      }
                    }
                  }
                  else {
                    pbVar4 = pbVar9 + 6;
                  }
                  local_7c = local_80 >> 4;
                  local_80 = local_80 << 0x1c;
                }
                else {
                  local_7c = (uint)(bVar1 >> 4);
                  local_80 = (uint)bVar1 << 0x1c;
                }
              }
              else {
                pbVar4 = pbVar9 + 4;
                local_80 = 0;
                local_7c = 0;
              }
            }
            else {
              pbVar4 = pbVar9 + 3;
              local_80 = 0;
              local_7c = 0;
            }
          }
          else {
            pbVar4 = pbVar9 + 2;
            local_80 = 0;
            local_7c = 0;
          }
        }
        else {
          pbVar4 = pbVar9 + 1;
          local_80 = 0;
          local_7c = 0;
        }
LAB_0021bf50:
        uVar6 = local_80 | uVar6;
        bVar13 = local_7c == 0;
        if (local_7c == 0) {
          bVar13 = uVar6 < 0x80000000;
        }
        if (!bVar13) {
          return 0;
        }
        *param_2 = pbVar4;
      }
      param_2[1] = pbVar4 + uVar6;
      iVar12 = param_2[2];
      iVar2 = FUN_0021b8b8(param_1,param_2);
      if (iVar2 == 0) {
        return 0;
      }
LAB_0021bf12:
      pbVar9 = (byte *)*param_2;
      pbVar11 = pbVar11 + (param_2[2] - iVar12);
      param_2[1] = pbVar11;
    }
    if (iVar2 == 3) {
      if (bVar1 != 0x1a) {
        return 0;
      }
      pbVar9 = (byte *)*param_2;
      pbVar11 = (byte *)param_2[1];
      if (pbVar9 < pbVar11) {
        uVar6 = (uint)*pbVar9;
        if (0x7f < uVar6) {
          if (((int)pbVar11 - (int)pbVar9 < 10) && ((char)pbVar11[-1] < '\0')) {
            return 0;
          }
          goto joined_r0x0021bede;
        }
        pbVar4 = pbVar9 + 1;
        *param_2 = pbVar4;
      }
      else {
        if ((int)pbVar11 - (int)pbVar9 < 10) {
          return 0;
        }
        uVar6 = (uint)*pbVar9;
joined_r0x0021bede:
        if ((int)(uVar6 << 0x18) < 0) {
          uVar6 = (uVar6 + (uint)pbVar9[1] * 0x80) - 0x80;
          if ((int)((uint)pbVar9[1] << 0x18) < 0) {
            uVar6 = (uVar6 + (uint)pbVar9[2] * 0x4000) - 0x4000;
            if ((int)((uint)pbVar9[2] << 0x18) < 0) {
              iVar2 = uVar6 + (uint)pbVar9[3] * 0x200000;
              uVar6 = iVar2 - 0x200000;
              if ((int)((uint)pbVar9[3] << 0x18) < 0) {
                bVar1 = pbVar9[4];
                uVar7 = (uint)bVar1;
                uVar6 = iVar2 + 0xefe00000;
                pbVar4 = pbVar9 + 5;
                if ((int)(uVar7 << 0x18) < 0) {
                  local_78 = (uVar7 - 0x80) + (uint)pbVar9[5] * 0x80;
                  if ((int)((uint)pbVar9[5] << 0x18) < 0) {
                    pbVar4 = pbVar9 + 7;
                    local_78 = (local_78 + (uint)pbVar9[6] * 0x4000) - 0x4000;
                    if ((pbVar9[6] & 0x80) != 0) {
                      pbVar4 = pbVar9 + 8;
                      iVar2 = local_78 + (uint)pbVar9[7] * 0x200000;
                      local_78 = iVar2 - 0x200000;
                      if ((pbVar9[7] & 0x80) != 0) {
                        bVar1 = pbVar9[8];
                        uVar8 = iVar2 + 0xefe00000;
                        pbVar4 = pbVar9 + 9;
                        if ((bVar1 & 0x80) == 0) {
                          local_78 = uVar7 * 0x10000000;
                          local_74 = (uint)bVar1 << 0x18 | uVar8 >> 4;
                        }
                        else {
                          pbVar4 = pbVar9 + 10;
                          if ((pbVar9[9] & 0x80) != 0) {
                            return 0;
                          }
                          local_78 = uVar7 * 0x10000000;
                          local_74 = ((bVar1 - 0x80) + (uint)pbVar9[9] * 0x80) * 0x1000000 |
                                     uVar8 >> 4;
                        }
                        goto LAB_0021beea;
                      }
                    }
                  }
                  else {
                    pbVar4 = pbVar9 + 6;
                  }
                  local_74 = local_78 >> 4;
                  local_78 = local_78 << 0x1c;
                }
                else {
                  local_74 = (uint)(bVar1 >> 4);
                  local_78 = (uint)bVar1 << 0x1c;
                }
              }
              else {
                pbVar4 = pbVar9 + 4;
                local_78 = 0;
                local_74 = 0;
              }
            }
            else {
              pbVar4 = pbVar9 + 3;
              local_78 = 0;
              local_74 = 0;
            }
          }
          else {
            pbVar4 = pbVar9 + 2;
            local_78 = 0;
            local_74 = 0;
          }
        }
        else {
          pbVar4 = pbVar9 + 1;
          local_78 = 0;
          local_74 = 0;
        }
LAB_0021beea:
        uVar6 = local_78 | uVar6;
        bVar13 = local_74 == 0;
        if (local_74 == 0) {
          bVar13 = uVar6 < 0x80000000;
        }
        if (!bVar13) {
          return 0;
        }
        *param_2 = pbVar4;
      }
      param_2[1] = pbVar4 + uVar6;
      iVar12 = param_2[2];
      iVar2 = FUN_0021b938(param_1 + 0x10,param_2);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0021bf12;
    }
    if (iVar2 != 1) {
      return 0;
    }
    if (bVar1 != 9) {
      return 0;
    }
    puVar10 = (undefined4 *)*param_2;
    pbVar11 = (byte *)param_2[1];
    if ((int)pbVar11 - (int)puVar10 < 8) {
      return 0;
    }
    uVar3 = *puVar10;
    uVar5 = puVar10[1];
    pbVar9 = (byte *)(puVar10 + 2);
    *param_2 = pbVar9;
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
  } while( true );
}

