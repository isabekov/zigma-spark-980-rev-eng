
undefined4 FUN_0001cd6c(byte *param_1,int param_2)

{
  undefined1 *puVar1;
  byte *__dest;
  char *__dest_00;
  byte *__s;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 != 0) {
    if (param_1 == (byte *)0x0) {
      __dest_00 = (char *)FUN_0001ccea(param_2,3);
      if (__dest_00 != (char *)0x0) {
        strcpy(__dest_00,"\"\"");
        return 1;
      }
    }
    else {
      iVar5 = 0;
      pbVar4 = param_1;
      while( true ) {
        uVar3 = (uint)*pbVar4;
        if (uVar3 == 0) break;
        if (uVar3 < 0xe) {
          if ((uVar3 < 0xc) && (2 < uVar3 - 8)) goto LAB_0001cdf2;
LAB_0001cde4:
          iVar5 = iVar5 + 1;
        }
        else {
          if ((uVar3 == 0x22) || (uVar3 == 0x5c)) goto LAB_0001cde4;
LAB_0001cdf2:
          if (uVar3 < 0x20) {
            iVar5 = iVar5 + 5;
          }
        }
        pbVar4 = pbVar4 + 1;
      }
      pbVar4 = pbVar4 + (iVar5 - (int)param_1);
      puVar1 = (undefined1 *)FUN_0001ccea(param_2,pbVar4 + 3);
      if (puVar1 != (undefined1 *)0x0) {
        __dest = puVar1 + 1;
        *puVar1 = 0x22;
        if (iVar5 == 0) {
          memcpy(__dest,param_1,(size_t)pbVar4);
          puVar1[(int)(pbVar4 + 1)] = 0x22;
          puVar1[(int)(pbVar4 + 2)] = 0;
        }
        else {
          for (; bVar2 = *param_1, bVar2 != 0; param_1 = param_1 + 1) {
            if (((bVar2 < 0x20) || (bVar2 == 0x22)) || (bVar2 == 0x5c)) {
              *__dest = 0x5c;
              __s = __dest + 1;
              uVar3 = (uint)*param_1;
              if (uVar3 == 0xc) {
                __dest[1] = 0x66;
              }
              else if (uVar3 < 0xd) {
                if (uVar3 == 9) {
                  bVar2 = 0x74;
                }
                else if (uVar3 == 10) {
                  bVar2 = 0x6e;
                }
                else {
                  if (uVar3 != 8) goto LAB_0001ce70;
                  bVar2 = 0x62;
                }
LAB_0001ce4a:
                __dest[1] = bVar2;
              }
              else if ((uVar3 == 0x22) || (uVar3 == 0x5c)) {
                __dest[1] = *param_1;
              }
              else {
                if (uVar3 == 0xd) {
                  bVar2 = 0x72;
                  goto LAB_0001ce4a;
                }
LAB_0001ce70:
                sprintf((char *)__s,"u%04x",uVar3);
                __s = __dest + 5;
              }
            }
            else {
              *__dest = bVar2;
              __s = __dest;
            }
            __dest = __s + 1;
          }
          puVar1[(int)(pbVar4 + 1)] = 0x22;
          puVar1[(int)(pbVar4 + 2)] = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

