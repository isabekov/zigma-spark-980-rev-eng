// rea decompile_all
// name: FUN_0021bae8
// address: 0x21bae8
// body: available
// range: 0x21bae8-0x21bb11 inclusive
// range: 0x21bb16-0x21be4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021bae8(uint *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)*param_2;
  pbVar5 = (byte *)param_2[1];
LAB_0021baf2:
  if (pbVar5 <= pbVar6) {
    return 1;
  }
  do {
    bVar1 = *pbVar6;
    if ((char)bVar1 < '\x01') {
      return 1;
    }
    *param_2 = pbVar6 + 1;
    uVar2 = FUN_0021b8b4(bVar1);
    switch(uVar2) {
    case 1:
      goto switchD_0021bb0e_caseD_1;
    case 2:
      if (bVar1 != 0x10) {
        return 0;
      }
      pbVar6 = (byte *)*param_2;
      pbVar5 = (byte *)param_2[1];
      if (pbVar6 < pbVar5) {
        uVar3 = (uint)*pbVar6;
        if (0x7f < uVar3) {
          if (((int)pbVar5 - (int)pbVar6 < 10) && ((char)pbVar5[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021bba8;
        }
        pbVar6 = pbVar6 + 1;
        *param_2 = pbVar6;
      }
      else {
        if ((int)pbVar5 - (int)pbVar6 < 10) {
          return 0;
        }
        uVar3 = 0;
LAB_0021bba8:
        iVar4 = uVar3 + (uint)pbVar6[1] * 0x80;
        if ((int)((uint)pbVar6[1] << 0x18) < 0) {
          iVar4 = iVar4 + -0x80 + (uint)pbVar6[2] * 0x4000;
          if ((int)((uint)pbVar6[2] << 0x18) < 0) {
            iVar4 = iVar4 + -0x4000 + (uint)pbVar6[3] * 0x200000;
            if ((int)((uint)pbVar6[3] << 0x18) < 0) {
              iVar4 = iVar4 + -0x200000 + (uint)pbVar6[4] * 0x10000000;
              uVar3 = iVar4 + 0xf0000000;
              if ((int)((uint)pbVar6[4] << 0x18) < 0) {
                if ((char)pbVar6[5] < '\0') {
                  if ((char)pbVar6[6] < '\0') {
                    if ((char)pbVar6[7] < '\0') {
                      if ((char)pbVar6[8] < '\0') {
                        if ((char)pbVar6[9] < '\0') {
                          return 0;
                        }
                        pbVar6 = pbVar6 + 10;
                      }
                      else {
                        pbVar6 = pbVar6 + 9;
                      }
                    }
                    else {
                      pbVar6 = pbVar6 + 8;
                    }
                  }
                  else {
                    pbVar6 = pbVar6 + 7;
                  }
                }
                else {
                  pbVar6 = pbVar6 + 6;
                }
              }
              else {
                pbVar6 = pbVar6 + 5;
                uVar3 = iVar4 + 0xf0000000;
              }
            }
            else {
              pbVar6 = pbVar6 + 4;
              uVar3 = iVar4 - 0x200000;
            }
          }
          else {
            pbVar6 = pbVar6 + 3;
            uVar3 = iVar4 - 0x4000;
          }
        }
        else {
          pbVar6 = pbVar6 + 2;
          uVar3 = iVar4 - 0x80;
        }
        *param_2 = pbVar6;
      }
      param_1[1] = uVar3;
      goto LAB_0021baf2;
    case 3:
      if (bVar1 != 0x18) {
        return 0;
      }
      pbVar6 = (byte *)*param_2;
      pbVar5 = (byte *)param_2[1];
      if (pbVar6 < pbVar5) {
        uVar3 = (uint)*pbVar6;
        if (0x7f < uVar3) {
          if (((int)pbVar5 - (int)pbVar6 < 10) && ((char)pbVar5[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021bb72;
        }
        pbVar6 = pbVar6 + 1;
        *param_2 = pbVar6;
      }
      else {
        if ((int)pbVar5 - (int)pbVar6 < 10) {
          return 0;
        }
        uVar3 = 0;
LAB_0021bb72:
        iVar4 = uVar3 + (uint)pbVar6[1] * 0x80;
        if ((int)((uint)pbVar6[1] << 0x18) < 0) {
          iVar4 = iVar4 + -0x80 + (uint)pbVar6[2] * 0x4000;
          if ((int)((uint)pbVar6[2] << 0x18) < 0) {
            iVar4 = iVar4 + -0x4000 + (uint)pbVar6[3] * 0x200000;
            if ((int)((uint)pbVar6[3] << 0x18) < 0) {
              iVar4 = iVar4 + -0x200000 + (uint)pbVar6[4] * 0x10000000;
              uVar3 = iVar4 + 0xf0000000;
              if ((int)((uint)pbVar6[4] << 0x18) < 0) {
                if ((char)pbVar6[5] < '\0') {
                  if ((char)pbVar6[6] < '\0') {
                    if ((char)pbVar6[7] < '\0') {
                      if ((char)pbVar6[8] < '\0') {
                        if ((char)pbVar6[9] < '\0') {
                          return 0;
                        }
                        pbVar6 = pbVar6 + 10;
                      }
                      else {
                        pbVar6 = pbVar6 + 9;
                      }
                    }
                    else {
                      pbVar6 = pbVar6 + 8;
                    }
                  }
                  else {
                    pbVar6 = pbVar6 + 7;
                  }
                }
                else {
                  pbVar6 = pbVar6 + 6;
                }
              }
              else {
                pbVar6 = pbVar6 + 5;
                uVar3 = iVar4 + 0xf0000000;
              }
            }
            else {
              pbVar6 = pbVar6 + 4;
              uVar3 = iVar4 - 0x200000;
            }
          }
          else {
            pbVar6 = pbVar6 + 3;
            uVar3 = iVar4 - 0x4000;
          }
        }
        else {
          pbVar6 = pbVar6 + 2;
          uVar3 = iVar4 - 0x80;
        }
        *param_2 = pbVar6;
      }
      param_1[2] = uVar3;
      goto LAB_0021baf2;
    case 4:
      if (bVar1 != 0x20) {
        return 0;
      }
      pbVar6 = (byte *)*param_2;
      pbVar5 = (byte *)param_2[1];
      if (pbVar6 < pbVar5) {
        uVar3 = (uint)*pbVar6;
        if (0x7f < uVar3) {
          if (((int)pbVar5 - (int)pbVar6 < 10) && ((char)pbVar5[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021bb34;
        }
        pbVar6 = pbVar6 + 1;
        *param_2 = pbVar6;
      }
      else {
        if ((int)pbVar5 - (int)pbVar6 < 10) {
          return 0;
        }
        uVar3 = 0;
LAB_0021bb34:
        iVar4 = uVar3 + (uint)pbVar6[1] * 0x80;
        if ((int)((uint)pbVar6[1] << 0x18) < 0) {
          iVar4 = iVar4 + -0x80 + (uint)pbVar6[2] * 0x4000;
          if ((int)((uint)pbVar6[2] << 0x18) < 0) {
            iVar4 = iVar4 + -0x4000 + (uint)pbVar6[3] * 0x200000;
            if ((int)((uint)pbVar6[3] << 0x18) < 0) {
              iVar4 = iVar4 + -0x200000 + (uint)pbVar6[4] * 0x10000000;
              uVar3 = iVar4 + 0xf0000000;
              if ((int)((uint)pbVar6[4] << 0x18) < 0) {
                if ((char)pbVar6[5] < '\0') {
                  if ((char)pbVar6[6] < '\0') {
                    if ((char)pbVar6[7] < '\0') {
                      if ((char)pbVar6[8] < '\0') {
                        if ((char)pbVar6[9] < '\0') {
                          return 0;
                        }
                        pbVar6 = pbVar6 + 10;
                      }
                      else {
                        pbVar6 = pbVar6 + 9;
                      }
                    }
                    else {
                      pbVar6 = pbVar6 + 8;
                    }
                  }
                  else {
                    pbVar6 = pbVar6 + 7;
                  }
                }
                else {
                  pbVar6 = pbVar6 + 6;
                }
              }
              else {
                pbVar6 = pbVar6 + 5;
                uVar3 = iVar4 + 0xf0000000;
              }
            }
            else {
              pbVar6 = pbVar6 + 4;
              uVar3 = iVar4 - 0x200000;
            }
          }
          else {
            pbVar6 = pbVar6 + 3;
            uVar3 = iVar4 - 0x4000;
          }
        }
        else {
          pbVar6 = pbVar6 + 2;
          uVar3 = iVar4 - 0x80;
        }
        *param_2 = pbVar6;
      }
      param_1[3] = uVar3;
      if (pbVar5 <= pbVar6) {
        return 1;
      }
      break;
    default:
      goto switchD_0021bb0e_default;
    }
  } while( true );
switchD_0021bb0e_caseD_1:
  if (bVar1 != 8) {
switchD_0021bb0e_default:
    return 0;
  }
  pbVar6 = (byte *)*param_2;
  pbVar5 = (byte *)param_2[1];
  if (pbVar6 < pbVar5) {
    uVar3 = (uint)*pbVar6;
    if (uVar3 < 0x80) {
      pbVar6 = pbVar6 + 1;
      *param_2 = pbVar6;
      goto LAB_0021bbf6;
    }
    if (((int)pbVar5 - (int)pbVar6 < 10) && ((char)pbVar5[-1] < '\0')) {
      return 0;
    }
  }
  else {
    if ((int)pbVar5 - (int)pbVar6 < 10) {
      return 0;
    }
    uVar3 = 0;
  }
  iVar4 = uVar3 + (uint)pbVar6[1] * 0x80;
  if ((int)((uint)pbVar6[1] << 0x18) < 0) {
    iVar4 = iVar4 + -0x80 + (uint)pbVar6[2] * 0x4000;
    if ((int)((uint)pbVar6[2] << 0x18) < 0) {
      iVar4 = iVar4 + -0x4000 + (uint)pbVar6[3] * 0x200000;
      if ((int)((uint)pbVar6[3] << 0x18) < 0) {
        iVar4 = iVar4 + -0x200000 + (uint)pbVar6[4] * 0x10000000;
        uVar3 = iVar4 + 0xf0000000;
        if ((int)((uint)pbVar6[4] << 0x18) < 0) {
          if ((char)pbVar6[5] < '\0') {
            if ((char)pbVar6[6] < '\0') {
              if ((char)pbVar6[7] < '\0') {
                if ((char)pbVar6[8] < '\0') {
                  if ((char)pbVar6[9] < '\0') {
                    return 0;
                  }
                  pbVar6 = pbVar6 + 10;
                }
                else {
                  pbVar6 = pbVar6 + 9;
                }
              }
              else {
                pbVar6 = pbVar6 + 8;
              }
            }
            else {
              pbVar6 = pbVar6 + 7;
            }
          }
          else {
            pbVar6 = pbVar6 + 6;
          }
        }
        else {
          pbVar6 = pbVar6 + 5;
          uVar3 = iVar4 + 0xf0000000;
        }
      }
      else {
        pbVar6 = pbVar6 + 4;
        uVar3 = iVar4 - 0x200000;
      }
    }
    else {
      pbVar6 = pbVar6 + 3;
      uVar3 = iVar4 - 0x4000;
    }
  }
  else {
    pbVar6 = pbVar6 + 2;
    uVar3 = iVar4 - 0x80;
  }
  *param_2 = pbVar6;
LAB_0021bbf6:
  *param_1 = uVar3;
  goto LAB_0021baf2;
}

