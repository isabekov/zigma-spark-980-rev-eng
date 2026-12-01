// rea decompile_all
// name: FUN_0021b938
// address: 0x21b938
// body: available
// range: 0x21b938-0x21bae5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021b938(uint *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_2;
  pbVar4 = (byte *)param_2[1];
  do {
    if (pbVar4 <= pbVar5) {
      return 1;
    }
    while( true ) {
      bVar1 = *pbVar5;
      if ((char)bVar1 < '\x01') {
        return 1;
      }
      *param_2 = pbVar5 + 1;
      iVar2 = FUN_0021b8b4(bVar1);
      if (iVar2 == 1) break;
      if (iVar2 != 2) {
        return 0;
      }
      if (bVar1 != 0x10) {
        return 0;
      }
      pbVar5 = (byte *)*param_2;
      pbVar4 = (byte *)param_2[1];
      if (pbVar5 < pbVar4) {
        uVar3 = (uint)*pbVar5;
        if (0x7f < uVar3) {
          if (((int)pbVar4 - (int)pbVar5 < 10) && ((char)pbVar4[-1] < '\0')) {
            return 0;
          }
          goto LAB_0021b97e;
        }
        pbVar5 = pbVar5 + 1;
        *param_2 = pbVar5;
      }
      else {
        if ((int)pbVar4 - (int)pbVar5 < 10) {
          return 0;
        }
        uVar3 = 0;
LAB_0021b97e:
        iVar2 = uVar3 + (uint)pbVar5[1] * 0x80;
        if ((int)((uint)pbVar5[1] << 0x18) < 0) {
          iVar2 = iVar2 + -0x80 + (uint)pbVar5[2] * 0x4000;
          if ((int)((uint)pbVar5[2] << 0x18) < 0) {
            iVar2 = iVar2 + -0x4000 + (uint)pbVar5[3] * 0x200000;
            if ((int)((uint)pbVar5[3] << 0x18) < 0) {
              iVar2 = iVar2 + -0x200000 + (uint)pbVar5[4] * 0x10000000;
              uVar3 = iVar2 + 0xf0000000;
              if ((int)((uint)pbVar5[4] << 0x18) < 0) {
                if ((char)pbVar5[5] < '\0') {
                  if ((char)pbVar5[6] < '\0') {
                    if ((char)pbVar5[7] < '\0') {
                      if ((char)pbVar5[8] < '\0') {
                        if ((char)pbVar5[9] < '\0') {
                          return 0;
                        }
                        pbVar5 = pbVar5 + 10;
                      }
                      else {
                        pbVar5 = pbVar5 + 9;
                      }
                    }
                    else {
                      pbVar5 = pbVar5 + 8;
                    }
                  }
                  else {
                    pbVar5 = pbVar5 + 7;
                  }
                }
                else {
                  pbVar5 = pbVar5 + 6;
                }
              }
              else {
                pbVar5 = pbVar5 + 5;
                uVar3 = iVar2 + 0xf0000000;
              }
            }
            else {
              pbVar5 = pbVar5 + 4;
              uVar3 = iVar2 - 0x200000;
            }
          }
          else {
            pbVar5 = pbVar5 + 3;
            uVar3 = iVar2 - 0x4000;
          }
        }
        else {
          pbVar5 = pbVar5 + 2;
          uVar3 = iVar2 - 0x80;
        }
        *param_2 = pbVar5;
      }
      param_1[1] = uVar3;
      if (pbVar4 <= pbVar5) {
        return 1;
      }
    }
    if (bVar1 != 8) {
      return 0;
    }
    pbVar5 = (byte *)*param_2;
    pbVar4 = (byte *)param_2[1];
    if (pbVar5 < pbVar4) {
      uVar3 = (uint)*pbVar5;
      if (0x7f < uVar3) {
        if (((int)pbVar4 - (int)pbVar5 < 10) && ((char)pbVar4[-1] < '\0')) {
          return 0;
        }
        goto LAB_0021b9c4;
      }
      pbVar5 = pbVar5 + 1;
      *param_2 = pbVar5;
    }
    else {
      if ((int)pbVar4 - (int)pbVar5 < 10) {
        return 0;
      }
      uVar3 = 0;
LAB_0021b9c4:
      iVar2 = uVar3 + (uint)pbVar5[1] * 0x80;
      if ((int)((uint)pbVar5[1] << 0x18) < 0) {
        iVar2 = iVar2 + -0x80 + (uint)pbVar5[2] * 0x4000;
        if ((int)((uint)pbVar5[2] << 0x18) < 0) {
          iVar2 = iVar2 + -0x4000 + (uint)pbVar5[3] * 0x200000;
          if ((int)((uint)pbVar5[3] << 0x18) < 0) {
            iVar2 = iVar2 + -0x200000 + (uint)pbVar5[4] * 0x10000000;
            uVar3 = iVar2 + 0xf0000000;
            if ((int)((uint)pbVar5[4] << 0x18) < 0) {
              if ((char)pbVar5[5] < '\0') {
                if ((char)pbVar5[6] < '\0') {
                  if ((char)pbVar5[7] < '\0') {
                    if ((char)pbVar5[8] < '\0') {
                      if ((char)pbVar5[9] < '\0') {
                        return 0;
                      }
                      pbVar5 = pbVar5 + 10;
                    }
                    else {
                      pbVar5 = pbVar5 + 9;
                    }
                  }
                  else {
                    pbVar5 = pbVar5 + 8;
                  }
                }
                else {
                  pbVar5 = pbVar5 + 7;
                }
              }
              else {
                pbVar5 = pbVar5 + 6;
              }
            }
            else {
              pbVar5 = pbVar5 + 5;
              uVar3 = iVar2 + 0xf0000000;
            }
          }
          else {
            pbVar5 = pbVar5 + 4;
            uVar3 = iVar2 - 0x200000;
          }
        }
        else {
          pbVar5 = pbVar5 + 3;
          uVar3 = iVar2 - 0x4000;
        }
      }
      else {
        pbVar5 = pbVar5 + 2;
        uVar3 = iVar2 - 0x80;
      }
      *param_2 = pbVar5;
    }
    *param_1 = uVar3;
  } while( true );
}

