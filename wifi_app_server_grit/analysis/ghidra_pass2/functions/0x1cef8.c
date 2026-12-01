
undefined4 FUN_0001cef8(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  char *__dest;
  undefined4 uVar3;
  size_t sVar4;
  void *__dest_00;
  undefined1 *puVar5;
  char *__src;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  double param2;
  double local_50;
  char local_44 [32];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 != 8) {
      if (bVar1 < 9) {
        if (bVar1 == 2) {
          __dest = (char *)FUN_0001ccea(param_2,5);
          if (__dest == (char *)0x0) {
            return 0;
          }
          __src = "true";
        }
        else if (bVar1 == 4) {
          __dest = (char *)FUN_0001ccea(param_2,5);
          if (__dest == (char *)0x0) {
            return 0;
          }
          __src = "null";
        }
        else {
          if (bVar1 != 1) {
            return 0;
          }
          __dest = (char *)FUN_0001ccea(param_2,6);
          if (__dest == (char *)0x0) {
            return 0;
          }
          __src = "false";
        }
        strcpy(__dest,__src);
      }
      else {
        if (bVar1 == 0x20) {
          piVar8 = *(int **)(param_1 + 8);
          puVar5 = (undefined1 *)FUN_0001ccea(param_2,1);
          if (puVar5 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar5 = 0x5b;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            iVar9 = FUN_0001cef8(piVar8,param_2);
            if (iVar9 == 0) {
              return 0;
            }
            FUN_0001ccd2(param_2);
            if (*piVar8 != 0) {
              if (*(int *)(param_2 + 0x14) == 0) {
                iVar9 = 1;
              }
              else {
                iVar9 = 2;
              }
              puVar5 = (undefined1 *)FUN_0001ccea(param_2,iVar9 + 1);
              if (puVar5 == (undefined1 *)0x0) {
                return 0;
              }
              *puVar5 = 0x2c;
              if (*(int *)(param_2 + 0x14) == 0) {
                puVar7 = puVar5 + 1;
              }
              else {
                puVar7 = puVar5 + 2;
                puVar5[1] = 0x20;
              }
              *puVar7 = 0;
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar9;
            }
          }
          puVar5 = (undefined1 *)FUN_0001ccea(param_2,2);
          if (puVar5 == (undefined1 *)0x0) {
            return 0;
          }
          puVar5[1] = 0;
          *puVar5 = 0x5d;
        }
        else {
          if (bVar1 < 0x21) {
            if (bVar1 == 0x10) {
              uVar3 = FUN_0001cd6c(*(undefined4 *)(param_1 + 0x10));
              return uVar3;
            }
            return 0;
          }
          if (bVar1 != 0x40) {
            if (bVar1 != 0x80) {
              return 0;
            }
            if (*(char **)(param_1 + 0x10) == (char *)0x0) {
              return 0;
            }
            sVar4 = strlen(*(char **)(param_1 + 0x10));
            __dest_00 = (void *)FUN_0001ccea(param_2,sVar4 + 1);
            if (__dest_00 == (void *)0x0) {
              return 0;
            }
            memcpy(__dest_00,*(void **)(param_1 + 0x10),sVar4 + 1);
            return 1;
          }
          piVar8 = *(int **)(param_1 + 8);
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar9 = 1;
          }
          else {
            iVar9 = 2;
          }
          puVar5 = (undefined1 *)FUN_0001ccea(param_2,iVar9 + 1);
          if (puVar5 == (undefined1 *)0x0) {
            return 0;
          }
          *puVar5 = 0x7b;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          if (*(int *)(param_2 + 0x14) != 0) {
            puVar5[1] = 10;
          }
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar9;
          while (piVar8 != (int *)0x0) {
            if (*(int *)(param_2 + 0x14) != 0) {
              puVar5 = (undefined1 *)FUN_0001ccea(param_2,*(undefined4 *)(param_2 + 0xc));
              if (puVar5 == (undefined1 *)0x0) {
                return 0;
              }
              for (puVar7 = puVar5; (uint)((int)puVar7 - (int)puVar5) < *(uint *)(param_2 + 0xc);
                  puVar7 = puVar7 + 1) {
                *puVar7 = 9;
              }
              *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + *(uint *)(param_2 + 0xc);
            }
            iVar9 = FUN_0001cd6c(piVar8[8],param_2);
            if (iVar9 == 0) {
              return 0;
            }
            FUN_0001ccd2(param_2);
            if (*(int *)(param_2 + 0x14) == 0) {
              iVar9 = 1;
            }
            else {
              iVar9 = 2;
            }
            puVar5 = (undefined1 *)FUN_0001ccea(param_2,iVar9);
            if (puVar5 == (undefined1 *)0x0) {
              return 0;
            }
            *puVar5 = 0x3a;
            if (*(int *)(param_2 + 0x14) != 0) {
              puVar5[1] = 9;
            }
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar9;
            iVar9 = FUN_0001cef8(piVar8,param_2);
            if (iVar9 == 0) {
              return 0;
            }
            FUN_0001ccd2(param_2);
            uVar10 = (uint)(*piVar8 != 0);
            if (*(int *)(param_2 + 0x14) != 0) {
              uVar10 = uVar10 + 1;
            }
            puVar5 = (undefined1 *)FUN_0001ccea(param_2,uVar10 + 1);
            if (puVar5 == (undefined1 *)0x0) {
              return 0;
            }
            puVar7 = puVar5;
            if (*piVar8 != 0) {
              puVar7 = puVar5 + 1;
              *puVar5 = 0x2c;
            }
            puVar5 = puVar7;
            if (*(int *)(param_2 + 0x14) != 0) {
              puVar5 = puVar7 + 1;
              *puVar7 = 10;
            }
            *puVar5 = 0;
            piVar8 = (int *)*piVar8;
            *(uint *)(param_2 + 8) = uVar10 + *(int *)(param_2 + 8);
          }
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar9 = 2;
          }
          else {
            iVar9 = *(int *)(param_2 + 0xc) + 1;
          }
          puVar5 = (undefined1 *)FUN_0001ccea(param_2,iVar9);
          if (puVar5 == (undefined1 *)0x0) {
            return 0;
          }
          puVar7 = puVar5;
          if (*(int *)(param_2 + 0x14) != 0) {
            for (; (uint)((int)puVar7 - (int)puVar5) < *(int *)(param_2 + 0xc) - 1U;
                puVar7 = puVar7 + 1) {
              *puVar7 = 9;
            }
          }
          *puVar7 = 0x7d;
          puVar7[1] = 0;
        }
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
      }
      return 1;
    }
    param2 = *(double *)(param_1 + 0x18);
    if (param2 * 0.0 == 0.0) {
      uVar10 = sprintf(local_44,"%1.15g",param2);
      cVar2 = __isoc99_sscanf(local_44,"%lg",&local_50);
      if ((cVar2 != '\x01') || (param2 != local_50)) {
        uVar10 = sprintf(local_44,"%1.17g",param2);
      }
      if (0x19 < uVar10) {
        return 0;
      }
    }
    else {
      uVar10 = 4;
      strcpy(local_44,"null");
    }
    iVar9 = FUN_0001ccea(param_2,uVar10 + 1);
    if (iVar9 != 0) {
      for (uVar6 = 0; uVar10 != uVar6; uVar6 = uVar6 + 1) {
        *(char *)(iVar9 + uVar6) = local_44[uVar6];
      }
      *(undefined1 *)(iVar9 + uVar10) = 0;
      *(uint *)(param_2 + 8) = uVar10 + *(int *)(param_2 + 8);
      return 1;
    }
  }
  return 0;
}

