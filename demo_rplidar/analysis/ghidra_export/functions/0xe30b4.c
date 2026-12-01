
byte * FUN_000e30b4(uint param_1,undefined4 *param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  size_t __n;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  char *__s;
  byte *__src;
  int iVar10;
  
  if (param_1 < 0x20000000) {
    uVar2 = param_1 * 8;
    if (uVar2 < 0x80) {
      iVar9 = 1;
      iVar4 = 0;
LAB_000e3160:
      param_4[iVar4] = (byte)uVar2;
    }
    else {
      uVar5 = (param_1 & 0x1fffffff) >> 4;
      *param_4 = (byte)uVar2 | 0x80;
      bVar1 = (byte)uVar5;
      if (uVar5 < 0x80) {
        iVar9 = 2;
        param_4[1] = bVar1;
      }
      else {
        uVar2 = (param_1 & 0x1fffffff) >> 0xb;
        param_4[1] = bVar1 | 0x80;
        bVar1 = (byte)uVar2;
        if (uVar2 < 0x80) {
          iVar9 = 3;
          param_4[2] = bVar1;
        }
        else {
          uVar2 = (param_1 & 0x1fffffff) >> 0x12;
          param_4[2] = bVar1 | 0x80;
          bVar1 = (byte)uVar2;
          if (0x7f < uVar2) {
            uVar2 = (param_1 & 0x1fffffff) >> 0x19;
            param_4[3] = bVar1 | 0x80;
            iVar9 = 5;
            iVar4 = 4;
            goto LAB_000e3160;
          }
          iVar9 = 4;
          param_4[3] = bVar1;
        }
      }
    }
  }
  else {
    iVar9 = 5;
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
    pbVar7 = (byte *)(param_4 + iVar9);
    if ((int)uVar2 < 0) {
      param_4[iVar9] = (byte)uVar2 | 0x80;
      pbVar7[2] = (byte)((int)uVar2 >> 0xe) | 0x80;
      iVar10 = 10;
      pbVar7[1] = (byte)((int)uVar2 >> 7) | 0x80;
      pbVar7[3] = (byte)((int)uVar2 >> 0x15) | 0x80;
      pbVar7[4] = (byte)((int)uVar2 >> 0x1c);
      pbVar7[8] = 0xff;
      pbVar7[7] = 0xff;
      pbVar7[6] = 0xff;
      pbVar7[5] = 0xff;
      pbVar7[9] = 1;
    }
    else if ((int)uVar2 < 0x80) {
      iVar10 = 1;
      iVar4 = 0;
LAB_000e34a6:
      pbVar7[iVar4] = (byte)uVar2;
    }
    else {
      *pbVar7 = (byte)uVar2 | 0x80;
      bVar1 = (byte)(uVar2 >> 7);
      if (uVar2 >> 7 < 0x80) {
        iVar10 = 2;
        pbVar7[1] = bVar1;
      }
      else {
        pbVar7[1] = bVar1 | 0x80;
        bVar1 = (byte)(uVar2 >> 0xe);
        if (uVar2 >> 0xe < 0x80) {
          iVar10 = 3;
          pbVar7[2] = bVar1;
        }
        else {
          pbVar7[2] = bVar1 | 0x80;
          bVar1 = (byte)(uVar2 >> 0x15);
          if (0x7f < uVar2 >> 0x15) {
            uVar2 = uVar2 >> 0x1c;
            pbVar7[3] = bVar1 | 0x80;
            iVar10 = 5;
            iVar4 = 4;
            goto LAB_000e34a6;
          }
          iVar10 = 4;
          pbVar7[3] = bVar1;
        }
      }
    }
    pbVar7 = (byte *)((byte *)(iVar9 + iVar10));
    break;
  case 1:
    uVar2 = *param_3;
    pbVar7 = (byte *)(param_4 + iVar9);
    if ((int)uVar2 < 0) {
      uVar2 = ~(uVar2 << 1);
    }
    else {
      uVar2 = uVar2 << 1;
    }
    if (uVar2 < 0x80) {
      iVar4 = 0;
      uVar5 = uVar2;
    }
    else {
      uVar5 = uVar2 >> 7;
      *pbVar7 = (byte)uVar2 | 0x80;
      if (uVar5 < 0x80) {
        iVar4 = 1;
      }
      else {
        uVar6 = uVar2 >> 0xe;
        pbVar7[1] = (byte)uVar5 | 0x80;
        if (uVar6 < 0x80) {
          iVar4 = 2;
          uVar5 = uVar6;
        }
        else {
          uVar5 = uVar2 >> 0x15;
          pbVar7[2] = (byte)uVar6 | 0x80;
          if (uVar5 < 0x80) {
            iVar4 = 3;
          }
          else {
            bVar1 = (byte)uVar5;
            uVar5 = uVar2 >> 0x1c;
            pbVar7[3] = bVar1 | 0x80;
            iVar4 = 4;
          }
        }
      }
    }
    pbVar7[iVar4] = (byte)uVar5;
    pbVar7 = (byte *)((byte *)(iVar4 + iVar9 + 1));
    break;
  case 2:
  case 7:
  case 10:
    pbVar7 = (byte *)((byte *)(iVar9 + 4));
    *param_4 = *param_4 | 5;
    *(uint *)(param_4 + iVar9) = *param_3;
    break;
  case 3:
  case 8:
    uVar6 = *param_3;
    uVar2 = param_3[1];
    goto LAB_000e3228;
  case 4:
    uVar2 = *param_3;
    uVar5 = param_3[1];
    if ((int)uVar5 < 0) {
      uVar6 = ~(uVar2 << 1);
      uVar2 = ~(uVar5 * 2 + (uint)((uVar2 & 0x80000000) != 0));
    }
    else {
      uVar6 = uVar2 * 2;
      uVar2 = uVar5 * 2 + (uint)CARRY4(uVar2,uVar2);
    }
LAB_000e3228:
    iVar4 = FUN_000e1a4c((uint)(uVar6),(uint)(uVar2),(byte *)(param_4 + iVar9));
    return (byte *)((byte *)(iVar4 + iVar9));
  case 5:
  case 9:
  case 0xb:
    pbVar7 = (byte *)((byte *)(iVar9 + 8));
    *param_4 = *param_4 | 1;
    uVar2 = param_3[1];
    *(uint *)(param_4 + iVar9) = *param_3;
    *(uint *)(param_4 + iVar9 + 4) = uVar2;
    break;
  case 6:
    uVar2 = *param_3;
    if (uVar2 < 0x80) {
      iVar4 = 0;
    }
    else {
      uVar5 = uVar2 >> 7;
      param_4[iVar9] = (byte)uVar2 | 0x80;
      if (uVar5 < 0x80) {
        iVar4 = 1;
        uVar2 = uVar5;
      }
      else {
        uVar6 = uVar2 >> 0xe;
        param_4[iVar9 + 1] = (byte)uVar5 | 0x80;
        if (uVar6 < 0x80) {
          iVar4 = 2;
          uVar2 = uVar6;
        }
        else {
          uVar5 = uVar2 >> 0x15;
          param_4[iVar9 + 2] = (byte)uVar6 | 0x80;
          if (uVar5 < 0x80) {
            iVar4 = 3;
            uVar2 = uVar5;
          }
          else {
            uVar2 = uVar2 >> 0x1c;
            iVar4 = 4;
            param_4[iVar9 + 3] = (byte)uVar5 | 0x80;
          }
        }
      }
    }
    param_4[iVar4 + iVar9] = (byte)uVar2;
    pbVar7 = (byte *)((byte *)(iVar9 + 1 + iVar4));
    break;
  case 0xc:
    pbVar7 = (byte *)((byte *)(iVar9 + 1));
    param_4[iVar9] = *param_3 != 0;
    break;
  case 0xe:
    pbVar7 = (byte *)(param_4 + iVar9);
    *param_4 = *param_4 | 2;
    __s = (char *)((char *)*param_3);
    if (__s == (char *)0x0) {
      param_4[iVar9] = 0;
      return (byte *)((byte *)(iVar9 + 1));
    }
    __n = strlen(__s);
    if (__n < 0x80) {
      iVar10 = 1;
      iVar4 = 0;
      uVar2 = __n;
    }
    else {
      uVar2 = __n >> 7;
      *pbVar7 = (byte)__n | 0x80;
      if (uVar2 < 0x80) {
        iVar10 = 2;
        iVar4 = 1;
      }
      else {
        uVar5 = __n >> 0xe;
        pbVar7[1] = (byte)uVar2 | 0x80;
        if (uVar5 < 0x80) {
          iVar10 = 3;
          iVar4 = 2;
          uVar2 = uVar5;
        }
        else {
          uVar2 = __n >> 0x15;
          pbVar7[2] = (byte)uVar5 | 0x80;
          if (uVar2 < 0x80) {
            iVar10 = 4;
            iVar4 = 3;
          }
          else {
            iVar10 = 5;
            pbVar7[3] = (byte)uVar2 | 0x80;
            iVar4 = 4;
            uVar2 = __n >> 0x1c;
          }
        }
      }
    }
    pbVar7[iVar4] = (byte)uVar2;
    memcpy(pbVar7 + iVar10,__s,__n);
    return (byte *)((byte *)(__n + iVar10 + iVar9));
  case 0xf:
    *param_4 = *param_4 | 2;
    uVar2 = *param_3;
    if (uVar2 < 0x80) {
      iVar10 = 1;
      iVar4 = 0;
      uVar5 = uVar2;
    }
    else {
      uVar5 = uVar2 >> 7;
      param_4[iVar9] = (byte)uVar2 | 0x80;
      if (uVar5 < 0x80) {
        iVar10 = 2;
        iVar4 = 1;
      }
      else {
        uVar6 = uVar2 >> 0xe;
        param_4[iVar9 + 1] = (byte)uVar5 | 0x80;
        if (uVar6 < 0x80) {
          iVar10 = 3;
          iVar4 = 2;
          uVar5 = uVar6;
        }
        else {
          uVar5 = uVar2 >> 0x15;
          param_4[iVar9 + 2] = (byte)uVar6 | 0x80;
          if (uVar5 < 0x80) {
            iVar10 = 4;
            iVar4 = 3;
          }
          else {
            iVar10 = 5;
            param_4[iVar9 + 3] = (byte)uVar5 | 0x80;
            iVar4 = 4;
            uVar5 = uVar2 >> 0x1c;
          }
        }
      }
    }
    param_4[iVar4 + iVar9] = (byte)uVar5;
    memcpy(param_4 + iVar10 + iVar9,(void *)param_3[1],uVar2);
    pbVar7 = (byte *)((byte *)(iVar9 + uVar2 + iVar10));
    break;
  case 0x10:
    pbVar7 = (byte *)(param_4 + iVar9);
    *param_4 = *param_4 | 2;
    if ((int *)*param_3 == (int *)0x0) {
      param_4[iVar9] = 0;
      pbVar3 = (byte *)((byte *)(iVar9 + 1));
    }
    else {
      __src = (byte *)(pbVar7 + 1);
      pbVar3 = (byte *)(FUN_000e236c((int *)((int *)*param_3),(int)((int)__src)));
      if (pbVar3 < &DAT_00000080) {
        iVar4 = 0;
        pbVar8 = (byte *)(pbVar3);
        __src = (byte *)(pbVar7);
      }
      else {
        if (pbVar3 < (byte *)0x4000) {
          iVar4 = 2;
        }
        else if (pbVar3 < (byte *)0x200000) {
          iVar4 = 3;
        }
        else if (pbVar3 < (byte *)0x10000000) {
          iVar4 = 4;
        }
        else {
          iVar4 = 5;
        }
        memmove(pbVar7 + iVar4,__src,(size_t)pbVar3);
        pbVar8 = (byte *)((byte *)((uint)pbVar3 >> 7));
        *pbVar7 = (byte)pbVar3 | 0x80;
        if (pbVar8 < &DAT_00000080) {
          iVar4 = 1;
        }
        else {
          bVar1 = (byte)pbVar8;
          pbVar8 = (byte *)((byte *)((uint)pbVar3 >> 0xe));
          pbVar7[1] = bVar1 | 0x80;
          if (pbVar8 < &DAT_00000080) {
            __src = (byte *)(pbVar7 + 2);
            iVar4 = 2;
          }
          else {
            bVar1 = (byte)pbVar8;
            pbVar8 = (byte *)((byte *)((uint)pbVar3 >> 0x15));
            pbVar7[2] = bVar1 | 0x80;
            if (pbVar8 < (byte *)0x80) {
              __src = (byte *)(pbVar7 + 3);
              iVar4 = 3;
            }
            else {
              iVar4 = 4;
              pbVar7[3] = (byte)pbVar8 | 0x80;
              pbVar8 = (byte *)((byte *)((uint)pbVar3 >> 0x1c));
              __src = (byte *)(pbVar7 + 4);
            }
          }
        }
      }
      *__src = (byte)pbVar8;
      pbVar3 = (byte *)(pbVar3 + iVar9 + iVar4 + 1);
    }
    return (byte *)(pbVar3);
  default:
    pbVar7 = (byte *)((byte *)0x0);
  }
  return (byte *)(pbVar7);
}

