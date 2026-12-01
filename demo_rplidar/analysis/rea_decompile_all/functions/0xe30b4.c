// rea decompile_all
// name: FUN_000e30b4
// address: 0xe30b4
// body: available
// range: 0xe30b4-0xe30fd inclusive
// range: 0xe3120-0xe34f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000e30b4(uint param_1,undefined4 *param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__s;
  byte *__src;
  byte *pbVar8;
  
  if (param_1 < 0x20000000) {
    uVar2 = param_1 * 8;
    if (uVar2 < 0x80) {
      iVar7 = 1;
      iVar5 = 0;
LAB_000e3160:
      param_4[iVar5] = (byte)uVar2;
    }
    else {
      uVar3 = (param_1 & 0x1fffffff) >> 4;
      *param_4 = (byte)uVar2 | 0x80;
      bVar1 = (byte)uVar3;
      if (uVar3 < 0x80) {
        iVar7 = 2;
        param_4[1] = bVar1;
      }
      else {
        uVar2 = (param_1 & 0x1fffffff) >> 0xb;
        param_4[1] = bVar1 | 0x80;
        bVar1 = (byte)uVar2;
        if (uVar2 < 0x80) {
          iVar7 = 3;
          param_4[2] = bVar1;
        }
        else {
          uVar2 = (param_1 & 0x1fffffff) >> 0x12;
          param_4[2] = bVar1 | 0x80;
          bVar1 = (byte)uVar2;
          if (0x7f < uVar2) {
            uVar2 = (param_1 & 0x1fffffff) >> 0x19;
            param_4[3] = bVar1 | 0x80;
            iVar7 = 5;
            iVar5 = 4;
            goto LAB_000e3160;
          }
          iVar7 = 4;
          param_4[3] = bVar1;
        }
      }
    }
  }
  else {
    iVar7 = 5;
    param_4[4] = ((byte)(param_1 >> 0x18) & 0x1f) >> 1 | (byte)((param_1 >> 0x1d) << 4);
    param_4[1] = (byte)((param_1 & 0x1fffffff) >> 4) | 0x80;
    param_4[2] = (byte)((param_1 & 0x1fffffff) >> 0xb) | 0x80;
    param_4[3] = (byte)((param_1 & 0x1fffffff) >> 0x12) | 0x80;
    *param_4 = (byte)(param_1 << 3) | 0x80;
  }
  switch(*param_2) {
  case 0:
  case 0xd:
    uVar2 = *param_3;
    pbVar8 = param_4 + iVar7;
    if ((int)uVar2 < 0) {
      param_4[iVar7] = (byte)uVar2 | 0x80;
      pbVar8[2] = (byte)((int)uVar2 >> 0xe) | 0x80;
      iVar5 = 10;
      pbVar8[1] = (byte)((int)uVar2 >> 7) | 0x80;
      pbVar8[3] = (byte)((int)uVar2 >> 0x15) | 0x80;
      pbVar8[4] = (byte)((int)uVar2 >> 0x1c);
      pbVar8[8] = 0xff;
      pbVar8[7] = 0xff;
      pbVar8[6] = 0xff;
      pbVar8[5] = 0xff;
      pbVar8[9] = 1;
    }
    else if ((int)uVar2 < 0x80) {
      iVar5 = 1;
      iVar6 = 0;
LAB_000e34a6:
      pbVar8[iVar6] = (byte)uVar2;
    }
    else {
      *pbVar8 = (byte)uVar2 | 0x80;
      bVar1 = (byte)(uVar2 >> 7);
      if (uVar2 >> 7 < 0x80) {
        iVar5 = 2;
        pbVar8[1] = bVar1;
      }
      else {
        pbVar8[1] = bVar1 | 0x80;
        bVar1 = (byte)(uVar2 >> 0xe);
        if (uVar2 >> 0xe < 0x80) {
          iVar5 = 3;
          pbVar8[2] = bVar1;
        }
        else {
          pbVar8[2] = bVar1 | 0x80;
          bVar1 = (byte)(uVar2 >> 0x15);
          if (0x7f < uVar2 >> 0x15) {
            uVar2 = uVar2 >> 0x1c;
            pbVar8[3] = bVar1 | 0x80;
            iVar5 = 5;
            iVar6 = 4;
            goto LAB_000e34a6;
          }
          iVar5 = 4;
          pbVar8[3] = bVar1;
        }
      }
    }
    iVar5 = iVar7 + iVar5;
    break;
  case 1:
    uVar2 = *param_3;
    param_4 = param_4 + iVar7;
    if ((int)uVar2 < 0) {
      uVar2 = ~(uVar2 << 1);
    }
    else {
      uVar2 = uVar2 << 1;
    }
    if (uVar2 < 0x80) {
      iVar5 = 0;
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar2 >> 7;
      *param_4 = (byte)uVar2 | 0x80;
      if (uVar3 < 0x80) {
        iVar5 = 1;
      }
      else {
        uVar4 = uVar2 >> 0xe;
        param_4[1] = (byte)uVar3 | 0x80;
        if (uVar4 < 0x80) {
          iVar5 = 2;
          uVar3 = uVar4;
        }
        else {
          uVar3 = uVar2 >> 0x15;
          param_4[2] = (byte)uVar4 | 0x80;
          if (uVar3 < 0x80) {
            iVar5 = 3;
          }
          else {
            bVar1 = (byte)uVar3;
            uVar3 = uVar2 >> 0x1c;
            param_4[3] = bVar1 | 0x80;
            iVar5 = 4;
          }
        }
      }
    }
    param_4[iVar5] = (byte)uVar3;
    iVar5 = iVar5 + iVar7 + 1;
    break;
  case 2:
  case 7:
  case 10:
    iVar5 = iVar7 + 4;
    *param_4 = *param_4 | 5;
    *(uint *)(param_4 + iVar7) = *param_3;
    break;
  case 3:
  case 8:
    uVar4 = *param_3;
    uVar2 = param_3[1];
    goto LAB_000e3228;
  case 4:
    uVar2 = *param_3;
    uVar3 = param_3[1];
    if ((int)uVar3 < 0) {
      uVar4 = ~(uVar2 << 1);
      uVar2 = ~(uVar3 * 2 + (uint)((uVar2 & 0x80000000) != 0));
    }
    else {
      uVar4 = uVar2 * 2;
      uVar2 = uVar3 * 2 + (uint)CARRY4(uVar2,uVar2);
    }
LAB_000e3228:
    iVar5 = FUN_000e1a4c(uVar4,uVar2,param_4 + iVar7);
    return iVar5 + iVar7;
  case 5:
  case 9:
  case 0xb:
    iVar5 = iVar7 + 8;
    *param_4 = *param_4 | 1;
    uVar2 = param_3[1];
    *(uint *)(param_4 + iVar7) = *param_3;
    *(uint *)(param_4 + iVar7 + 4) = uVar2;
    break;
  case 6:
    uVar2 = *param_3;
    if (uVar2 < 0x80) {
      iVar5 = 0;
    }
    else {
      uVar3 = uVar2 >> 7;
      param_4[iVar7] = (byte)uVar2 | 0x80;
      if (uVar3 < 0x80) {
        iVar5 = 1;
        uVar2 = uVar3;
      }
      else {
        uVar4 = uVar2 >> 0xe;
        param_4[iVar7 + 1] = (byte)uVar3 | 0x80;
        if (uVar4 < 0x80) {
          iVar5 = 2;
          uVar2 = uVar4;
        }
        else {
          uVar3 = uVar2 >> 0x15;
          param_4[iVar7 + 2] = (byte)uVar4 | 0x80;
          if (uVar3 < 0x80) {
            iVar5 = 3;
            uVar2 = uVar3;
          }
          else {
            uVar2 = uVar2 >> 0x1c;
            iVar5 = 4;
            param_4[iVar7 + 3] = (byte)uVar3 | 0x80;
          }
        }
      }
    }
    param_4[iVar5 + iVar7] = (byte)uVar2;
    iVar5 = iVar7 + 1 + iVar5;
    break;
  case 0xc:
    iVar5 = iVar7 + 1;
    param_4[iVar7] = *param_3 != 0;
    break;
  case 0xe:
    pbVar8 = param_4 + iVar7;
    *param_4 = *param_4 | 2;
    __s = (char *)*param_3;
    if (__s == (char *)0x0) {
      param_4[iVar7] = 0;
      return iVar7 + 1;
    }
    __n = strlen(__s);
    if (__n < 0x80) {
      iVar6 = 1;
      iVar5 = 0;
      uVar2 = __n;
    }
    else {
      uVar2 = __n >> 7;
      *pbVar8 = (byte)__n | 0x80;
      if (uVar2 < 0x80) {
        iVar6 = 2;
        iVar5 = 1;
      }
      else {
        uVar3 = __n >> 0xe;
        pbVar8[1] = (byte)uVar2 | 0x80;
        if (uVar3 < 0x80) {
          iVar6 = 3;
          iVar5 = 2;
          uVar2 = uVar3;
        }
        else {
          uVar2 = __n >> 0x15;
          pbVar8[2] = (byte)uVar3 | 0x80;
          if (uVar2 < 0x80) {
            iVar6 = 4;
            iVar5 = 3;
          }
          else {
            iVar6 = 5;
            pbVar8[3] = (byte)uVar2 | 0x80;
            iVar5 = 4;
            uVar2 = __n >> 0x1c;
          }
        }
      }
    }
    pbVar8[iVar5] = (byte)uVar2;
    memcpy(pbVar8 + iVar6,__s,__n);
    return __n + iVar6 + iVar7;
  case 0xf:
    *param_4 = *param_4 | 2;
    uVar2 = *param_3;
    if (uVar2 < 0x80) {
      iVar5 = 1;
      iVar6 = 0;
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar2 >> 7;
      param_4[iVar7] = (byte)uVar2 | 0x80;
      if (uVar3 < 0x80) {
        iVar5 = 2;
        iVar6 = 1;
      }
      else {
        uVar4 = uVar2 >> 0xe;
        param_4[iVar7 + 1] = (byte)uVar3 | 0x80;
        if (uVar4 < 0x80) {
          iVar5 = 3;
          iVar6 = 2;
          uVar3 = uVar4;
        }
        else {
          uVar3 = uVar2 >> 0x15;
          param_4[iVar7 + 2] = (byte)uVar4 | 0x80;
          if (uVar3 < 0x80) {
            iVar5 = 4;
            iVar6 = 3;
          }
          else {
            iVar5 = 5;
            param_4[iVar7 + 3] = (byte)uVar3 | 0x80;
            iVar6 = 4;
            uVar3 = uVar2 >> 0x1c;
          }
        }
      }
    }
    param_4[iVar6 + iVar7] = (byte)uVar3;
    memcpy(param_4 + iVar5 + iVar7,(void *)param_3[1],uVar2);
    iVar5 = iVar7 + uVar2 + iVar5;
    break;
  case 0x10:
    pbVar8 = param_4 + iVar7;
    *param_4 = *param_4 | 2;
    if (*param_3 == 0) {
      param_4[iVar7] = 0;
      iVar7 = iVar7 + 1;
    }
    else {
      __src = pbVar8 + 1;
      uVar2 = FUN_000e236c(*param_3,__src);
      if (uVar2 < 0x80) {
        iVar5 = 0;
        uVar3 = uVar2;
        __src = pbVar8;
      }
      else {
        if (uVar2 < 0x4000) {
          iVar5 = 2;
        }
        else if (uVar2 < 0x200000) {
          iVar5 = 3;
        }
        else if (uVar2 < 0x10000000) {
          iVar5 = 4;
        }
        else {
          iVar5 = 5;
        }
        memmove(pbVar8 + iVar5,__src,uVar2);
        uVar3 = uVar2 >> 7;
        *pbVar8 = (byte)uVar2 | 0x80;
        if (uVar3 < 0x80) {
          iVar5 = 1;
        }
        else {
          bVar1 = (byte)uVar3;
          uVar3 = uVar2 >> 0xe;
          pbVar8[1] = bVar1 | 0x80;
          if (uVar3 < 0x80) {
            __src = pbVar8 + 2;
            iVar5 = 2;
          }
          else {
            bVar1 = (byte)uVar3;
            uVar3 = uVar2 >> 0x15;
            pbVar8[2] = bVar1 | 0x80;
            if (uVar3 < 0x80) {
              __src = pbVar8 + 3;
              iVar5 = 3;
            }
            else {
              iVar5 = 4;
              pbVar8[3] = (byte)uVar3 | 0x80;
              uVar3 = uVar2 >> 0x1c;
              __src = pbVar8 + 4;
            }
          }
        }
      }
      *__src = (byte)uVar3;
      iVar7 = uVar2 + 1 + iVar5 + iVar7;
    }
    return iVar7;
  default:
    iVar5 = 0;
  }
  return iVar5;
}

