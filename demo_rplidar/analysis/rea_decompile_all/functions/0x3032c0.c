// rea decompile_all
// name: FUN_003032c0
// address: 0x3032c0
// body: available
// range: 0x3032c0-0x3034b3 inclusive
// range: 0x3034c4-0x3039dd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003032c0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  size_t __n;
  undefined1 *puVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *__dest;
  uint uVar10;
  int iVar11;
  double *pdVar12;
  uint uVar13;
  undefined4 uVar14;
  bool bVar15;
  uint in_fpscr;
  double dVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  int local_608;
  int local_600;
  undefined1 *local_5fc;
  int local_5f0;
  char *local_5ec;
  char *local_5e8;
  undefined1 *local_5dc [2];
  undefined1 auStack_5d4 [16];
  undefined1 *local_5c4 [2];
  undefined1 auStack_5bc [16];
  undefined1 *local_5ac;
  undefined4 local_5a8;
  undefined1 auStack_5a4 [16];
  undefined1 *local_594;
  undefined4 local_590;
  undefined1 auStack_58c [100];
  undefined4 local_528;
  undefined1 local_524 [17];
  char acStack_513 [235];
  int local_428 [3];
  undefined1 auStack_41c [1016];
  
  local_528 = 0;
  memset(local_524,0,0xfc);
  if (param_1 == (int *)0x0) {
    uVar14 = 0xffffffe5;
  }
  else {
    if (*param_1 == 0x4c4d4159) goto LAB_00303374;
    uVar14 = 0xfffffffb;
  }
  FUN_002f8620(local_5c4,"Invalid pointer to file storage");
  FUN_002f8620(&local_5ac,"cvWriteRawData");
  FUN_002f8620(&local_594,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
              );
  FUN_002bfcc8(local_428,uVar14,local_5c4,&local_5ac,&local_594,0xc3d);
  FUN_002c01e0(local_428);
  FUN_002bfaa0(local_428);
  if (local_594 != auStack_58c) {
    operator_delete(local_594);
  }
  if (local_5ac != auStack_5a4) {
    operator_delete(local_5ac);
  }
  if (local_5c4[0] != auStack_5bc) {
    operator_delete(local_5c4[0]);
  }
LAB_00303374:
  if (param_1[2] == 0) {
    FUN_002f8620(local_5c4,"The file storage is opened for reading");
    FUN_002f8620(&local_5ac,"cvWriteRawData");
    FUN_002f8620(&local_594,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_428,0xfffffffe,local_5c4,&local_5ac,&local_594,0xc3d);
    FUN_002c01e0(local_428);
    FUN_002bfaa0(local_428);
    if (local_594 != auStack_58c) {
      operator_delete(local_594);
    }
    if (local_5ac != auStack_5a4) {
      operator_delete(local_5ac);
    }
    if (local_5c4[0] != auStack_5bc) {
      operator_delete(local_5c4[0]);
    }
  }
  if (param_3 < 0) {
    FUN_002f8620(local_5c4,"Negative number of elements");
    FUN_002f8620(&local_5ac,"cvWriteRawData");
    FUN_002f8620(&local_594,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_428,0xffffff2d,local_5c4,&local_5ac,&local_594,0xc40);
    FUN_002c01e0(local_428);
    FUN_002bfaa0(local_428);
    if (local_594 != auStack_58c) {
      operator_delete(local_594);
    }
    if (local_5ac != auStack_5a4) {
      operator_delete(local_5ac);
    }
    if (local_5c4[0] != auStack_5bc) {
      operator_delete(local_5c4[0]);
    }
    local_600 = FUN_002ff638(param_4,local_428);
  }
  else {
    local_600 = FUN_002ff638(param_4,local_428);
    if (param_3 == 0) {
      return;
    }
  }
  if (param_2 == 0) {
    FUN_002f8620(local_5dc,"Null data pointer");
    FUN_002f8620(local_5c4,"cvWriteRawData");
    FUN_002f8620(&local_5ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&local_594,0xffffffe5,local_5dc,local_5c4,&local_5ac,0xc48);
    FUN_002c01e0(&local_594);
    FUN_002bfaa0(&local_594);
    if (local_5ac != auStack_5a4) {
      operator_delete(local_5ac);
    }
    if (local_5c4[0] != auStack_5bc) {
      operator_delete(local_5c4[0]);
    }
    if (local_5dc[0] != auStack_5d4) {
      operator_delete(local_5dc[0]);
    }
  }
  local_608 = param_3;
  if (local_600 == 1) {
    local_428[0] = param_3 * local_428[0];
    local_608 = local_600;
  }
  iVar11 = 0;
  local_5ec = ".Inf";
  do {
    if (local_608 == 0) {
switchD_003034b0_default:
      return;
    }
    if (0 < local_600) {
      local_5e8 = "-.Inf";
      local_5fc = auStack_41c;
      local_5f0 = 0;
      do {
        uVar13 = *(uint *)(local_5fc + -8);
        iVar7 = *(int *)(local_5fc + -0xc);
        HintPreloadData(local_5fc);
        iVar8 = ((uVar13 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar13 & 7) << 1) & 3);
        pdVar12 = (double *)(param_2 + (-iVar8 & (iVar11 + iVar8) - 1U));
        if (0 < iVar7) {
          iVar11 = 0;
LAB_003034a8:
          do {
            pcVar3 = (char *)&local_528;
            switch(uVar13) {
            case 0:
              uVar9 = (uint)*(byte *)pdVar12;
              pcVar3 = acStack_513 + 2;
              acStack_513[2] = 0;
              do {
                cVar2 = (char)uVar9;
                uVar9 = uVar9 / 10;
                pcVar3 = pcVar3 + -1;
                *pcVar3 = cVar2 + '0' + (char)uVar9 * -10;
              } while (uVar9 != 0);
              pdVar12 = (double *)((int)pdVar12 + 1);
              break;
            case 1:
              uVar10 = (uint)(char)*(byte *)pdVar12;
              acStack_513[2] = 0;
              uVar9 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
              pcVar6 = acStack_513 + 2;
              while( true ) {
                cVar2 = (char)uVar9;
                pcVar3 = pcVar6 + -1;
                uVar9 = uVar9 / 10;
                pcVar6[-1] = cVar2 + '0' + (char)uVar9 * -10;
                if (uVar9 == 0) break;
                pcVar6 = pcVar3;
              }
              pdVar12 = (double *)((int)pdVar12 + 1);
              if ((int)uVar10 < 0) {
                pcVar6[-2] = '-';
                pcVar3 = pcVar6 + -2;
              }
              break;
            case 2:
              uVar9 = (uint)*(ushort *)pdVar12;
              pcVar3 = acStack_513 + 2;
              do {
                cVar2 = (char)uVar9;
                uVar9 = uVar9 / 10;
                pcVar3 = pcVar3 + -1;
                *pcVar3 = cVar2 + '0' + (char)uVar9 * -10;
              } while (uVar9 != 0);
              goto LAB_0030370c;
            case 3:
              uVar10 = (uint)(short)*(ushort *)pdVar12;
              uVar9 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
              pcVar6 = acStack_513 + 2;
              while( true ) {
                cVar2 = (char)uVar9;
                pcVar3 = pcVar6 + -1;
                uVar9 = uVar9 / 10;
                pcVar6[-1] = cVar2 + '0' + (char)uVar9 * -10;
                if (uVar9 == 0) break;
                pcVar6 = pcVar3;
              }
              if ((int)uVar10 < 0) {
                pcVar6[-2] = '-';
                pcVar3 = pcVar6 + -2;
              }
LAB_0030370c:
              acStack_513[2] = 0;
              pdVar12 = (double *)((int)pdVar12 + 2);
              break;
            case 4:
              uVar10 = *(uint *)pdVar12;
              uVar9 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
              pcVar6 = acStack_513 + 2;
              while( true ) {
                cVar2 = (char)uVar9;
                pcVar3 = pcVar6 + -1;
                uVar9 = uVar9 / 10;
                pcVar6[-1] = cVar2 + '0' + (char)uVar9 * -10;
                if (uVar9 == 0) break;
                pcVar6 = pcVar3;
              }
              goto LAB_003034f8;
            case 5:
              fVar19 = *(float *)pdVar12;
              if (((uint)fVar19 & 0x7f800000) == 0x7f800000) {
                if (ABS(fVar19) == INFINITY) {
                  if ((int)fVar19 < 0) {
                    pcVar6 = "-.Inf";
                  }
                  else {
                    pcVar6 = ".Inf";
                  }
                  strcpy((char *)&local_528,pcVar6);
                }
                else {
                  local_528 = 0x6e614e2e;
                  local_524[0] = 0;
                }
              }
              else {
                dVar18 = (double)fVar19;
                uVar14 = VectorFloatToSigned(dVar18,(byte)(in_fpscr >> 0x16) & 3);
                fVar17 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
                in_fpscr = in_fpscr & 0xfffffff;
                if (fVar19 == fVar17) {
                  sprintf((char *)&local_528,"%d.");
                }
                else {
                  sprintf((char *)&local_528,"%.8e",SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20)
                         );
                  uVar9 = local_528 & 0xff;
                  bVar15 = (uVar9 - 0x2b & 0xfd) == 0;
                  bVar1 = (byte)local_528;
                  if (bVar15) {
                    bVar1 = local_528._1_1_;
                  }
                  iVar8 = (int)(char)bVar1;
                  pcVar6 = (char *)&local_528;
                  if (bVar15) {
                    uVar9 = (uint)bVar1;
                    pcVar6 = (char *)((int)&local_528 + 1);
                  }
                  uVar9 = uVar9 - 0x30;
                  while (uVar9 < 10) {
                    pcVar6 = pcVar6 + 1;
                    iVar8 = (int)*pcVar6;
                    uVar9 = iVar8 - 0x30U & 0xff;
                  }
                  if (iVar8 == 0x2c) {
                    *pcVar6 = '.';
                  }
                }
              }
              pdVar12 = (double *)((int)pdVar12 + 4);
              break;
            case 6:
              dVar18 = *pdVar12;
              uVar9 = (uint)((ulonglong)dVar18 >> 0x20);
              if ((~uVar9 & 0x7ff00000) == 0) {
                uVar9 = uVar9 & 0x7fffffff;
                if (SUB84(dVar18,0) != 0) {
                  uVar9 = uVar9 + 1;
                }
                if (uVar9 < 0x7ff00001) {
                  if ((longlong)dVar18 < 0) {
                    pcVar6 = local_5e8;
                  }
                  else {
                    pcVar6 = local_5ec;
                  }
                  strcpy((char *)&local_528,pcVar6);
                }
                else {
                  local_528 = 0x6e614e2e;
                  local_524[0] = 0;
                }
              }
              else {
                uVar14 = VectorFloatToSigned(dVar18,(byte)(in_fpscr >> 0x16) & 3);
                dVar16 = (double)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
                in_fpscr = in_fpscr & 0xfffffff;
                if (dVar18 == dVar16) {
                  sprintf((char *)&local_528,"%d.");
                }
                else {
                  sprintf((char *)&local_528,"%.16e",SUB84(dVar18,0),uVar9);
                  uVar9 = local_528 & 0xff;
                  bVar15 = (uVar9 - 0x2b & 0xfd) == 0;
                  bVar1 = (byte)local_528;
                  if (bVar15) {
                    bVar1 = local_528._1_1_;
                  }
                  iVar8 = (int)(char)bVar1;
                  pcVar6 = (char *)&local_528;
                  if (bVar15) {
                    uVar9 = (uint)bVar1;
                    pcVar6 = (char *)((int)&local_528 + 1);
                  }
                  uVar9 = uVar9 - 0x30;
                  while (uVar9 < 10) {
                    pcVar6 = pcVar6 + 1;
                    iVar8 = (int)*pcVar6;
                    uVar9 = iVar8 - 0x30U & 0xff;
                  }
                  if (iVar8 == 0x2c) {
                    *pcVar6 = '.';
                  }
                }
              }
              pdVar12 = pdVar12 + 1;
              break;
            case 7:
              uVar10 = *(uint *)pdVar12;
              uVar9 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
              pcVar6 = acStack_513 + 2;
              while( true ) {
                cVar2 = (char)uVar9;
                pcVar3 = pcVar6 + -1;
                uVar9 = uVar9 / 10;
                pcVar6[-1] = cVar2 + '0' + (char)uVar9 * -10;
                if (uVar9 == 0) break;
                pcVar6 = pcVar3;
              }
LAB_003034f8:
              acStack_513[2] = 0;
              pdVar12 = (double *)((int)pdVar12 + 4);
              if ((int)uVar10 < 0) {
                pcVar3[-1] = '-';
                pcVar3 = pcVar6 + -2;
              }
              iVar8 = param_1[1];
              goto joined_r0x00303510;
            default:
              goto switchD_003034b0_default;
            }
            iVar8 = param_1[1];
joined_r0x00303510:
            if (iVar8 == 8) {
              __n = strlen(pcVar3);
              if ((param_1[0xb] & 7U) != 6) {
                __dest = (undefined1 *)param_1[0x12];
                puVar4 = (undefined1 *)param_1[0x13];
                param_1[0xb] = 5;
                if ((param_1[0x15] < (int)(__dest + (__n - (int)puVar4))) &&
                   (10 < (int)(__dest + (__n - (int)puVar4)) - param_1[10])) {
LAB_00303552:
                  __dest = (undefined1 *)FUN_002f8acc(param_1);
                }
                else if (puVar4 < __dest) {
                  if (__dest[-1] == '>') goto LAB_00303552;
                  if (puVar4 + param_1[10] < __dest) goto LAB_003037e4;
                }
                else if ((puVar4 + param_1[10] < __dest) && (__dest[-1] != '>')) {
LAB_003037e4:
                  *__dest = 0x20;
                  __dest = __dest + 1;
                }
                iVar11 = iVar11 + 1;
                pvVar5 = memcpy(__dest,pcVar3,__n);
                param_1[0x12] = __n + (int)pvVar5;
                if (iVar7 == iVar11) break;
                goto LAB_003034a8;
              }
              local_5ac = (undefined1 *)0x0;
              local_5a8 = 0;
              FUN_002fe698(param_1,0,1,0,0);
              pvVar5 = (void *)param_1[0x12];
              uVar9 = (int)pvVar5 + __n;
              if ((uint)param_1[0x14] <= uVar9) {
                pvVar5 = (void *)FUN_002f8390(param_1,pvVar5,__n);
                uVar9 = (int)pvVar5 + __n;
              }
              memcpy(pvVar5,pcVar3,__n);
              local_594 = (undefined1 *)0x0;
              param_1[0x12] = uVar9;
              local_590 = 0;
              FUN_002fe698(param_1,0,2,0,0);
            }
            else {
              FUN_002f9658(param_1,0,pcVar3);
            }
            iVar11 = iVar11 + 1;
          } while (iVar7 != iVar11);
        }
        iVar11 = (int)pdVar12 - param_2;
        local_5f0 = local_5f0 + 1;
        local_5fc = local_5fc + 8;
      } while (local_5f0 != local_600);
    }
    local_608 = local_608 + -1;
  } while( true );
}

